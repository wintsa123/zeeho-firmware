// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032eebe
// 地址：0x32eebe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0032eed0) */
/* WARNING: Removing unreachable block (ram,0x0032eee8) */
/* WARNING: Removing unreachable block (ram,0x0032eeec) */
/* WARNING: Removing unreachable block (ram,0x0032eef6) */

void FUN_0032eebe(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;

  FUN_003279f8(0x4be6f4b3);
  while (DAT_6e62f53d == '\0') {
    iVar2 = FUN_00327b48();
    if (0 < iVar2) {
      FUN_00328010(**(undefined4 **)(unaff_r4 + 0x77d00000),0x4b5cef3d,0x6f9aef37);
    }
    FUN_00327af4("izeof");
  }
  iVar2 = FUN_00327b44();
  if (1 < iVar2) {
    FUN_00328010(**(undefined4 **)(&DAT_06400005 + unaff_r4),0x4004f8dd,0x65f8f8d9);
  }
  uVar3 = FUN_00327d28(0x65cefecf);
  if (uVar3 < 2) {
    iVar2 = FUN_00327b44();
    if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(**(undefined4 **)(unaff_r4 + 0x68440000),0x4126f977,0x3f92f973);
    }
  }
  else {
    iVar2 = FUN_00327b48();
    if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(**(undefined4 **)(unaff_r4 + 0x680e0000),0x41a0f907,0x3feef903);
    }
    iVar2 = FUN_00327d28(0x41a0feed);
    if (*(char *)(iVar2 + 0x41a0feec) == '\n') {
      *(undefined1 *)(iVar2 + 0x41a0feec) = 0;
    }
    iVar2 = FUN_00327b48();
    uVar1 = DAT_417cff1d;
    if (0 < iVar2) {
      uVar3 = FUN_00327d28(&DAT_417cff1d);
      FUN_00328010(**(undefined4 **)(unaff_r4 + 0x68440000),0x3db4f959,uVar1,
                   &DAT_417cff1d + (uVar3 >> 1));
    }
  }
  return;
}
