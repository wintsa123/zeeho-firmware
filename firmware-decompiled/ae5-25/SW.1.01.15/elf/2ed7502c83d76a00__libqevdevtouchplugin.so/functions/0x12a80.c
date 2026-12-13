// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_00012a80
// 地址：0x12a80
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

int * FUN_00012a80(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  if (*param_1 != param_2) {
    FUN_00013fa2(param_2 + 8);
    iVar2 = FUN_00013fc4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    bVar1 = *(byte *)(param_2 + 0x20);
    *param_1 = param_2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_00012a36(param_1);
    }
  }
  return param_1;
}
