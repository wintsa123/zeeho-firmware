// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00426f0a
// 地址：0x426f0a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426f0a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if ((((param_1 == 0x88) && (param_2 != 0)) && (*(char *)(param_2 + 0x1e6) != '\0')) &&
     (*(char *)(param_2 + 0x150) == '\0')) {
    piVar2 = (int *)(param_2 + 0x148);
    (*_DAT_3a580001)(piVar2,3,_DAT_3a580001,param_4,0x88,param_2);
    (*_DAT_3a580001)();
    (*_DAT_0a5c0001)(param_2);
    *(undefined4 *)(*(int *)(param_2 + 0x148) + 4) = *(undefined4 *)(param_2 + 0x14c);
    **(undefined4 **)(param_2 + 0x14c) = *(undefined4 *)(param_2 + 0x148);
    piVar1 = _DAT_536c0050;
    iVar3 = *_DAT_536c0050;
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *(int **)(param_2 + 0x14c) = piVar1;
    *piVar1 = (int)piVar2;
  }
  thunk_EXT_FUN_b4031008(param_1,param_2,param_3);
  return;
}
