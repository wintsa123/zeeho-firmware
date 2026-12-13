// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：FUN_41decbd0
// 地址：0x41decbd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41decbd0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 < 1) {
    return 0;
  }
  uVar1 = 0;
  uVar4 = param_1 - 1;
  while (uVar3 = uVar4 + uVar1 >> 1, uVar1 < uVar4) {
    if (*(int *)(*param_2 + uVar3 * 4) < param_3) {
      uVar1 = uVar3 + 1;
    }
    else {
      uVar4 = uVar3;
    }
  }
  if (param_3 == *(int *)(*param_2 + uVar1 * 4)) {
    iVar2 = uVar1 + 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
