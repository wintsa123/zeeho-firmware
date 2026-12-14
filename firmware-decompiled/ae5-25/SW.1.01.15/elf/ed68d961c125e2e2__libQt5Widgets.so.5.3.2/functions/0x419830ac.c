// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41982394，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419830ac
// 地址：0x419830ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419830ac(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  int iStack_8;

  uVar4 = *(undefined4 *)(param_3 + 0x2c);
  param_1 = param_1 + ((*(byte *)(param_3 + 0x3c) & 0x1f) >> 4) * 4;
  local_10 = *(undefined4 *)(param_1 + 0xf8);
  local_c = *(undefined4 *)(param_1 + 0x100);
  iStack_8 = param_3;
  fVar3 = (float)FUN_41982394(*(undefined4 *)(param_3 + 0x28),uVar4,uVar4,uVar4,
                              *(undefined4 *)(param_3 + 0x30),&local_10,local_c,param_3,param_2);
  iVar1 = *(int *)(extraout_r2 + 0xc);
  if (iVar1 == extraout_r3) {
    fVar3 = fVar3 + *(float *)(extraout_r3 + 0xc);
    iVar2 = *(int *)(extraout_r2 + 0x10);
  }
  else {
    fVar3 = *(float *)(extraout_r3 + 0xc) - fVar3;
    iVar2 = extraout_r3;
  }
  if (iVar1 == extraout_r3) {
    *(float *)(iVar2 + 0xc) = fVar3;
  }
  else {
    *(float *)(iVar1 + 0xc) = fVar3;
  }
  return;
}
