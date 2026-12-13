// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<QVariant::Private>
// 地址：0x41acc9d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<QVariant::Private>(Private *param_1,Private *param_2)

{
  swap<QVariant::Private>(param_1,param_2);
  return;
}
