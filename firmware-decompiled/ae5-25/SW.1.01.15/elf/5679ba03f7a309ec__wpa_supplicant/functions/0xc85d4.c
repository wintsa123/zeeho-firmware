// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021080、FUN_00020f7a，操作全局量 DAT_0014c3c1，根据条件分支处理。
// 名称：FUN_000c85d4
// 地址：0xc85d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c85d4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  uVar2 = 0;
  if (param_2 != 0) {
    FUN_00021080(param_1,&DAT_0014c3c1,param_2);
    uVar2 = extraout_r2;
    param_4 = extraout_r3;
  }
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1,uVar2,param_4,unaff_r4,unaff_lr);
  *puVar1 = 0x7b;
  return;
}
