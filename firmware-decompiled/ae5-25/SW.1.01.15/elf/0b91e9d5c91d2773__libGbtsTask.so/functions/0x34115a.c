// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0034115a
// 地址：0x34115a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0034115a(uint *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar3;

  uVar1 = (*param_1 & 0x1ff) >> 3;
  uVar3 = 0x40 - uVar1;
  uVar2 = *param_1 + param_3 * 8;
  *param_1 = uVar2;
  if (uVar2 < param_3 * 8) {
    param_1[1] = param_1[1] + 1;
  }
  uVar2 = param_1[1] + (param_3 >> 0x1d);
  param_1[1] = uVar2;
  if (param_3 < uVar3) {
    uVar3 = 0;
  }
  else {
    FUN_00327d9c(uVar1 + 0x18 + (int)param_1,param_2,uVar3,uVar2,param_4);
    FUN_0032792c(param_1 + 2,param_1 + 6);
    uVar2 = extraout_r3;
    while (uVar3 + 0x40 <= param_3) {
      FUN_0032792c(param_1 + 2,param_2 + uVar3);
      uVar2 = extraout_r3_00;
      uVar3 = uVar3 + 0x40;
    }
    uVar1 = 0;
  }
  FUN_00327d9c(uVar1 + 0x18 + (int)param_1,param_2 + uVar3,param_3 - uVar3,uVar2,param_4);
  return;
}
