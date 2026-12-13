// 功能：功能未能确认；可见循环处理逻辑。
// 名称：sm_confirm_value_matches_stored
// 地址：0x26a2b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026a2f6) */

void sm_confirm_value_matches_stored(int param_1,short *param_2)

{
  short *psVar1;
  short *psVar2;

  psVar1 = (short *)(param_1 + 0x2c);
  psVar2 = param_2 + 7;
  if (*psVar1 == param_2[7]) {
    do {
      if (param_2 == psVar2) {
        return;
      }
      psVar1 = psVar1 + -1;
      psVar2 = psVar2 + -1;
    } while (*psVar1 == *psVar2);
  }
  return;
}
