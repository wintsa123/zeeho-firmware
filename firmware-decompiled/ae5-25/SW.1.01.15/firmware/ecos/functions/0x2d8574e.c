// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x184 处的操作。
// 名称：FUN_ram_02d8574e
// 地址：0x2d8574e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8574e(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_38;
  undefined4 local_34;

  local_38 = 0x3f800000;
  iVar1 = 0;
  FUN_ram_02d2ce5e(5,&local_34);
  do {
    iVar2 = *(int *)(unaff_gp + -0x19fc + iVar1 * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x184) == 3)) {
      FUN_ram_02e472a8(0xd,*(undefined1 *)(iVar2 + 0x1b0),0);
      FUN_ram_02e472a8(0x27,local_34,&local_38);
      *(undefined4 *)(iVar2 + 0x184) = 0;
      *(undefined4 *)(iVar2 + 0x180) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
  return;
}
