// 功能：功能未能确认；可见对 writeValue、std::__throw_length_error 的调用。
// 名称：write[abi:cxx11]
// 地址：0x17f208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::write[abi:cxx11](Json::Value const&) */

Value * Json::FastWriter::write_abi_cxx11_(Value *param_1)

{
  FastWriter *in_r1;
  Value *in_r2;

  *(undefined4 *)(in_r1 + 8) = 0;
  **(undefined1 **)(in_r1 + 4) = 0;
  writeValue(in_r1,in_r2);
  if (in_r1[0x1e] == (FastWriter)0x0) {
    if (*(int *)(in_r1 + 8) == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)(in_r1 + 4),"\n",1);
  }
  *(Value **)param_1 = param_1 + 8;
  FUN_0017cab8(param_1,*(int *)(in_r1 + 4),*(int *)(in_r1 + 8) + *(int *)(in_r1 + 4));
  return param_1;
}
