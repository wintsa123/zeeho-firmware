// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000ad2b0
// 地址：0xad2b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad2b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar2 = *param_1;
  piVar4 = param_1;
  if (iVar2 != 0 && 5 < iVar2 - 3U) {
    do {
      if ((iVar2 - 10U < 10) && (piVar1 = (int *)piVar4[6], piVar1 != (int *)0x0)) {
        piVar3 = piVar1;
        do {
          piVar3[7] = (int)piVar4;
          piVar3 = (int *)piVar3[8];
        } while (piVar3 != (int *)0x0);
      }
      else {
        if (param_1 == piVar4) {
          return 1;
        }
        piVar1 = (int *)piVar4[8];
        while (piVar1 == (int *)0x0) {
          piVar4 = (int *)piVar4[7];
          if (piVar4 == (int *)0x0) {
            return 1;
          }
          if (param_1 == piVar4) {
            return 1;
          }
          piVar1 = (int *)piVar4[8];
        }
      }
      iVar2 = *piVar1;
      piVar4 = piVar1;
    } while ((iVar2 == 0 || 4 < iVar2 - 3U) && (iVar2 != 0 && iVar2 - 3U != 5));
  }
  return 0;
}
