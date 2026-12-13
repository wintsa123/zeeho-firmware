// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_0002f308
// 地址：0x2f308
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002f308(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  *param_1 = &PTR_LAB_0002cdac_1_00057a3c;
  param_1[1] = &PTR_LAB_0002dadc_1_00057b20;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "ServerVolumeSetting",0xce,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
