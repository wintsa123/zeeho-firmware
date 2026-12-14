// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "dbus-uuidgen"，根据条件分支处理。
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
