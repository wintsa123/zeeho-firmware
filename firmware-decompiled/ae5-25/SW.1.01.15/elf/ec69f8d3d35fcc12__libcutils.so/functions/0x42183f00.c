// 功能：调用 free 释放堆内存。
// 名称：str_parms_destroy
// 地址：0x42183f00
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void str_parms_destroy(undefined4 *param_1)

{
  undefined4 *local_10;
  undefined4 uStack_c;

  uStack_c = 0;
  local_10 = param_1;
  hashmapForEach(*param_1,&LAB_42183e04_1,&local_10);
  hashmapFree(*param_1);
  free(param_1);
  return;
}
