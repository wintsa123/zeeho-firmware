// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032851a
// 地址：0x32851a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0032851a(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if ((param_2 / 2 == 0) || (*(code **)(param_4 + 0x5900011) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00328528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_4 + 0x5900011))();
  return;
}
