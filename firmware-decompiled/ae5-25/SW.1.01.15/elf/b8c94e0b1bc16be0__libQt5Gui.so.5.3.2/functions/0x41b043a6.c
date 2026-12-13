// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：virtual_hook
// 地址：0x41b043a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEngine::virtual_hook(int, void*) */

void __thiscall QIconEngine::virtual_hook(QIconEngine *this,int param_1,void *param_2)

{
  undefined4 local_c;
  void *pvStack_8;

  if (param_1 == 1) {
    local_c = *(undefined4 *)((int)param_2 + 8);
    *(undefined4 **)((int)param_2 + 8) = &QListData::shared_null;
    pvStack_8 = param_2;
    FUN_41b01da8(&local_c);
  }
  return;
}
