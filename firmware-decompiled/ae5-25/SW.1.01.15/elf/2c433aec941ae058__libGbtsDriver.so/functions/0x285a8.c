// 功能：实现 driver_CsrUartDrvInitialise：处理相关业务逻辑；调用 driver_get_module、driver_get_log_level、fprintf、CsrUartDrvOpen、vendor_init，使用字符串 "[GOC-D] uart drvinit%s"，并访问全局量 DAT_0013131c，根据条件分支处理。
// 名称：driver_CsrUartDrvInitialise
// 地址：0x285a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int driver_CsrUartDrvInitialise
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5,
              char param_6,undefined1 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_24;

  if (param_4 == 0) {
    uVar3 = 8;
  }
  else {
    uVar3 = 7;
  }
  if (param_5 == '\0') {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  if (param_6 == '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = 1;
  }
  local_24 = param_2;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8501) {
    param_7 = 1;
  }
  else {
    iVar1 = driver_get_module();
    if (iVar1 == 0x8701) {
      param_7 = 1;
    }
  }
  DAT_0013131c = 0xffffffff;
  DAT_00131324 = 0xffffffff;
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] uart drvinit%s","\n");
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x800f) {
    local_24 = 3000000;
  }
  iVar1 = CsrUartDrvOpen(param_1,&local_24,uVar3,uVar4,uVar5,param_7,param_8);
  if (iVar1 != 0) {
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] uart drvinit is null%s","\n");
    }
    DAT_001385fc = param_3;
  }
  vendor_init();
  return iVar1;
}
