// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0003be1a
// 地址：0x3be1a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003be1a(short *param_1)

{
  short *psVar1;
  short sVar2;
  undefined4 uVar3;

  sVar2 = *param_1;
  uVar3 = *(undefined4 *)(param_1 + 2);
  while (psVar1 = param_1 + -4, sVar2 < *psVar1) {
    *(undefined4 *)param_1 = *(undefined4 *)psVar1;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + -2);
    param_1 = psVar1;
  }
  *param_1 = sVar2;
  *(undefined4 *)(param_1 + 2) = uVar3;
  return;
}
