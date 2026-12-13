// 功能：读取 governor_parent_kobj。
// 名称：get_governor_parent_kobj
// 地址：0xc05f06fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_governor_parent_kobj(int param_1)

{
  int iVar1;

  if ((int)((uint)*(byte *)(_DAT_c084af30 + 0x10) << 0x1c) < 0) {
    iVar1 = param_1 + 0x80;
  }
  else {
    iVar1 = _DAT_c084af34;
  }
  return iVar1;
}
