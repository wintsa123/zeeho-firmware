// 功能：实现 __res_randomid：处理相关业务逻辑；调用 getpid，返回处理结果。
// 名称：__res_randomid
// 地址：0x41e1c7b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __res_randomid(void)

{
  uint uVar1;

  uVar1 = getpid();
  return uVar1 & 0xffff;
}
