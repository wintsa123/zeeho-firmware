// 功能：功能未能确认。
// 名称：phydm_dfs_polling_time
// 地址：0xe0f1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_polling_time(int param_1)

{
  undefined1 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x10420a0) == 0) {
    uVar1 = 100;
  }
  else {
    uVar1 = 0x28;
  }
  *(undefined1 *)(param_1 + 0x494) = uVar1;
  return;
}
