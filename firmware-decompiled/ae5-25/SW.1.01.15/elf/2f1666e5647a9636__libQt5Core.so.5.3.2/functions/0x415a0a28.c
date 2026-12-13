// 功能：将 0xf 写入 param_1 偏移 0x24 处的字段。
// 名称：ctor
// 地址：0x415a0a28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::ctor(QMetaTypeInterface const*) */

void QMetaType::ctor(QMetaTypeInterface *param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  return;
}
