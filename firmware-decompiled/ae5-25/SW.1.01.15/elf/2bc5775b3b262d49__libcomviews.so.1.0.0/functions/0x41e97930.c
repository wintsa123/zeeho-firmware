// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x41e9252c 尾跳到 BaseControlPrivate::volumeChanged(QString const&, int, bool)，本件目标 0x41e97818。伪代码可能省略透传参数。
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
