// 功能：实现 putCharHelper：设置、写入或发送数据；调用 QIODevicePrivate::putCharHelper、QIODevice::write，读写参数对象字段，返回处理结果。
// 名称：putCharHelper
// 地址：0x41559710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevicePrivate::putCharHelper(char) */

bool QIODevicePrivate::putCharHelper(char param_1)

{
  longlong lVar1;

  lVar1 = QIODevice::write(*(char **)(param_1 + 4),1);
  return lVar1 == 1;
}
