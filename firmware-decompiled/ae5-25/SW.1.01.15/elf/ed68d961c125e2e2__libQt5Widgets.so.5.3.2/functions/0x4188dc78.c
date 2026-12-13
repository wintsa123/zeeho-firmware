// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_4188dc78
// 地址：0x4188dc78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4188dc78(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  if (*param_1 != param_2) {
    FUN_4186dff2(param_2 + 8);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    bVar1 = *(byte *)(param_2 + 0x20);
    *param_1 = param_2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_4188dc2e(param_1);
    }
  }
  return param_1;
}
