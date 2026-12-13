// 功能：功能未能确认；函数体调用了 FUN_418dc2da、FUN_418dc6c0。
// 名称：FUN_418e5a48
// 地址：0x418e5a48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e5a48(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iVar4 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  piVar1 = (int *)FUN_418dc2da(param_2);
  if (*piVar1 == 0) {
    FUN_418dc6c0(&uStack_14,param_2,1,0xffffffff,iVar4);
    puVar2 = (undefined4 *)FUN_41912dee(param_1 + 0x14,&uStack_14);
    FUN_4189290c(&uStack_14);
    uVar3 = *puVar2;
  }
  else if (*piVar1 == 1) {
    FUN_418dc6c0(&uStack_14,param_2,1,0xffffffff,iVar4);
    puVar2 = (undefined4 *)FUN_418d85e6(param_1 + 0xac,&uStack_14);
    uVar3 = *puVar2;
    FUN_4189290c(&uStack_14);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
