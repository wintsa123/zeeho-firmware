// 功能：替换平台设备的 platform_data：按长度复制数据到新内存，释放旧数据指针。
// 名称：platform_device_add_data
// 地址：0xc0586628
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 platform_device_add_data(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = kmemdup(param_2,param_3,0x24000c0,param_4,param_4), iVar1 != 0)) {
    kfree(*(undefined4 *)(param_1 + 0x58));
    *(int *)(param_1 + 0x58) = iVar1;
    return 0;
  }
  return 0xfffffff4;
}
