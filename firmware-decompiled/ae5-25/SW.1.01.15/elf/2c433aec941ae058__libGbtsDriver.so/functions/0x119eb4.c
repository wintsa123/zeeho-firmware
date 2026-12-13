// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00119eb4
// 地址：0x119eb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00119eb4(short *param_1)

{
  int iVar1;

  if (*param_1 != -0x3f2) {
    thunk_EXT_FUN_10096688(param_1);
    return;
  }
  if (*(char *)((int)param_1 + 3) == '\0') {
    (*(code *)0xe516)();
  }
  else if (*(char *)((int)param_1 + 3) == '\x01') {
    (*(code *)0x120da0)();
    (*(code *)0)(9,4);
    iVar1 = (*(code *)0x121104)();
    if (iVar1 != 0) {
      (*(code *)0xeb16)();
    }
    (*(code *)&SUB_e5bcf860)();
    (*(code *)0x120d6c)();
  }
  iVar1 = (*(code *)0x11f16)(0xfc0e,1,0);
  if (iVar1 != 0) {
    (*(code *)0x120e28)();
  }
  (*(code *)0x3b)(param_1);
  return;
}
