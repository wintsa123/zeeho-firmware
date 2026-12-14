// 功能：从 NUL 结尾的 C 字符串构造 std::string 对象，短串使用对象内缓冲区，超过 15 字节时动态分配。
// 名称：FUN_0003de68
// 地址：0x3de68
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

uint * FUN_0003de68(uint *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  local_14 = (char *)strlen(param_2);
  pcVar2 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar2);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}
