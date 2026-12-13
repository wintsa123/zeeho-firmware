// 功能：功能未能确认；可见对 odm_move_memory 的调用。
// 名称：halrf_psd_query
// 地址：0xf75fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 halrf_psd_query(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xb3c) == 0) {
    odm_move_memory(param_1,param_2,param_1 + 0x73c,*(int *)(param_1 + 0x738) << 2);
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
