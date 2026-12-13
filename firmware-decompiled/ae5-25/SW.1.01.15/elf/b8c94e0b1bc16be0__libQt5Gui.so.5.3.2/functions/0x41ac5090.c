// 功能：通过过程链接表转发对 QTextEngine::getClusterLength 的调用。
// 名称：getClusterLength
// 地址：0x41ac5090
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextEngine::getClusterLength
          (QTextEngine *this,ushort *param_1,QCharAttributes *param_2,int param_3,int param_4,
          int param_5,int *param_6)

{
  getClusterLength(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
