// 功能：功能未能确认；函数体调用了 FUN_4151b626、FUN_4155cd98。
// 名称：FUN_4155ce1c
// 地址：0x4155ce1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155ce1c(undefined4 param_1,int param_2,QByteArray *param_3)

{
  QByteArray *this;

  FUN_4151b626(param_1,param_3);
  this = (QByteArray *)FUN_4155cd98(param_2 + 8,param_1);
  QByteArray::operator=(this,param_3);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_3 + 4);
  return param_1;
}
