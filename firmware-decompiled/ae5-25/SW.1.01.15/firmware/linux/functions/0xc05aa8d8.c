// 功能：功能未能确认；可见对 put_mtd_device、kfree 的调用。
// 名称：mtdchar_close
// 地址：0xc05aa8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtdchar_close(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x78);
  iVar1 = *piVar2;
  if ((*(int *)(param_2 + 0x20) << 0x1e < 0) && (*(code **)(iVar1 + 0x98) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x98))(iVar1);
  }
  put_mtd_device(iVar1);
  *(undefined4 *)(param_2 + 0x78) = 0;
  kfree(piVar2);
  return 0;
}
