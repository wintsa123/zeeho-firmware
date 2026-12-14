// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000165e0
// 地址：0x165e0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

uint * FUN_000165e0(uint *param_1,char *param_2)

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
