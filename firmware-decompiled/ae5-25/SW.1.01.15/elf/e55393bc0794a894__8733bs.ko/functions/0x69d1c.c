// 功能：功能未能确认。
// 名称：rtw_rtnl_lock_needed
// 地址：0x69d1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_rtnl_lock_needed(int param_1)

{
  undefined1 uStack00000000;

  if (*(int *)(param_1 + 0xd10) == 0) {
    return true;
  }
  return *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) != *(int *)(param_1 + 0xd10);
}
