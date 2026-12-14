// 功能：实现 inet_makeaddr：处理相关业务逻辑；根据条件分支处理，使用常量 0xff00、0xff0000、0x10000，返回处理结果。
// 名称：inet_makeaddr
// 地址：0x41e12500
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

in_addr inet_makeaddr(in_addr_t __net,in_addr_t __host)

{
  uint uVar1;

  if (__net < 0x80) {
    return (in_addr)(__host << 0x18 | ((__host & 0xff00) >> 8) << 0x10 |
                     ((__host & 0xff0000) >> 0x10) << 8 | __net & 0xff);
  }
  if (__net < 0x10000) {
    return (in_addr)(__host << 0x18 | ((__host & 0xff00) >> 8) << 0x10 | (__net & 0xff) << 8 |
                    (__net & 0xffff) >> 8);
  }
  if (__net < 0x1000000) {
    uVar1 = __host & 0xff | __net << 8;
  }
  else {
    uVar1 = __net | __host;
  }
  return (in_addr)(uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18);
}
