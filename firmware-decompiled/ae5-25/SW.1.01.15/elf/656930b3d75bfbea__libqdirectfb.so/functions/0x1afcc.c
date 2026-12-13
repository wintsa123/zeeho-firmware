// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_0001afcc
// 地址：0x1afcc
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int FUN_0001afcc(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(4,4,0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_0001af0c(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
    }
  }
  return *param_1 + *(int *)(*param_1 + 0xc) + param_2 * 4;
}
