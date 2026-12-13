// 功能：功能未能确认；函数体调用了 FUN_00014700、FUN_00012684。
// 名称：FUN_00014a74
// 地址：0x14a74
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00014a74(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00014700(param_2,param_1 + 0x40,0x2fe,0xff);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("failed to convert name to UTF-8");
  }
  return;
}
