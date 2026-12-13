// 功能：功能未能确认；可见对 std::__throw_length_error、std::__cxx11::string::_M_append 的调用。
// 名称：FieldConstantName[abi:cxx11]
// 地址：0x5a258
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FieldConstantName[abi:cxx11](google::protobuf::FieldDescriptor
   const*) */

FieldDescriptor *
google::protobuf::compiler::java::FieldConstantName_abi_cxx11_(FieldDescriptor *param_1)

{
  undefined4 *in_r1;
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;

  piVar2 = (int *)*in_r1;
  *(FieldDescriptor **)param_1 = param_1 + 8;
  iVar1 = *piVar2;
  std::__cxx11::string::_M_construct<char*>(param_1,iVar1,piVar2[1] + iVar1,0);
  if (0x3fffffffU - *(int *)(param_1 + 4) < 0xd) {
    std::__throw_length_error("basic_string::append");
    if (param_1 + 8 != *(FieldDescriptor **)param_1) {
      operator_delete(*(FieldDescriptor **)param_1);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  std::__cxx11::string::_M_append((char *)param_1,0x800f8);
  iVar1 = *(int *)param_1;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar1 != iVar4 + iVar1) {
    pbVar3 = (byte *)(iVar1 + -1);
    do {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 - 0x61 < 0x1a) {
        *pbVar3 = *pbVar3 - 0x20;
      }
    } while (pbVar3 != (byte *)(iVar4 + iVar1 + -1));
  }
  return param_1;
}
