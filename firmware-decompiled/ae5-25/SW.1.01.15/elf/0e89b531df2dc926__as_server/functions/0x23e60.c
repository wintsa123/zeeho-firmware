// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00023e60
// 地址：0x23e60
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00023e60(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_000239f0_1_0005750c;
  param_1[1] = &PTR_LAB_00023e5c_1_0005753c;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp",
                 "ServerCodecSetting",0x17,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
