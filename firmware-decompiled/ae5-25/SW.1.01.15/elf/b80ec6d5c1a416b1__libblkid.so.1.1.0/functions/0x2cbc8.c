// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、errx、__strtoull_internal、err，使用字符串 "%s: \'%s\'"，并访问全局量 LAB_0002cbf8，根据条件分支处理。
// 名称：FUN_0002cbc8
// 地址：0x2cbc8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002cbc8(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *local_1c;

  local_1c = (char *)0x0;
  piVar1 = __errno_location();
  *piVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) goto LAB_0002cbf8;
  do {
    while( true ) {
      piVar1 = (int *)errx(DAT_0004f5a4,"%s: \'%s\'",param_2,param_1);
LAB_0002cbf8:
      __strtoull_internal(param_1,&local_1c,param_3,0);
      if (*piVar1 == 0) break;
      if (*piVar1 == 0x22) {
                    /* WARNING: Subroutine does not return */
        err(DAT_0004f5a4,"%s: \'%s\'",param_2,param_1);
      }
    }
  } while ((local_1c == param_1) || ((local_1c != (char *)0x0 && (*local_1c != '\0'))));
  return;
}
