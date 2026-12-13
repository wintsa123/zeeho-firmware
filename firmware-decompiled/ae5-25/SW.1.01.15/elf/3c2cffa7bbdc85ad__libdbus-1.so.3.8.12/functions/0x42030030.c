// 功能：功能未能确认；函数体调用了 FUN_4202d4dc、FUN_4201d3c0。
// 名称：FUN_42030030
// 地址：0x42030030
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42030030(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  iVar1 = FUN_4202d4dc(auStack_30);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_4201d3c0(param_2);
  iVar1 = FUN_42030eb4(uVar2,auStack_30);
  if (iVar1 != 0) {
    FUN_4202d504(auStack_20,".dbus-keyrings");
    iVar1 = FUN_4202e9f4(auStack_30,auStack_20);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_4202d858(auStack_30,0,param_1,*(undefined4 *)(param_1 + 4)), iVar1 != 0)) {
      FUN_4202d520(auStack_30);
      return 1;
    }
  }
  FUN_4202d520(auStack_30);
  return 0;
}
