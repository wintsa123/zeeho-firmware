// 功能：输出线程标识：若为默认构造的非执行线程 id 则打印 'thread::id of a non-executing thread'，否则调用 ostream 的数值输出。
// 名称：operator<<
// 地址：0x3b5364
// 组件：libaws-cpp-sdk-core.so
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
