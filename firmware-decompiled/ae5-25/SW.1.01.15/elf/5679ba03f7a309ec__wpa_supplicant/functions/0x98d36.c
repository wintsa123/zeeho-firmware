// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00098d36
// 地址：0x98d36
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00098d36(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(*(int *)(param_1 + 8) + 0x5e8);
  if (uVar3 != 0) {
    if ((uVar3 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x40;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar2 = uVar2 | 0x20;
    }
    iVar1 = FUN_000c468c(param_2,9,uVar2);
    param_2 = param_2 + iVar1;
  }
  return param_2;
}
