// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000de5c8
// 地址：0xde5c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de5c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  code *pcVar1;
  int iVar2;

  iVar2 = 0;
  do {
    pcVar1 = (code *)(&DAT_00187948)[iVar2 * 2];
    iVar2 = iVar2 + 1;
    if (pcVar1 == (code *)0x0) {
      return;
    }
    (*pcVar1)(param_1,param_2,param_3,pcVar1,param_4);
    param_3 = extraout_r2;
  } while (iVar2 != 5);
  return;
}
