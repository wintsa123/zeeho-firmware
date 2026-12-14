// 功能：把 Link Key 类型映射为 GAP 安全等级：类型 5 映射为 3、类型 8 映射为 4、类型 0 映射为 3、其它类型映射为 2。
// 名称：gap_security_level_for_link_key_type
// 地址：0x579b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 gap_security_level_for_link_key_type(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 5) {
    return 3;
  }
  if (param_1 == 8) {
    return 4;
  }
  if (param_1 == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
