// 功能：实现 qrcodegen_makeEci：中止执行流程或报告断言失败；调用 __assert_fail、memset、FUN_0016cf3c，使用字符串 "false"，根据条件分支处理，读写参数对象字段。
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
