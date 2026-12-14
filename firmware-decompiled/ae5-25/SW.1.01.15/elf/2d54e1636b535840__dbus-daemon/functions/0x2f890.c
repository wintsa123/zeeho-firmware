// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d130、FUN_000333f8、FUN_0002f4dc、FUN_00023fb4、FUN_0002f60c，使用字符串 "D-Bus library appears to be incorrectly set u…"，并访问全局量 DAT_00059360，根据条件分支处理。
// 名称：FUN_0002f890
// 地址：0x2f890
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f890(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined4 uStack_14;

  iVar1 = FUN_0002d130(0xb);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (DAT_00059360 != 0) {
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_20 = 0;
      local_18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
      iVar1 = FUN_000333f8(&DAT_0005983c,0,&local_20);
      if (iVar1 == 0) {
        FUN_0002f4dc("D-Bus library appears to be incorrectly set up; failed to read machine uuid: %s\nSee the manual page for dbus-uuidgen to correct this issue.\n"
                     ,uStack_1c);
        FUN_00023fb4(&local_20);
        FUN_0002f60c(&DAT_0005983c);
      }
    }
    uVar2 = FUN_0002f62c(&DAT_0005983c,param_1);
    FUN_0002d028(0xb);
  }
  return uVar2;
}
