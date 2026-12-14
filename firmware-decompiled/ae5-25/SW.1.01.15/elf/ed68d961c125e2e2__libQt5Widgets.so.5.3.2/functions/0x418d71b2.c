// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc26c、FUN_418dc276、FUN_418d7166，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d71b2
// 地址：0x418d71b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d71b2(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar1 = FUN_418dc26c(param_1 + 0x24);
    if (iVar1 <= iVar3) {
      return 0;
    }
    piVar2 = (int *)FUN_418dc276(param_1 + 0x24,iVar3);
    iVar1 = FUN_418d7166();
    if (iVar1 == 0) {
      if (((*(char *)(param_1 + 0x28) != '\0') && (*(int *)(param_1 + 0x2c) == param_2)) ||
         (((int *)*piVar2 != (int *)0x0 &&
          (iVar1 = (**(code **)(*(int *)*piVar2 + 0x34))(), param_2 == iVar1)))) {
        return param_1;
      }
      if ((piVar2[1] != 0) && (iVar1 = FUN_418d71b2(piVar2[1],param_2), iVar1 != 0)) {
        return iVar1;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
