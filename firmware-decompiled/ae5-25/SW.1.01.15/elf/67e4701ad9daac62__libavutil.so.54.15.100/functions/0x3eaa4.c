// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_0003eaa4
// 地址：0x3eaa4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0003eaa4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  double dVar2;

  if (0.0 <= (double)CONCAT44(param_2,param_1)) {
    iVar1 = FUN_0003ead8();
    return iVar1;
  }
  dVar2 = -(double)CONCAT44(param_2,param_1);
  iVar1 = FUN_0003ead8(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  return -iVar1;
}
