// 功能：sysfs 的 io_is_busy 写接口：解析布尔值写入 dbs_data 并调用 gov_update_cpu_data 刷新负载统计。
// 名称：store_io_is_busy
// 地址：0xc05f33f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_io_is_busy(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint auStack_14 [2];

  iVar1 = sscanf(param_2,"%u",auStack_14);
  if (iVar1 == 1) {
    *(uint *)(param_1 + 0x54) = (uint)(auStack_14[0] != 0);
    gov_update_cpu_data(param_1);
  }
  else {
    param_3 = 0xffffffea;
  }
  return param_3;
}
