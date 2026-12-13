// 功能：功能未能确认；可见对 sscanf、gov_update_cpu_data 的调用。
// 名称：store_ignore_nice_load
// 地址：0xc05f3430
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_ignore_nice_load(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint auStack_14 [2];

  iVar1 = sscanf(param_2,"%u",auStack_14);
  if (iVar1 == 1) {
    if (1 < auStack_14[0]) {
      auStack_14[0] = 1;
    }
    if (*(uint *)(param_1 + 0x44) != auStack_14[0]) {
      *(uint *)(param_1 + 0x44) = auStack_14[0];
      gov_update_cpu_data(param_1);
    }
  }
  else {
    param_3 = 0xffffffea;
  }
  return param_3;
}
