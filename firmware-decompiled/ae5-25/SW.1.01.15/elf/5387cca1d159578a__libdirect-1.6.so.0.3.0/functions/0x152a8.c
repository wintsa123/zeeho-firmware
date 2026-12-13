// 功能：通过过程链接表转发对 rewinddir 的调用。
// 名称：rewinddir
// 地址：0x152a8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewinddir(DIR *__dirp)

{
  rewinddir(__dirp);
  return;
}
