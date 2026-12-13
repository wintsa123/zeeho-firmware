// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000226d4
// 地址：0x226d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000226d4(int param_1,undefined4 param_2,short param_3,short *param_4,short *param_5)

{
  if (*(char *)(param_1 + 0x124) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000226ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x214) + 0x70))(param_1,1,param_2);
    return;
  }
  if (*(short *)(param_1 + 0x16c) == -1) {
    *param_4 = *(short *)(param_1 + 0xdc) - param_3;
    *param_5 = *(short *)(param_1 + 0xdc) - *(short *)(param_1 + 0xde);
    return;
  }
  *param_4 = *(short *)(param_1 + 0x1b2) - param_3;
  *param_5 = *(short *)(param_1 + 0x1b2) - *(short *)(param_1 + 0x1b4);
  return;
}
