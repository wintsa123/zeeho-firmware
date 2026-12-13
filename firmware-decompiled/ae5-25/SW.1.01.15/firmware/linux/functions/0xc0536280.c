// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：sprintf
// 地址：0xc0536280
// 组件：Linux
// 反编译器：Ghidra 12.2

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = vsnprintf(__s,0x7fffffff,__format,&uStack_8);
  return iVar1;
}
