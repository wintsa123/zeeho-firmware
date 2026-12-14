// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e0f8、FUN_0001e540，操作全局量 LAB_0001e24a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e1d8
// 地址：0x1e1d8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0001e1d8(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_1c;
  undefined4 uStack_18;

  if ((param_2 == (int *)0x0) ||
     (local_1c = param_2, uStack_18 = param_3, iVar4 = (**(code **)(*param_2 + 0xc))(param_2),
     iVar4 == 0)) {
    iVar4 = -1;
  }
  else {
    FUN_0001e0f8(&local_1c,param_1);
    iVar4 = (**(code **)(*param_2 + 0xc))(param_2);
    if ((iVar4 != 0) && ((*(byte *)(*(int *)(iVar4 + 4) + 0x10) & 1) == 0)) {
      iVar4 = 0;
    }
    iVar2 = local_1c[2];
    if (local_1c[3] - iVar2 < 1) {
LAB_0001e24a:
      iVar4 = -1;
    }
    else {
      piVar1 = local_1c + iVar2 + 4;
      do {
        piVar3 = piVar1;
        if (local_1c + local_1c[3] + 4 == piVar3) goto LAB_0001e24a;
        piVar1 = piVar3 + 1;
      } while (*piVar3 != iVar4);
      iVar4 = (int)piVar3 - (int)(local_1c + iVar2 + 4) >> 2;
    }
    FUN_0001e540(&local_1c);
  }
  return iVar4;
}
