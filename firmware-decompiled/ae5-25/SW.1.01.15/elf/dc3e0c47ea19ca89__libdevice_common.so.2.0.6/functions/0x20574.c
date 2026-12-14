// 功能：实现 dump：输出日志或调试信息；调用 device::Device::dump、__android_log_print，使用字符串 "Device"，包含循环遍历，返回处理结果。
// 名称：dump
// 地址：0x20574
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::dump() */

void device::Device::dump(void)

{
  int in_r0;
  int iVar1;
  int iVar2;

  __android_log_print(4,"Device","[%10s] [%s]","DEVPATH",*(undefined4 *)(in_r0 + 4));
  __android_log_print(4,"Device","[%10s] [%s]","SUBSYSTEM",*(undefined4 *)(in_r0 + 8));
  iVar2 = *(int *)(in_r0 + 0x14);
  for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
    __android_log_print(4,"Device","[%10s] [%s]",*(undefined4 *)(*(int *)(in_r0 + 0x10) + iVar1 * 8)
                        ,*(undefined4 *)(*(int *)(in_r0 + 0x10) + iVar1 * 8 + 4));
  }
  return;
}
