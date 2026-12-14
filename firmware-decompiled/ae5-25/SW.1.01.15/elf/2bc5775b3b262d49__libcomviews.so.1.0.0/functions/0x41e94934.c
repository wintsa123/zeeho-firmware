// 功能：从首参数 +0x1c 取出转发对象，保留 r1 至 r3，经 0x41e92f5c 尾跳到 BaseControl::nativeEvent(QByteArray const&, void*, long*)，本件目标 0x41e987f0。伪代码可能省略透传参数。
// 名称：nativeEvent
// 地址：0x41e94934
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::nativeEvent(QByteArray const&, void*, long*) */

void BaseView::nativeEvent(QByteArray *param_1,void *param_2,long *param_3)

{
  (*(code *)&LAB_41e92f60)(*(undefined4 *)(param_1 + 0x1c));
  return;
}
