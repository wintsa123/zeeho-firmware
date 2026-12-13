// 功能：功能未能确认；可见调用方 QImage::convertToFormat。
// 名称：FUN_41af5598
// 地址：0x41af5598
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41af5598(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_1 + 0xc) != 0) {
    piVar1 = (int *)FUN_41af5554(param_1,param_2,0,*(int *)(*param_1 + 0xc),param_4);
    if (*param_1 != *piVar1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return *param_3;
}
