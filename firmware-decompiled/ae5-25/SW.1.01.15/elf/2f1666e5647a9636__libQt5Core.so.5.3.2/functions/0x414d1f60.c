// 功能：通过过程链接表转发对 QCoreApplicationPrivate::notify_helper 的调用。
// 名称：notify_helper
// 地址：0x414d1f60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QCoreApplicationPrivate::notify_helper
          (QCoreApplicationPrivate *this,QObject *param_1,QEvent *param_2)

{
  notify_helper(this,param_1,param_2);
  return;
}
