// 功能：通过过程链接表转发对 opendir 的调用。
// 名称：opendir
// 地址：0x2ec438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;

  pDVar1 = opendir(__name);
  return pDVar1;
}
