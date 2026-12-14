// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ce9c、FUN_00043ac0、FUN_00045058、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002de50
// 地址：0x2de50
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002de50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return;
  }
  uVar1 = 0;
  if (*(int *)(iVar2 + 0xf8) != 0) {
    FUN_0002ce9c(iVar2 + 0xf8);
    uVar1 = extraout_r3;
    param_3 = extraout_r2;
  }
  FUN_00043ac0(iVar2 + 0xe4,iVar2 + 0xe0,param_3,uVar1,param_4);
  FUN_00045058(iVar2 + 0xd8,iVar2 + 0xdc);
  if (param_1 == (int *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
