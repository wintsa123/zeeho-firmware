// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_41e12484
// 地址：0x41e12484
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e12484(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;

  do {
    uVar1 = 1;
    pcVar2 = "<unknown>";
    if (param_1 != 0) {
      uVar1 = 3;
      pcVar2 = (char *)*DAT_41e6448c;
      if (pcVar2 == (char *)0x0) {
        uVar1 = 3;
        pcVar2 = "<unknown>";
      }
    }
    FUN_41dbeb14(uVar1,"*** %s ***: %s terminated\n",param_2,pcVar2);
  } while( true );
}
