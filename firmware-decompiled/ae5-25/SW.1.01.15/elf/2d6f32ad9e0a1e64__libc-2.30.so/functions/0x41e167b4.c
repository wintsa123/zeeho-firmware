// 功能：实现 iruserok：处理相关业务逻辑；调用 iruserok_af，返回处理结果。
// 名称：iruserok
// 地址：0x41e167b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iruserok(uint32_t __raddr,int __suser,char *__remuser,char *__locuser)

{
  int iVar1;
  uint32_t local_c;

  local_c = __raddr;
  iVar1 = iruserok_af(&local_c,__suser,__remuser,__locuser,2);
  return iVar1;
}
