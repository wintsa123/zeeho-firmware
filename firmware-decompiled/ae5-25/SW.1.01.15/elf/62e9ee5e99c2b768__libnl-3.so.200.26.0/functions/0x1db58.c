// 功能：实现 nl_object_dump：输出日志或调试信息；调用 memset、FUN_0001fb14，根据条件分支处理，读写参数对象字段。
// 名称：nl_object_dump
// 地址：0x1db58
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_dump(undefined4 param_1,int param_2)

{
  if (*(void **)(param_2 + 0x20) != (void *)0x0) {
    memset(*(void **)(param_2 + 0x20),0,*(size_t *)(param_2 + 0x24));
  }
  FUN_0001fb14(param_1,param_2);
  return;
}
