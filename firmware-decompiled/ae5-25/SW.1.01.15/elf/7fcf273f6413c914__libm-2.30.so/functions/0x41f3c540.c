// 功能：功能未能确认；可见对 __issignalingf 的调用。
// 名称：canonicalizef32
// 地址：0x41f3c540
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 canonicalizef32(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;

  fVar2 = *param_2;
  iVar1 = __issignalingf(fVar2);
  if (iVar1 != 0) {
    fVar2 = fVar2 + fVar2;
  }
  *param_1 = fVar2;
  return 0;
}
