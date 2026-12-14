// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_0001faa0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000620f4
// 地址：0x620f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000620f4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 8), iVar4 != 0)) {
    uVar1 = 0;
    while (uVar1 + 3 < *(uint *)(param_1 + 4)) {
      uVar5 = (uint)CONCAT11(*(undefined1 *)(iVar4 + uVar1 + 1),
                             *(undefined1 *)(iVar4 + uVar1 + 1 + 1));
      uVar3 = uVar5 + 3 + uVar1;
      if (*(uint *)(param_1 + 4) < uVar3) {
        return 0;
      }
      if (*(byte *)(iVar4 + uVar1) == param_2) {
        if (1000 < uVar5) {
          return 0;
        }
        iVar6 = uVar5 * 2 + 1;
        iVar2 = FUN_000252ba(iVar6);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0001faa0(iVar2,iVar6,iVar4 + uVar1 + 3,uVar5);
        return iVar2;
      }
      uVar1 = uVar3;
    }
  }
  return 0;
}
