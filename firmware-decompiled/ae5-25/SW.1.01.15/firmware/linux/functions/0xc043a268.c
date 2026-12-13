// 功能：功能未能确认；可见对 default_wake_function 的调用。
// 名称：wake_bit_function
// 地址：0xc043a268
// 组件：Linux
// 反编译器：Ghidra 12.2

int wake_bit_function(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  if ((*(int *)(param_1 + -0xc) == *param_4) &&
     (uVar4 = *(uint *)(param_1 + -8), uVar4 == param_4[1])) {
    uVar5 = uVar4 & ~((int)uVar4 >> 0x20);
    if ((int)uVar4 < 0) {
      uVar5 = uVar4 + 0x1f;
    }
    if ((-1 < (int)((*(uint *)(*(int *)(param_1 + -0xc) + ((int)uVar5 >> 5) * 4) >> (uVar4 & 0x1f))
                   << 0x1f)) && (iVar1 = default_wake_function(), iVar1 != 0)) {
      piVar3 = *(int **)(param_1 + 0x10);
      iVar2 = *(int *)(param_1 + 0xc);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *(int *)(param_1 + 0xc) = param_1 + 0xc;
      *(int *)(param_1 + 0x10) = param_1 + 0xc;
      return iVar1;
    }
  }
  return 0;
}
