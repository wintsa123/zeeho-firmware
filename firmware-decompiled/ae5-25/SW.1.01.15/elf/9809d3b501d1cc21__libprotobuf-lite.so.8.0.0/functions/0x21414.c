// 功能：功能未能确认；可见对 AppendToString 的调用。
// 名称：SerializeAsString[abi:cxx11]
// 地址：0x21414
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeAsString[abi:cxx11]() const */

void google::protobuf::MessageLite::SerializeAsString_abi_cxx11_(void)

{
  string *in_r0;
  int iVar1;
  MessageLite *in_r1;

  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  iVar1 = AppendToString(in_r1,in_r0);
  if (iVar1 == 0) {
    *(undefined4 *)(in_r0 + 4) = 0;
    **(undefined1 **)in_r0 = 0;
  }
  return;
}
