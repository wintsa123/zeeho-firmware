// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_append、std::__throw_length_error、operator_delete、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002147c
// 地址：0x2147c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

char * FUN_0002147c(char *param_1,int *param_2)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  *(char **)param_1 = param_1 + 8;
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  std::__cxx11::string::_M_append(param_1,0x24640);
  if (0x3fffffffU - *(int *)(param_1 + 4) < 5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(param_1,0x24648);
  if (0x3fffffffU - *(int *)(param_1 + 4) < 0x12) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(param_1,0x24650);
  (**(code **)(*param_2 + 8))(local_30,param_2);
  std::__cxx11::string::_M_append(param_1,(uint)local_30[0]);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (0x3fffffffU - *(int *)(param_1 + 4) < 0x29) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(param_1,0x24664);
  if (*(code **)(*param_2 + 0x18) ==
      google::protobuf::MessageLite::InitializationErrorString_abi_cxx11_ + 1) {
    local_30[0] = auStack_28;
    std::__cxx11::string::_M_construct<char_const*>
              (local_30,"(cannot determine missing fields for lite message)","",0);
  }
  else {
    (**(code **)(*param_2 + 0x18))(local_30,param_2);
  }
  std::__cxx11::string::_M_append(param_1,(uint)local_30[0]);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return param_1;
}
