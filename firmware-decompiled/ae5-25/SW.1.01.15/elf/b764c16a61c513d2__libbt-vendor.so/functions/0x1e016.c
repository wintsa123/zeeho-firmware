// 功能：功能未能确认；可见对 builtin_strncpy、userial_recv_rawdata_hook 的调用。
// 名称：FUN_0001e016
// 地址：0x1e016
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_0001e016(void)

{
  undefined4 local_74;
  char local_70 [96];

  local_74 = 0x1145704;
  builtin_strncpy(local_70,"rtk service error\n",0x13);
  userial_recv_rawdata_hook(&local_74,0x17);
  local_74 = 0xfd011004;
  userial_recv_rawdata_hook(&local_74,4);
  return;
}
