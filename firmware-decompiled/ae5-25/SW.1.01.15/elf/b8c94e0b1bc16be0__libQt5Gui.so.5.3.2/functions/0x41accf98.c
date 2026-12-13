// 功能：通过过程链接表转发对 QVectorPath::isRect 的调用。
// 名称：isRect<float>
// 地址：0x41accf98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool QVectorPath::isRect<float>(float *param_1,int param_2)

{
  bool bVar1;

  bVar1 = isRect<float>(param_1,param_2);
  return bVar1;
}
