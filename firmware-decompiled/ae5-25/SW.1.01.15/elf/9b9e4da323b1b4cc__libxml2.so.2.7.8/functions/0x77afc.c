// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，操作全局量 LAB_00077b06，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077afc
// 地址：0x77afc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00077afc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    piVar3 = *(int **)(param_1 + 0x20);
    if (piVar3 == (int *)0x0) {
      if ((*(int *)(param_1 + 0x24) != 0) && (param_2 != 0)) {
        iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
        return (uint)(iVar2 != 0);
      }
    }
    else {
      do {
        iVar2 = xmlStrEqual(piVar3[1],param_2);
        if (iVar2 != 0) goto LAB_00077b06;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    uVar1 = 1;
  }
  else {
LAB_00077b06:
    uVar1 = 0;
  }
  return uVar1;
}
