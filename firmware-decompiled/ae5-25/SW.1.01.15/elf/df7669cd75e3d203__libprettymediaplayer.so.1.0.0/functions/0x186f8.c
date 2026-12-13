// 功能：将调用转交给 create。
// 名称：create
// 地址：0x186f8
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QFunnyPlayerServicePlugin::create(QString const&) */

void __thiscall QFunnyPlayerServicePlugin::create(QFunnyPlayerServicePlugin *this,QString *param_1)

{
  create(this + -8,param_1);
  return;
}
