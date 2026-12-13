// 功能：功能未能确认；函数体调用了 FUN_000d3e74、FUN_00024f92。
// 名称：FUN_000d3fa0
// 地址：0xd3fa0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d3fa0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_10;
  int local_c;

  local_10 = param_1;
  local_c = param_2;
  iVar1 = FUN_000d3e74();
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_00024f92(&local_10);
    local_10 = local_10 - *(int *)(iVar1 + 0x10);
    pcVar3 = (char *)(local_c - *(int *)(iVar1 + 0x14));
    if ((int)pcVar3 < 0) {
      local_10 = local_10 + -1;
      pcVar3 = "s.tmp" + (int)(pcVar3 + 1);
    }
    if ((*(int *)(iVar1 + 0x18) < local_10) ||
       ((*(int *)(iVar1 + 0x18) == local_10 && (0 < (int)pcVar3)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0xc);
    }
  }
  return uVar2;
}
