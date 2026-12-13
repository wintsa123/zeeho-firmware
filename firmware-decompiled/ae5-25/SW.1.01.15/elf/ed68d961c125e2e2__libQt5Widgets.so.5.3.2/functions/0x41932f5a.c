// 功能：功能未能确认；函数体调用了 FUN_41934ff8、FUN_41935ef0。
// 名称：FUN_41932f5a
// 地址：0x41932f5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932f5a(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_28 [20];

  if ((-1 < param_2) && (iVar1 = *(int *)(param_1 + 0x2c), param_2 < *(int *)(iVar1 + 4))) {
    FUN_41934ff8(auStack_28,iVar1 + param_2 * 0x14 + *(int *)(iVar1 + 0xc));
    FUN_41935ef0(param_1 + 0x1c,auStack_28,&LAB_4193600c_1,param_2,0);
  }
  FUN_41932eac(param_1,param_2);
  return;
}
