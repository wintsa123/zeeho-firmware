// 功能：功能未能确认；函数体调用了 FUN_418dbfc4、FUN_418dc8a0。
// 名称：FUN_418dc030
// 地址：0x418dc030
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418dc030(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;

  iVar1 = param_2 + 0x38;
  *param_1 = &QHashData::shared_null;
  iStack_1c = param_2;
  uStack_18 = param_3;
  do {
    FUN_418dbfc4(&iStack_1c,iVar1);
    iVar1 = iVar1 + 0x34;
    FUN_418dc8a0(param_1,&iStack_1c);
    FUN_418dc360(&iStack_1c);
  } while (iVar1 != param_2 + 0x108);
  return param_1;
}
