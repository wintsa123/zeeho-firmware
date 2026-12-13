// 功能：向有长度限制的缓冲区写入格式化文本。
// 名称：snprintf
// 地址：0xc0536238
// 组件：Linux
// 反编译器：Ghidra 12.2

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_4;

  uStack_4 = in_r3;
  iVar1 = vsnprintf(__s,__maxlen,__format,&uStack_4);
  return iVar1;
}
