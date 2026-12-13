// 功能：通过过程链接表转发对 QListData::remove 的调用。
// 名称：remove
// 地址：0x41ac76f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::remove(int param_1,int param_2)

{
  remove(param_1,param_2);
  return;
}
