// 功能：功能未能确认；可见对 fopen64、fseek 的调用。
// 名称：FUN_0019e0a0
// 地址：0x19e0a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019e0a0(int param_1,undefined4 param_2,long param_3,int param_4,int param_5)

{
  FILE *__stream;
  int iVar1;

  __stream = *(FILE **)(param_1 + 0x24);
  if (param_5 == 0 && (param_4 == 0 && param_3 == 0)) {
    if (__stream == (FILE *)0x0) {
      return 0;
    }
  }
  else if (__stream == (FILE *)0x0) {
    __stream = fopen64(*(char **)(param_1 + 0x10),"rb");
    *(FILE **)(param_1 + 0x24) = __stream;
    if (__stream == (FILE *)0x0) {
      return 1;
    }
  }
  iVar1 = fseek(__stream,param_3,param_5);
  if (iVar1 == 0) {
    return 0;
  }
  return 2;
}
