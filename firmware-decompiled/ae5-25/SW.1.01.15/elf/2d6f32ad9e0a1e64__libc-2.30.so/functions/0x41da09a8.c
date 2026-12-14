// 功能：实现 strfmon_l：处理相关业务逻辑；调用 FUN_41d9fe7c，返回处理结果。
// 名称：strfmon_l
// 地址：0x41da09a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t strfmon_l(char *__s,size_t __maxsize,__locale_t __loc,char *__format,...)

{
  ssize_t sVar1;
  undefined1 uStack00000000;

  sVar1 = FUN_41d9fe7c(__s,__maxsize,__loc,__format,&uStack00000000,0);
  return sVar1;
}
