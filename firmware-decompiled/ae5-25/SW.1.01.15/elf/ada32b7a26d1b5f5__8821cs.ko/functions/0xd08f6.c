// 功能：功能未能确认。
// 名称：phydm_get_gid
// 地址：0xd08f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_get_gid(int param_1,byte *param_2)

{
  if (*(int *)(param_1 + 0x5c) == 1) {
    return 0;
  }
  if ((*param_2 & 0xf) == 1 && *(int *)(param_1 + 0x5c) == 2) {
    return (param_2[0xd] & 0x7f) >> 1;
  }
  return 0;
}
