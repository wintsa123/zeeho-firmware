// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033a21e
// 地址：0x33a21e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 * FUN_0033a21e(undefined2 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_003277f0(param_3 + 8);
  puVar1[2] = 0;
  puVar1[1] = (short)param_3;
  puVar1[3] = 0;
  *puVar1 = param_1;
  FUN_00327da0(puVar1 + 4,param_2,param_3,0,param_4);
  return puVar1;
}
