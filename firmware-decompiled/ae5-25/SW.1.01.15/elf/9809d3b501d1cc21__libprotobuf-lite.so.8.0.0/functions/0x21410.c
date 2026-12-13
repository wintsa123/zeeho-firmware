// 功能：功能未能确认；可见对 SerializePartialToArray 的调用。
// 名称：SerializeToArray
// 地址：0x21410
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeToArray(void*, int) const */

void google::protobuf::MessageLite::SerializeToArray(void *param_1,int param_2)

{
  int in_r2;

  SerializePartialToArray(param_1,(void *)param_2,in_r2);
  return;
}
