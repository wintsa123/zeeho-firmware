// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_00022568
// 地址：0x22568
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_00022568(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  if (*param_1 != param_2) {
    FUN_0001cfac(param_2 + 8);
    iVar2 = FUN_0001cfce(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    bVar1 = *(byte *)(param_2 + 0x20);
    *param_1 = param_2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_00022520(param_1);
    }
  }
  return param_1;
}
