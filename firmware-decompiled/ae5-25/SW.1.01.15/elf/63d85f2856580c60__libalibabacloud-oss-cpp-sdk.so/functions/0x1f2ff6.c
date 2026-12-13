// 功能：功能未能确认。
// 名称：Range
// 地址：0x1f2ff6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::Range() const */

pair<long_long,long_long> * AlibabaCloud::OSS::GetObjectRequest::Range(void)

{
  pair<long_long,long_long> *in_r0;
  int in_r1;
  longlong local_18;
  longlong local_10;

  local_10 = 0xff;
  local_18 = 0xff;
  if (*(char *)(in_r1 + 0xa0) != '\0') {
    local_10 = *(longlong *)(in_r1 + 0x90);
    local_18 = *(longlong *)(in_r1 + 0x98);
  }
  std::pair<long_long,long_long>::pair<long_long&,long_long&,true>(in_r0,&local_10,&local_18);
  return in_r0;
}
