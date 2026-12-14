// 功能：实现 AllAscii：处理相关业务逻辑；调用 google::protobuf::compiler::java::AllAscii，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AllAscii
// 地址：0x59914
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::AllAscii(std::__cxx11::string const&) */

undefined4 google::protobuf::compiler::java::AllAscii(string *param_1)

{
  char *pcVar1;

  if (*(int *)(param_1 + 4) != 0) {
    pcVar1 = (char *)(*(int *)param_1 + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 < '\0') {
        return 0;
      }
    } while ((char *)(*(int *)(param_1 + 4) + -1 + *(int *)param_1) != pcVar1);
  }
  return 1;
}
