// 功能：功能未能确认；函数体调用了 FUN_418dc2da、FUN_418dc6c0。
// 名称：FUN_418da5a8
// 地址：0x418da5a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418da5a8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_1c;
  undefined4 uStack_18;

  uVar3 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  piVar1 = (int *)FUN_418dc2da(param_3);
  iVar2 = *piVar1;
  FUN_418dc6c0(&iStack_1c,param_3,1,0xffffffff,uVar3);
  FUN_418da550(param_1,iVar2 * 0x34 + param_2 + 0x38,&iStack_1c);
  FUN_4189290c(&iStack_1c);
  return param_1;
}
