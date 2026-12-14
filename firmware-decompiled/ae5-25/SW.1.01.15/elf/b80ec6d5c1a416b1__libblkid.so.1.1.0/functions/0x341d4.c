// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、vsnprintf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000341d4
// 地址：0x341d4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_000341d4(int param_1,char *param_2,__gnuc_va_list param_3)

{
  int *piVar1;
  int iVar2;
  char *__s;

  __s = (char *)(param_1 + 0x10);
  piVar1 = __errno_location();
  *piVar1 = 0;
  iVar2 = vsnprintf(__s,0x1000,param_2,param_3);
  if (iVar2 < 0) {
    if (*piVar1 == 0) {
      *piVar1 = 0x16;
      __s = (char *)0x0;
    }
    else {
      __s = (char *)0x0;
    }
  }
  else if (0xfff < iVar2) {
    __s = (char *)0x0;
    *piVar1 = 0x24;
  }
  return __s;
}
