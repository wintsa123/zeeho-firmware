// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001159ec
// 地址：0x1159ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001159ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if ((((param_1 == 0x88) && (param_2 != 0)) && (*(char *)(param_2 + 0x1e6) != '\0')) &&
     (*(char *)(param_2 + 0x150) == '\0')) {
    piVar2 = (int *)(param_2 + 0x148);
    (*(code *)0x1210a4)(piVar2,3,0x1210a4,param_4,0x88,param_2);
    (*(code *)0x4974726f)();
    (*(code *)&SUB_6400746e)(param_2);
    *(undefined4 *)(*(int *)(param_2 + 0x148) + 4) = *(undefined4 *)(param_2 + 0x14c);
    **(undefined4 **)(param_2 + 0x14c) = *(undefined4 *)(param_2 + 0x148);
    piVar1 = _DAT_00000aac;
    iVar3 = *_DAT_00000aac;
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *(int **)(param_2 + 0x14c) = piVar1;
    *piVar1 = (int)piVar2;
  }
  thunk_EXT_FUN_10080cb4(param_1,param_2,param_3);
  return;
}
