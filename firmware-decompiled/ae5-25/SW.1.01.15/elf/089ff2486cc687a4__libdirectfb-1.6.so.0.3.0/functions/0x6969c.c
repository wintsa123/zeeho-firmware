// 功能：功能未能确认；可见对 DataBuffer_PeekData 的调用。
// 名称：FUN_0006969c
// 地址：0x6969c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0006969c(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 local_c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  iVar1 = DataBuffer_PeekData(*param_1 + 0x2c,param_2,param_3,param_3 >> 0x1f,param_4,&local_c);
  if (iVar1 == 0 && param_5 != (undefined4 *)0x0) {
    *param_5 = local_c;
  }
  return iVar1;
}
