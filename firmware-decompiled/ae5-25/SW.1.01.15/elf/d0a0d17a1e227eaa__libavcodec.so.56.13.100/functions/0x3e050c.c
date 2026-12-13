// 功能：功能未能确认；可见对 av_log 的调用。
// 名称：FUN_003e050c
// 地址：0x3e050c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e050c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + (param_5 + 0x720) * 4);
  if (iVar1 == 1) {
    iVar1 = param_1 + param_5 * 0x80 + 0x1dc0;
    FUN_00313a54(param_3,param_4,param_2);
    FUN_00313a54(param_3 + param_4 * 4,param_4,iVar1);
                    /* WARNING: Could not recover jumptable at 0x003e0564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x7e8))(iVar1);
    return;
  }
  if (iVar1 == 2) {
    iVar1 = param_1 + param_5 * 0x80 + 0x1dc0;
    FUN_00313d00(param_3,param_4,param_2);
    FUN_00313d00(param_3 + 4,param_4,iVar1);
                    /* WARNING: Could not recover jumptable at 0x003e05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x7e8))(iVar1);
    return;
  }
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x003e0576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x1c44))(param_3,param_4,param_2);
    return;
  }
  av_log(*(undefined4 *)(param_1 + 0x254),0x10,"internal error in WMV2 abt\n");
  return;
}
