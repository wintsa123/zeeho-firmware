// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_41d8a40c
// 地址：0x41d8a40c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d8a40c(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_41e644a4;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    iVar1 = strcmp(param_1,(char *)*puVar2);
    if (iVar1 == 0) break;
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)puVar2[5];
    }
    else {
      puVar2 = (undefined4 *)puVar2[7];
    }
  }
  return 1;
}
