// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_000109b8
// 地址：0x109b8
// 组件：dbus-uuidgen
// 反编译器：Ghidra 12.2

void FUN_000109b8(char *param_1,int param_2)

{
  char *param2;

  param2 = "dbus-uuidgen";
  if (param_1 != (char *)0x0) {
    param2 = param_1;
  }
  fprintf(stderr,"Usage: %s [--ensure[=FILENAME]] [--get[=FILENAME]]\n",param2);
                    /* WARNING: Subroutine does not return */
  exit(param_2);
}
