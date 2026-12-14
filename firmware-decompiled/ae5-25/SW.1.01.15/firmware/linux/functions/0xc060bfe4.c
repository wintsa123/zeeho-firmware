// 功能：把原始 HID 报告格式化为十六进制字节串，送入调试事件 fifo 并释放临时缓冲。
// 名称：hid_dump_report
// 地址：0xc060bfe4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_dump_report(int param_1,int param_2,int param_3,uint param_4)

{
  char *param0;
  char *param4;
  byte *pbVar1;
  byte *pbVar2;

  param0 = (char *)kmem_cache_alloc(_DAT_c08424b8,0x2080020);
  if (param0 == (char *)0x0) {
    return;
  }
  param4 = "un";
  if (*(int *)(param_2 * 0x40c + param_1 + 0x38) != 0) {
    param4 = "";
  }
  snprintf(param0,0x1ff,"\nreport (size %u) (%snumbered) = ",param_4,param4);
  hid_debug_event(param_1,param0);
  if (param_4 != 0) {
    pbVar1 = (byte *)(param_3 + -1);
    pbVar2 = pbVar1 + param_4;
    do {
      pbVar1 = pbVar1 + 1;
      snprintf(param0,0x1ff," %02x",(uint)*pbVar1);
      hid_debug_event(param_1,param0);
    } while (pbVar1 != pbVar2);
  }
  hid_debug_event(param_1,"\n");
  kfree(param0);
  return;
}
