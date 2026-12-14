// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007f88c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007fbc8
// 地址：0x7fbc8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007fbc8(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;

  uVar7 = (uint)*(byte *)(param_2 + 1);
  bVar1 = *(byte *)(param_2 + 3);
  if (uVar7 < 0x10) {
    iVar4 = (int)(short)(ushort)bVar1 * (int)(short)(ushort)*(byte *)(param_2 + 1);
    uVar2 = uVar7;
    iVar5 = param_2 + uVar7 * 0x20 + 0x34;
    iVar6 = param_2 + (uVar7 + 0x8d) * 4;
    do {
      uVar3 = uVar2 + 1;
      uVar8 = param_6;
      if (param_5 <= iVar4) {
        uVar8 = param_7;
      }
      FUN_0007f88c(param_1,param_2,iVar4 * 4 + param_3,param_4 + iVar4 * 4,uVar8,uVar7,uVar2,iVar5,
                   iVar6);
      iVar4 = iVar4 + (uint)bVar1;
      uVar2 = uVar3;
      iVar5 = iVar5 + 0x20;
      iVar6 = iVar6 + 4;
    } while (uVar3 != 0x10);
  }
  return;
}
