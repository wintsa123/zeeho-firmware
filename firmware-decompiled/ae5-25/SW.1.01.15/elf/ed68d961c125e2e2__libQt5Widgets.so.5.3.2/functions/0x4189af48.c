// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_4189af48
// 地址：0x4189af48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4189af48(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(8,4,0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_4189ae40(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
    }
  }
  return *param_1 + *(int *)(*param_1 + 0xc) + param_2 * 8;
}
