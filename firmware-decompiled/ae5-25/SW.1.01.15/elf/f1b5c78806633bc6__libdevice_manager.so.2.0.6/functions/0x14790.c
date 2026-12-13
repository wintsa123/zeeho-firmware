// 功能：功能未能确认；可见对 std::__throw_logic_error、strlen 的调用。
// 名称：FUN_00014790
// 地址：0x14790
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

uint * FUN_00014790(uint *param_1,char *param_2)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    puVar2 = (uint *)std::__throw_logic_error("basic_string::_M_construct null not valid");
    *puVar2 = (uint)&DAT_00026d64;
    return puVar2;
  }
  local_14 = (char *)strlen(param_2);
  pcVar3 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar3);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}
