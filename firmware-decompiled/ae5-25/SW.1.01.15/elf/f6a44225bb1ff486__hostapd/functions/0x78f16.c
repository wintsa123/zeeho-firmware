// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033eec、FUN_00033de6，使用字符串 ""%s":"，根据条件分支处理。
// 名称：FUN_00078f16
// 地址：0x78f16
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00078f16(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  uVar2 = 0;
  if (param_2 != 0) {
    FUN_00033eec(param_1,"\"%s\":",param_2);
    uVar2 = extraout_r2;
    param_4 = extraout_r3;
  }
  puVar1 = (undefined1 *)FUN_00033de6(param_1,1,uVar2,param_4,unaff_r4,unaff_lr);
  *puVar1 = 0x5b;
  return;
}
