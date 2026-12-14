// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00181968，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00181924
// 地址：0x181924
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00181924(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar7 = *param_3;
  if (((uint)(param_2 * 8) <= uVar7) ||
     (((uint)*(byte *)(param_1 + (uVar7 >> 3)) & 0x80 >> (uVar7 & 7)) != 0)) {
    *param_3 = uVar7 + 1;
    return 0;
  }
  uVar2 = param_2 * 8 - uVar7;
  uVar5 = 0;
  uVar3 = uVar7 + 1;
  do {
    uVar4 = uVar3;
    uVar5 = uVar5 + 1;
    *param_3 = uVar4;
    if (uVar5 == uVar2) {
LAB_00181968:
      uVar5 = uVar7 + 2;
      *param_3 = uVar5;
      iVar6 = 0;
      do {
        uVar3 = uVar5 & 7;
        iVar6 = iVar6 * 2;
        bVar1 = *(byte *)(param_1 + (uVar5 >> 3));
        uVar5 = uVar5 + 1;
        *param_3 = uVar5;
        if (((uint)bVar1 & 0x80 >> uVar3) != 0) {
          iVar6 = iVar6 + 1;
        }
      } while (uVar5 != uVar7 + uVar2 + 2);
      return (1 << (uVar2 & 0xff)) + -1 + iVar6;
    }
    if (((uint)*(byte *)(param_1 + (uVar4 >> 3)) & 0x80 >> (uVar4 & 7)) != 0) {
      uVar2 = uVar5;
      goto LAB_00181968;
    }
    uVar3 = uVar4 + 1;
    uVar7 = uVar4;
  } while( true );
}
