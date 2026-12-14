// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41543f5e
// 地址：0x41543f5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41543f5e(int param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if ((param_1 != 0) && (param_2 < *(ushort *)(param_1 + 0x24))) {
    uVar1 = *(ushort *)(param_1 + 0x26);
    if ((uint)*(ushort *)(param_1 + 0x24) != (uint)uVar1) {
      *(ushort *)(param_1 + 0x26) = uVar1 + 1;
      *(short *)(*(int *)(param_1 + 0x1c) + (uint)uVar1 * 2) = (short)param_2;
      iVar7 = *(int *)(param_1 + 0x2c);
      uVar1 = *(ushort *)(param_1 + 0x30);
      iVar4 = param_2 * 0xc + *(int *)(param_1 + 0x20);
      uVar6 = 0;
      iVar8 = *(int *)(iVar4 + 4);
      uVar2 = *(ushort *)(iVar4 + 10);
      while ((uVar6 & 0xffff) < (uint)uVar2) {
        uVar5 = (uint)*(ushort *)(iVar8 + uVar6 * 2);
        uVar6 = uVar6 + 1;
        if (uVar5 < uVar1) {
          *(uint *)(iVar7 + uVar5 * 4) = *(uint *)(iVar7 + uVar5 * 4) | param_3;
        }
      }
      return 0;
    }
  }
  uVar3 = FUN_41549306(0x1a66);
  return uVar3;
}
