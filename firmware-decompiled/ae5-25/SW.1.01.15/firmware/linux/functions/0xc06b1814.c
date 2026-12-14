// 功能：判断接口组播状态是否处于 MLDv1 兼容模式：依据版本计数与兼容计时字段与当前时间比较后返回布尔值。
// 名称：mld_in_v1_mode
// 地址：0xc06b1814
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mld_in_v1_mode(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = iRam0000002c;
  if (iRam0000002c == 0) {
    iVar2 = *(int *)(param_1 + 0xd4);
  }
  if (iVar2 == 2) {
    return 0;
  }
  if (iVar2 == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      return -*(int *)(param_1 + 0x18) - 30000U >> 0x1f;
    }
  }
  return uVar1;
}
