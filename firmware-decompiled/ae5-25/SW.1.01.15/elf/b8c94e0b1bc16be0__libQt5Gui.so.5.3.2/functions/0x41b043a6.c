// 功能：实现 virtual_hook：处理相关业务逻辑；调用 QIconEngine::virtual_hook、FUN_41b01da8，根据条件分支处理，读写参数对象字段，返回处理结果。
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
