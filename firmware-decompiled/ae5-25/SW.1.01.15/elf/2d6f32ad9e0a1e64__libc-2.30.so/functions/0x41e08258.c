// 功能：功能未能确认。
// 名称：gnu_dev_makedev
// 地址：0x41e08258
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong gnu_dev_makedev(uint __major,uint __minor)

{
  return CONCAT44(__major & 0xfffff000 | __minor >> 0x14,
                  (__minor & 0xfff00) << 0xc | __minor & 0xff | (__major & 0xfff) << 8);
}
