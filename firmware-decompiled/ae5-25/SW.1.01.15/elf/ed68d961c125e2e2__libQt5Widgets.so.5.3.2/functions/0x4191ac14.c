// 功能：功能未能确认。
// 名称：FUN_4191ac14
// 地址：0x4191ac14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191ac14(int *param_1,int param_2)

{
  int iVar1;

  if (-1 < param_2) {
    iVar1 = *param_1;
    if (param_2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(iVar1 + (param_2 + *(int *)(iVar1 + 8)) * 4 + 0x10);
    }
  }
  return 0;
}
