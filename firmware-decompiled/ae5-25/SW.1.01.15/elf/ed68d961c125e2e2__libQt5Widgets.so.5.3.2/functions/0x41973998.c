// 功能：功能未能确认；可见对 QMetaObject::invokeMethod 的调用。
// 名称：FUN_41973998
// 地址：0x41973998
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973998(int param_1)

{
  if ((*(char *)(param_1 + 0xa4) != '\0') && (*(char *)(param_1 + 0xa5) == '\0')) {
    *(undefined1 *)(param_1 + 0xa5) = 1;
    QMetaObject::invokeMethod
              (*(undefined4 *)(param_1 + 4),"_q_updateSortCache",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
               ,0,0,0,0,0);
  }
  return;
}
