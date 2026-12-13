// 功能：功能未能确认；函数体调用了 FUN_00012684、FUN_00012360。
// 名称：FUN_0001311c
// 地址：0x1311c
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_0001311c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("attempted to read entries from a file");
  }
  iVar1 = FUN_00012360();
  if (param_4 * 0x20 == iVar1) {
    uVar2 = 0;
  }
  else if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    if (-1 < iVar1) {
      FUN_000126dc("read %zd bytes instead of %zu bytes",iVar1,param_4 * 0x20);
    }
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
