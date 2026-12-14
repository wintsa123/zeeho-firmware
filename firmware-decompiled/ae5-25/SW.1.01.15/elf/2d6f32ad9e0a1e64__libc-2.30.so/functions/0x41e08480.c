// 功能：实现 setfsgid：处理相关业务逻辑；调用 software_interrupt，返回处理结果。
// 名称：setfsgid
// 地址：0x41e08480
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setfsgid(__gid_t __gid)

{
  software_interrupt(0);
  return __gid;
}
