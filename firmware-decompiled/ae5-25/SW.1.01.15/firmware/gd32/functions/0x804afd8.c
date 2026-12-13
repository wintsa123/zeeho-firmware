// 功能：功能未能确认；引用 0x20000610；可见语句 } while( true )。
// 名称：FUN_0804afd8
// 地址：0x804afd8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804afd8(void)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(_DAT_20000610 + 0xc);
  do {
    FUN_0804b040(uVar1,"assertion \"%s\" failed: file \"%s\", line %d%s%s\n");
    uVar1 = FUN_0804c440();
  } while( true );
}
