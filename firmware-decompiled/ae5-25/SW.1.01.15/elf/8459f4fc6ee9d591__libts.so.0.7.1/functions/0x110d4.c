// 功能：实现 ts_setup：处理相关业务逻辑；调用 getenv、ts_open、ts_config、__errno_location、strerror，使用字符串 "TSLIB_TSDEVICE"，并访问全局量 DAT_00021ef4，根据条件分支处理。
// 名称：ts_setup
// 地址：0x110d4
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

int ts_setup(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;

  if ((param_1 == (char *)0x0) && (param_1 = getenv("TSLIB_TSDEVICE"), param_1 == (char *)0x0)) {
    puVar5 = (undefined4 *)&DAT_00021ef4;
    pcVar4 = "/dev/input/ts";
    do {
      iVar1 = ts_open(pcVar4,param_2);
      if (iVar1 != 0) {
        iVar2 = ts_config(iVar1);
        if (iVar2 == 0) {
          return iVar1;
        }
        goto LAB_000110f0;
      }
      puVar5 = puVar5 + 1;
      pcVar4 = (char *)*puVar5;
    } while (pcVar4 != (char *)0x0);
  }
  else {
    iVar1 = ts_open(param_1,param_2);
    if (iVar1 != 0) {
      iVar2 = ts_config(iVar1);
      if (iVar2 == 0) {
        return iVar1;
      }
LAB_000110f0:
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_00010e54("ts_config: %s\n",pcVar4);
      ts_close(iVar1);
    }
  }
  return 0;
}
