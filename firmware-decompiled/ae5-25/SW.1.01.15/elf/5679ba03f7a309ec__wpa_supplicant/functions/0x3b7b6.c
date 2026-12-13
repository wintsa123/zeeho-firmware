// 功能：功能未能确认；函数体调用了 FUN_000c6588、FUN_000300d4。
// 名称：FUN_0003b7b6
// 地址：0x3b7b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0003b7b6(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined2 local_14;
  undefined1 local_12;
  int local_10;
  undefined1 *local_c;

  local_18 = 0x6f5005dd;
  local_14 = 0x1a9a;
  local_12 = 1;
  iVar1 = FUN_000c6588(*(undefined4 *)(param_1 + 0xd14),&local_18,7,0x39dd7,0x3b125,param_1);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    local_c = &LAB_0003cc8c_1;
    local_10 = param_1;
    iVar1 = FUN_000300d4(&local_10);
    *(int *)(param_1 + 0xf84) = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
