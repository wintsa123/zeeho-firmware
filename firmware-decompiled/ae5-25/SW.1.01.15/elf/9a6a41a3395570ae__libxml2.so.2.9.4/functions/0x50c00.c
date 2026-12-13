// 功能：功能未能确认；可见对 fread、__xmlIOErr 的调用。
// 名称：xmlFileRead
// 地址：0x50c00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

size_t xmlFileRead(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  if (param_1 == (FILE *)0x0 || param_2 == (void *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = fread(param_2,1,param_3,param_1);
    if ((int)sVar1 < 0) {
      __xmlIOErr(8,0,"fread()");
      return sVar1;
    }
  }
  return sVar1;
}
