// 功能：sysfs 的 up_threshold 写接口：解析并校验 11-100 范围内的上调阈值，写入 dbs_data。
// 名称：store_up_threshold
// 地址：0xc05f33c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_up_threshold(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint auStack_14 [2];

  iVar1 = sscanf(param_2,"%u",auStack_14);
  if ((iVar1 == 1) && (auStack_14[0] - 0xb < 0x5a)) {
    *(uint *)(param_1 + 0x50) = auStack_14[0];
  }
  else {
    param_3 = 0xffffffea;
  }
  return param_3;
}
