// 功能：通过过程链接表转发对 QString::mid 的调用。
// 名称：mid
// 地址：0x11fb8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::mid(int param_1,int param_2)

{
  mid(param_1,param_2);
  return;
}
