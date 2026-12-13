// 功能：功能未能确认；函数体调用了 FUN_0000f050、FUN_0000a658。
// 名称：FUN_0000f53c
// 地址：0xf53c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000f53c(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;

  if (DAT_0003da70 == '\0') {
    uVar2 = FUN_0000f050(0);
    uVar1 = FUN_0000a658(param_1);
    FUN_0000f1b4(uVar2,param_1,uVar1,0,0,0);
    return;
  }
  FUN_00020044();
  return;
}
