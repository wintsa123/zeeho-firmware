// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000efbc6
// 地址：0xefbc6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000efbc6(short *param_1,short param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  ushort uVar1;

  FUN_000efa54(param_1,param_3,param_4,param_5,param_6,param_7);
  if (param_8 != 0) {
    uVar1 = param_1[3] + param_2;
    if ((ushort)param_1[1] <= uVar1) {
      uVar1 = uVar1 - (param_1[1] - *param_1);
    }
    param_1[3] = uVar1;
  }
  return;
}
