// 功能：实现 Delete：清理、释放相关资源或注销对象；调用 google::protobuf::internal::StringTypeHandlerBase::Delete、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Delete
// 地址：0x21b6c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::StringTypeHandlerBase::Delete(std::__cxx11::string*) */

void google::protobuf::internal::StringTypeHandlerBase::Delete(string *param_1)

{
  if (param_1 == (string *)0x0) {
    return;
  }
  if (*(string **)param_1 != param_1 + 8) {
    operator_delete(*(string **)param_1);
  }
  operator_delete(param_1,0x18);
  return;
}
