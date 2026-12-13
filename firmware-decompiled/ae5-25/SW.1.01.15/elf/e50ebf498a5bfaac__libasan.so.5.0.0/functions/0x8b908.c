// 功能：功能未能确认；可见对 vasprintf 的调用。
// 名称：asprintf
// 地址：0x8b908
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b3fc)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = vasprintf(__ptr,__fmt,&uStack_8);
  return iVar1;
}
