// 功能：实现 ReadString：查询、读取或获取所需数据；调用 google::protobuf::internal::WireFormatLite::ReadString、io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::ReadStringFallback、std::__cxx11::string::resize、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ReadString
// 地址：0x2215c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::ReadString(google::protobuf::io::CodedInputStream*,
   std::__cxx11::string*) */

undefined4
google::protobuf::internal::WireFormatLite::ReadString(CodedInputStream *param_1,string *param_2)

{
  byte bVar1;
  size_t __n;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  byte *pbVar4;
  size_t local_1c [2];

  pbVar4 = *(byte **)(param_1 + 4);
  if ((pbVar4 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar4, -1 < (int)((uint)bVar1 << 0x18))) {
    *(byte **)(param_1 + 4) = pbVar4 + 1;
    local_1c[0] = (uint)bVar1;
  }
  else {
    iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_1c);
    if (iVar2 == 0) {
      return 0;
    }
    if ((int)local_1c[0] < 0) {
      return 0;
    }
  }
  __n = local_1c[0];
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) < (int)local_1c[0]) {
    uVar3 = io::CodedInputStream::ReadStringFallback(param_1,param_2,local_1c[0]);
    return uVar3;
  }
  std::__cxx11::string::resize((uint)param_2,(char)local_1c[0]);
  if (__n != 0) {
    __dest = (void *)0x0;
    if (*(int *)(param_2 + 4) != 0) {
      __dest = *(void **)param_2;
    }
    memcpy(__dest,*(void **)(param_1 + 4),__n);
    *(size_t *)(param_1 + 4) = __n + *(int *)(param_1 + 4);
  }
  return 1;
}
