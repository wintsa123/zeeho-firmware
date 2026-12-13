// 功能：功能未能确认；函数体调用了 FUN_418dc902、FUN_418dc074。
// 名称：FUN_418dc0e8
// 地址：0x418dc0e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418dc0e8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_1c;
  undefined4 uStack_18;

  *param_1 = &QHashData::shared_null;
  puVar4 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  for (iVar3 = 0; iVar1 = *(int *)(param_2 + 0x110), iVar3 < *(int *)(iVar1 + 4); iVar3 = iVar3 + 1)
  {
    iVar2 = *(int *)(iVar1 + 0xc) + iVar3 * 4;
    FUN_418dc902(&iStack_1c,param_1,iVar1 + iVar2,iVar2,puVar4);
  }
  iVar3 = param_2 + 0x38;
  do {
    FUN_418dc074(&iStack_1c,iVar3);
    iVar3 = iVar3 + 0x34;
    FUN_418dc972(param_1,&iStack_1c);
    FUN_41873d10(&iStack_1c);
  } while (iVar3 != param_2 + 0x108);
  return param_1;
}
