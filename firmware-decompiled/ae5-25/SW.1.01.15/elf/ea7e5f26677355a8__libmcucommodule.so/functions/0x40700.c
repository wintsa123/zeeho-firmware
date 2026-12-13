// 功能：功能未能确认；可见将 3000 写入 DAT_00099900 的操作。
// 名称：dialogTime
// 地址：0x40700
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::dialogTime() */

undefined4 __thiscall Rule2::dialogTime(Rule2 *this)

{
  if (*(char *)(*(int *)(this + 8) + 0x24) == '\0') {
    if (*(int *)(*(int *)(this + 8) + 0x10) == 6) {
      DAT_00099900 = 3000;
    }
    else {
      DAT_00099900 = 10000;
    }
  }
  else {
    DAT_00099900 = 86400000;
  }
  return DAT_00099900;
}
