// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_0002ae78
// 地址：0x2ae78
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002ae78(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_0002ad84_1_000579a0;
  param_1[1] = &PTR_LAB_0002ae74_1_000579bc;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerVersionSetting.cpp",
                 "ServerVersionSetting",0xe,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
