// 功能：功能未能确认；可见调用方 QDataStream::~QDataStream。
// 名称：FUN_4154fce4
// 地址：0x4154fce4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4154fce4(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
