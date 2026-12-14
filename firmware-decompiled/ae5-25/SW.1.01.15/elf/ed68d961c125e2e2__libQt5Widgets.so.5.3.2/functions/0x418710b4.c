// 功能：实现 construct：处理相关业务逻辑；调用 QApplicationPrivate::construct、FUN_41991e50、FUN_41991ea4、process_cmdline、FUN_41891dac，返回处理结果。
// 名称：construct
// 地址：0x418710b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::construct() */

void __thiscall QApplicationPrivate::construct(QApplicationPrivate *this)

{
  FUN_41991e50();
  FUN_41991ea4();
  qt_is_gui_used = *(int *)(this + 0x50) != 0;
  process_cmdline(this);
  FUN_41891dac(this,*(undefined4 *)(this + 0x50));
  initialize();
                    /* WARNING: Could not recover jumptable at 0x418710f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QCoreApplicationPrivate::eventDispatcher + 0x60))();
  return;
}
