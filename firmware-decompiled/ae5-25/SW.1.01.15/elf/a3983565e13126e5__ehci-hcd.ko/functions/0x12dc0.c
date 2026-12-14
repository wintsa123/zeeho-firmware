// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __memzero，操作全局量 LAB_00012e3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012dc0
// 地址：0x12dc0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00012dc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  __memzero(param_1,0x40,param_3,param_4,param_4);
  piVar1 = (int *)(param_2 + 0x18);
  piVar5 = (int *)*piVar1;
  if (piVar1 == piVar5) {
    return;
  }
  do {
    uVar7 = (uint)*(byte *)(piVar5 + 4) * 8;
joined_r0x00012de8:
    if (uVar7 < 0x40) {
      do {
        uVar6 = (uint)*(byte *)((int)piVar5 + 0x11);
        if (uVar6 < 8) {
          pbVar3 = (byte *)(param_1 + uVar6 + uVar7);
          uVar4 = (uint)*(ushort *)(piVar5 + 2) + (uint)*(byte *)(param_1 + uVar6 + uVar7);
          if (uVar4 < 0x7e) goto LAB_00012e3c;
          pbVar8 = pbVar3 + -1;
          pbVar2 = (byte *)(uVar6 + 1 + uVar7 + param_1);
          while( true ) {
            pbVar3 = pbVar2;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = 0x7d;
            if ((byte *)(param_1 + 8 + uVar7) == pbVar3) break;
            uVar4 = uVar4 + (*pbVar3 - 0x7d);
            pbVar2 = pbVar3 + 1;
            if (uVar4 < 0x7e) goto LAB_00012e3c;
          }
        }
        uVar7 = uVar7 + *(byte *)(piVar5 + 5);
        if (0x3f < uVar7) break;
      } while( true );
    }
    piVar5 = (int *)*piVar5;
    if (piVar1 == piVar5) {
      return;
    }
  } while( true );
LAB_00012e3c:
  *pbVar3 = (byte)uVar4;
  uVar7 = uVar7 + *(byte *)(piVar5 + 5);
  goto joined_r0x00012de8;
}
