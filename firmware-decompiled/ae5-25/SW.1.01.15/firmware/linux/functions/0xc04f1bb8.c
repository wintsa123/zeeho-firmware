// 功能：复制 YAFFS 字符串：空指针按空串处理，strnlen 限制 159 字节，kmalloc 副本并补 NUL 结尾。
// 名称：yaffs_clone_str
// 地址：0xc04f1bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

char * yaffs_clone_str(char *param_1)

{
  size_t __n;
  char *__dest;
  char *__string;

  __string = "";
  if (param_1 != (char *)0x0) {
    __string = param_1;
  }
  __n = strnlen(__string,0x9f);
  __dest = (char *)__kmalloc(__n + 1,0x2400040);
  if (__dest != (char *)0x0) {
    strncpy(__dest,__string,__n);
    __dest[__n] = '\0';
  }
  return __dest;
}
