// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00334d12
// 地址：0x334d12
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_00334d12(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_00327674(param_1,0,param_3,param_4,param_4);
  if (iVar1 < 0) {
    return 0;
  }
  iVar2 = FUN_0032827c(iVar1,0,2);
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00328280(iVar1,0);
    if (iVar3 == 0) {
      iVar3 = FUN_00328058(iVar2 + 1);
      if ((iVar3 != 0) && (iVar4 = FUN_00327b8c(iVar1,iVar3,iVar2), iVar4 == iVar2)) {
        FUN_00327f38(iVar1);
        *(undefined1 *)(iVar3 + iVar2) = 0;
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
        return iVar3;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  FUN_00327f38(iVar1);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00327b78(iVar3);
  return 0;
}
