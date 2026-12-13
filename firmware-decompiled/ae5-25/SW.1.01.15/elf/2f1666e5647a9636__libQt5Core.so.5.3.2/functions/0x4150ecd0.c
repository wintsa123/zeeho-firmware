// 功能：功能未能确认；可见对 setNum 的调用。
// 名称：number
// 地址：0x4150ecd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::number(unsigned long, int) */

ulong QString::number(ulong param_1,int param_2)

{
  *(undefined1 **)param_1 = QArrayData::shared_null;
  setNum(CONCAT44(param_2,param_1),param_2);
  return param_1;
}
