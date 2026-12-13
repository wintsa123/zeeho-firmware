// 功能：通过过程链接表转发对 BaseControl::volumeChanged 的调用。
// 名称：volumeChanged
// 地址：0x41e939dc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void BaseControl::volumeChanged(QString *param_1,int param_2,bool param_3)

{
  volumeChanged(param_1,param_2,param_3);
  return;
}
