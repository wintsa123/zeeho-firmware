// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000774f4、FUN_00075ba0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077530
// 地址：0x77530
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00077530(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if ((param_3 != 0) && (param_2 != 0)) {
    piVar3 = *(int **)(param_3 + 0x20);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    piVar4 = (int *)0x0;
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      piVar2 = (int *)FUN_000774f4(param_1);
      if (piVar2 == (int *)0x0) {
        return 0xffffffff;
      }
      piVar2[1] = piVar3[1];
      if (piVar4 == (int *)0x0) {
        *(int **)(param_2 + 0x20) = piVar2;
      }
      else {
        *piVar4 = (int)piVar2;
      }
      piVar4 = piVar2;
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      FUN_00075ba0();
    }
    if (*(int *)(param_3 + 0x24) == 0) {
      *(undefined4 *)(param_2 + 0x24) = 0;
      return 0;
    }
    iVar1 = FUN_000774f4(param_1);
    *(int *)(param_2 + 0x24) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
      return 0;
    }
  }
  return 0xffffffff;
}
