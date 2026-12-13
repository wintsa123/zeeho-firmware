// 功能：功能未能确认；可见循环处理逻辑。
// 名称：_gfortran_size0
// 地址：0x9fc98
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_size0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (*(char *)(param_1 + 0x10) < '\x01') {
    return 1;
  }
  iVar5 = (short)*(char *)(param_1 + 0x10) * 0xc + param_1;
  iVar3 = 1;
  do {
    piVar1 = (int *)(param_1 + 0x1c);
    piVar2 = (int *)(param_1 + 0x20);
    param_1 = param_1 + 0xc;
    uVar4 = (*piVar2 + 1) - *piVar1;
    iVar3 = (uVar4 & ~((int)uVar4 >> 0x1f)) * iVar3;
  } while (iVar5 != param_1);
  return iVar3;
}
