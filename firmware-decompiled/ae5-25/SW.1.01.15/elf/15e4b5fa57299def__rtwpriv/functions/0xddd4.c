// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000ddd4
// 地址：0xddd4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000de14) */

void FUN_0000ddd4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if ((param_1 != (int *)0x0) && (*param_1 == -1)) {
    iVar2 = 0;
    piVar1 = param_1;
    while (piVar1 = piVar1 + 1, *piVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
      if ((code *)param_1[iVar2 - iVar3] != (code *)0xffffffff) {
        (*(code *)param_1[iVar2 - iVar3])();
      }
    }
  }
  return;
}
