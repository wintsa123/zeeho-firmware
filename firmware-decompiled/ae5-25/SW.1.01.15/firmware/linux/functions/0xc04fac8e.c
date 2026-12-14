// 功能：以统一格式打印 FAT 文件系统消息：preprint "%sFAT-fs (%s): %pV"，参数含 sb 的设备名与格式化 va_list。
// 名称：fat_msg
// 地址：0xc04fac8e
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_msg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_4;

  puStack_24 = &uStack_4;
  ppuStack_1c = &puStack_24;
  uStack_20 = param_3;
  uStack_4 = param_4;
  printk("%sFAT-fs (%s): %pV\n",param_2,param_1 + 0x228,&uStack_20);
  return;
}
