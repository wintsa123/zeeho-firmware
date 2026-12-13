// 功能：功能未能确认；可见对 __issignaling、SUB84 的调用。
// 名称：canonicalizel
// 地址：0x41f323d0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 canonicalizel(double *param_1,double *param_2)

{
  int iVar1;
  double dVar2;

  dVar2 = *param_2;
  iVar1 = __issignaling(SUB84(dVar2,0));
  if (iVar1 != 0) {
    dVar2 = dVar2 + dVar2;
  }
  *param_1 = dVar2;
  return 0;
}
