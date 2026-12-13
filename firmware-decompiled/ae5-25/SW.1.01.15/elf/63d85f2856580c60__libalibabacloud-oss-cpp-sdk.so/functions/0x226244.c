// 功能：功能未能确认；可见对 thread::id::id 的调用。
// 名称：operator<<
// 地址：0x226244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::thread::id) */

ostream * std::operator<<(ostream *param_1,ulong param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 local_c;

  thread::id::id((id *)&local_c);
  iVar1 = operator==(param_2,local_c);
  if (iVar1 == 0) {
    poVar2 = (ostream *)std::ostream::operator<<(param_1,param_2);
  }
  else {
    poVar2 = std::operator<<(param_1,"thread::id of a non-executing thread");
  }
  return poVar2;
}
