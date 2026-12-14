// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419700ac，根据条件分支处理，返回处理结果。
// 名称：FUN_419702e6
// 地址：0x419702e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_419702e6(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  uint extraout_r3;
  undefined8 uVar2;
  undefined8 uVar3;

  uVar2 = FUN_419700ac(*param_1,*param_2,param_1,param_2,param_1);
  if ((int)uVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar2 = FUN_419700ac(*(undefined4 *)(extraout_r2 + 4),
                         *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 4));
    uVar1 = extraout_r3;
    if ((uint)uVar2 != 0) {
      uVar3 = FUN_419700ac(*(undefined4 *)(extraout_r2_00 + 8),
                           *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 8));
      if ((int)uVar3 == 0) {
        uVar1 = (uint)uVar2;
      }
      else {
        uVar1 = FUN_419700ac(*(undefined4 *)(extraout_r2_01 + 0xc),
                             *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 0xc));
        uVar1 = (uVar1 ^ 1) & 0xff;
      }
    }
  }
  return uVar1;
}
