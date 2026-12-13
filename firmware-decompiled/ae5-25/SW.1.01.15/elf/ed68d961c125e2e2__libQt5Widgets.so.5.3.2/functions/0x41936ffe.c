// 功能：功能未能确认；函数体调用了 FUN_4193bd78、FUN_4193bf2c。
// 名称：FUN_41936ffe
// 地址：0x41936ffe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41936ffe(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_14;

  local_14 = -param_3;
  iVar2 = *(int *)(param_1 + 4) + 8;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  if ((iVar1 == 0) || (iVar1 = FUN_4193bd78(iVar1,&local_14,param_3,local_14,param_1), iVar1 == 0))
  {
    iVar1 = iVar2;
  }
  if (iVar1 != iVar2) {
    local_14 = -param_2;
    iVar2 = *(int *)(iVar1 + 0x10) + 8;
    iVar1 = *(int *)(*(int *)(iVar1 + 0x10) + 0xc);
    if ((iVar1 == 0) || (iVar1 = FUN_4193bf2c(iVar1,&local_14), iVar1 == 0)) {
      iVar1 = iVar2;
    }
    if (((iVar1 != iVar2) && (iVar1 = *(int *)(iVar1 + 0x10), param_2 <= *(int *)(iVar1 + 0xc))) &&
       (param_3 <= *(int *)(iVar1 + 8))) {
      return iVar1;
    }
  }
  return 0;
}
