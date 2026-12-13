// 功能：功能未能确认；可见返回表达式 uVar3 < uVar2。
// 名称：FUN_000253e8
// 地址：0x253e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000253e8(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0xc);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = (int *)(param_1 + 0x2c8);
      param_1 = param_1 + 0x30;
      if (*piVar1 == 0) goto LAB_00025402;
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
  }
  uVar3 = uVar2;
LAB_00025402:
  return uVar3 < uVar2;
}
