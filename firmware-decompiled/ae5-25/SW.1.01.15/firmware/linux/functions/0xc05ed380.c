// 功能：i2c-dev 文件释放回调：取出私有结构，释放其持有的适配器引用并释放私有结构、清空 file->private_data。
// 名称：i2cdev_release
// 地址：0xc05ed380
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2cdev_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  i2c_put_adapter(*(undefined4 *)(iVar1 + 0x18));
  kfree(iVar1);
  *(undefined4 *)(param_2 + 0x78) = 0;
  return;
}
