// 功能：功能未能确认；可见返回表达式 extraout_r1 >> 0x1f。
// 名称：FUN_0003a208
// 地址：0x3a208
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0003a208(int param_1,undefined4 *param_2,undefined1 *param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  uint extraout_r1;
  undefined8 uVar1;

  FUN_0001debc(param_1,param_2,param_5);
  if (-1 < (int)extraout_r1) {
    return extraout_r1 >> 0x1f;
  }
  if (*(int *)(param_1 + 0x28) == 3) {
    uVar1 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x718),
                         *(undefined4 *)(param_1 + 0x71c));
    FUN_00020dc4(param_1,"Resolving timed out after %lld milliseconds",(int)uVar1,
                 (int)((ulonglong)uVar1 >> 0x20));
  }
  else if (*(int *)(param_1 + 0x28) == 4) {
    uVar1 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x718),
                         *(undefined4 *)(param_1 + 0x71c));
    FUN_00020dc4(param_1,"Connection timed out after %lld milliseconds",(int)uVar1,
                 (int)((ulonglong)uVar1 >> 0x20));
  }
  else if (*(int *)(param_1 + 0x84) == -1 && *(int *)(param_1 + 0x80) == -1) {
    uVar1 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x718),
                         *(undefined4 *)(param_1 + 0x71c));
    FUN_00020dc4(param_1,"Operation timed out after %lld milliseconds with %lld bytes received",
                 (int)uVar1,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_1 + 0x90),
                 *(undefined4 *)(param_1 + 0x94));
  }
  else {
    uVar1 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x718),
                         *(undefined4 *)(param_1 + 0x71c));
    FUN_00020dc4(param_1,
                 "Operation timed out after %lld milliseconds with %lld out of %lld bytes received",
                 (int)uVar1,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_1 + 0x90),
                 *(undefined4 *)(param_1 + 0x94),*(undefined8 *)(param_1 + 0x80));
  }
  if (8 < *(uint *)(param_1 + 0x28)) {
    FUN_0001e740(*(undefined4 *)(param_1 + 0xc),2);
    *param_3 = 1;
  }
  *param_4 = 0x1c;
  FUN_00039fe8(param_1,0x1c,1);
  return extraout_r1 >> 0x1f;
}
