// 功能：功能未能确认。
// 名称：genl_family_get_id
// 地址：0x124a0
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 genl_family_get_id(int param_1)

{
  undefined2 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x28);
  }
  return uVar1;
}
