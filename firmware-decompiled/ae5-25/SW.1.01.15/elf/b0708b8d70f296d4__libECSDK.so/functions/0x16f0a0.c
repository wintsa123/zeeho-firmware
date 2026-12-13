// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：qrcodegen_makeEci
// 地址：0x16f0a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * qrcodegen_makeEci(undefined4 *param_1,uint param_2,void *param_3)

{
  undefined4 local_14 [2];

  local_14[0] = 0;
  if ((int)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","qrcodegen.c",0x3c5,"qrcodegen_makeEci");
  }
  if ((int)param_2 < 0x80) {
    memset(param_3,0,1);
    FUN_0016cf3c(param_2,8,param_3,local_14);
  }
  else if ((int)param_2 < 0x4000) {
    memset(param_3,0,2);
    FUN_0016cf3c(2,2,param_3,local_14);
    FUN_0016cf3c(param_2,0xe,param_3,local_14);
  }
  else {
    if (999999 < (int)param_2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","qrcodegen.c",0x3d3,"qrcodegen_makeEci");
    }
    memset(param_3,0,3);
    FUN_0016cf3c(6,3,param_3,local_14);
    FUN_0016cf3c((int)param_2 >> 10,0xb,param_3,local_14);
    FUN_0016cf3c(param_2 & 0x3ff,10,param_3,local_14);
  }
  *param_1 = 7;
  param_1[1] = 0;
  param_1[2] = param_3;
  param_1[3] = local_14[0];
  return param_1;
}
