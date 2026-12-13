// 功能：功能未能确认；可见调用方 QToolBox::setCurrentIndex。
// 名称：FUN_419036d0
// 地址：0x419036d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419036d0(int param_1,int param_2)

{
  if ((param_2 < 0) ||
     (*(int *)(*(int *)(param_1 + 0x124) + 0xc) - *(int *)(*(int *)(param_1 + 0x124) + 8) <= param_2
     )) {
    return 0;
  }
  FUN_41903dfe(param_1 + 0x124);
  return *(undefined4 *)
          (*(int *)(param_1 + 0x124) + (param_2 + *(int *)(*(int *)(param_1 + 0x124) + 8)) * 4 +
          0x10);
}
