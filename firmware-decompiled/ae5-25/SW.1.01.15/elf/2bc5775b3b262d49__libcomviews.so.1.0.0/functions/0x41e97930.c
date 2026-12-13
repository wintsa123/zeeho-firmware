// 功能：功能未能确认；可见函数指针操作。
// 名称：volumeChanged
// 地址：0x41e97930
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::volumeChanged(QString const&, int, bool) */

void BaseControl::volumeChanged(QString *param_1,int param_2,bool param_3)

{
  (*(code *)&LAB_41e92530)(*(undefined4 *)(param_1 + 8),param_2,param_3);
  return;
}
