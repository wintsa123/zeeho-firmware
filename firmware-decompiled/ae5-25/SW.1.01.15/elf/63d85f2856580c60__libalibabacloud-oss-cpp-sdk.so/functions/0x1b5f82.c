// 功能：功能未能确认；可见对 __aeabi_uldivmod 的调用。
// 名称：FUN_001b5f82
// 地址：0x1b5f82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b5f82(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char extraout_r2;
  longlong lVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  lVar1 = CONCAT44(param_2,param_1);
  *param_3 = *param_3 + -1;
  *(undefined1 *)*param_3 = 0;
  do {
    uStack_c = (undefined4)((ulonglong)lVar1 >> 0x20);
    local_10 = (undefined4)lVar1;
    __aeabi_uldivmod(local_10,uStack_c,10,0);
    *param_3 = *param_3 + -1;
    *(char *)*param_3 = extraout_r2 + '0';
    lVar1 = __aeabi_uldivmod(local_10,uStack_c,10,0);
  } while (lVar1 != 0);
  return;
}
