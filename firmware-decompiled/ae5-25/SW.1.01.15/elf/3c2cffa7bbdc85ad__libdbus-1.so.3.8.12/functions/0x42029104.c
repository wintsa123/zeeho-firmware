// 功能：功能未能确认；函数体调用了 FUN_42028f44、FUN_42028f80。
// 名称：FUN_42029104
// 地址：0x42029104
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42029104(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [96];

  FUN_42028f44(auStack_74);
  FUN_42028f80(auStack_74,param_1);
  iVar1 = FUN_4202d4dc(auStack_84);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_4202903c(auStack_74,auStack_84);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_4202ddf0(auStack_84,0,param_2,*(undefined4 *)(param_2 + 4)), iVar1 == 0)) {
    FUN_4202d520(auStack_84);
    return 0;
  }
  FUN_4202d520(auStack_84);
  return 1;
}
