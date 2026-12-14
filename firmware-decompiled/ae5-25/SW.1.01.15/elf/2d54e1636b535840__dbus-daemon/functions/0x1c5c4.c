// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48，操作全局量 LAB_0001c5fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c5c4
// 地址：0x1c5c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0001c5c4(uint param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = FUN_0002fb48(param_2);
  if (iVar1 == 0) {
    return param_1;
  }
  do {
    iVar3 = *(int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar3 == *param_2) {
      iVar3 = 0;
    }
    if (*(int *)(iVar1 + 4) == 3) {
      if (*(int *)(iVar1 + 0xc) == param_3 || *(int *)(iVar1 + 0xc) == -1) goto LAB_0001c5fe;
    }
    else if (*(int *)(iVar1 + 4) == 4) {
      if (*(int *)(iVar1 + 0xc) == -1) {
LAB_0001c5fe:
        param_1 = *(byte *)(iVar1 + 8) & 1;
      }
      else if (param_5 < 1) {
        if (param_5 != 0) goto LAB_0001c5fe;
      }
      else {
        piVar4 = (int *)(param_4 + -4);
        iVar2 = 0;
        do {
          piVar4 = piVar4 + 1;
          iVar2 = iVar2 + 1;
          if (*(int *)(iVar1 + 0xc) == *piVar4) goto LAB_0001c5fe;
        } while (param_5 != iVar2);
      }
    }
    iVar1 = iVar3;
    if (iVar3 == 0) {
      return param_1;
    }
  } while( true );
}
