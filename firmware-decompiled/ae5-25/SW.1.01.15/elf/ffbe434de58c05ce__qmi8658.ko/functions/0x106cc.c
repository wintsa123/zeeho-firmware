// 功能：实现 qmi8658_write_reg：设置、写入或发送数据；调用 mutex_lock、i2c_smbus_write_byte_data、mutex_unlock，返回处理结果。
// 名称：qmi8658_write_reg
// 地址：0x106cc
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

uint qmi8658_write_reg(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  mutex_lock(_LANCHOR1 + 0x1b4);
  uVar1 = i2c_smbus_write_byte_data(*(undefined4 *)(_LANCHOR1 + 4),param_1,param_2);
  mutex_unlock(_LANCHOR1 + 0x1b4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
