// 功能：实现 getttynam：处理相关业务逻辑；调用 setttyent、getttyent、strcmp、fclose，操作全局量 DAT_41e63364，根据条件分支处理，包含循环遍历。
// 名称：getttynam
// 地址：0x41e05640
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * getttynam(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  setttyent();
  do {
    puVar2 = (undefined4 *)getttyent();
    if (puVar2 == (undefined4 *)0x0) break;
    iVar1 = strcmp(param_1,(char *)*puVar2);
  } while (iVar1 != 0);
  if (DAT_41e63364 != (FILE *)0x0) {
    fclose(DAT_41e63364);
    DAT_41e63364 = (FILE *)0x0;
  }
  return puVar2;
}
