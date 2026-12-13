// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00029bc0
// 地址：0x29bc0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00029bc0(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_00029ad0_1_00057930;
  param_1[1] = &PTR_LAB_00029b00_1_00057954;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerToolSetting.cpp",
                 "ServerToolSetting",0x1e,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
