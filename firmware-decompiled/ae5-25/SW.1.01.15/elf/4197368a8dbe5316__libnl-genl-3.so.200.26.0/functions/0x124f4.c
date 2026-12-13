// 功能：功能未能确认。
// 名称：genl_family_get_version
// 地址：0x124f4
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 genl_family_get_version(int param_1)

{
  undefined1 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x3c);
  }
  return uVar1;
}
