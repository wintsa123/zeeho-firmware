// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：rpc_write_new
// 地址：0x1102c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

int rpc_write_new(void *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;

  iVar2 = FUN_00010d0c();
  if (iVar2 < 0) {
    iVar2 = -2;
  }
  else {
    sVar3 = write(iVar2,param_1,0x54);
    if (sVar3 != 0x54) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      if (iVar2 < 0x201) {
        iVar2 = -iVar2;
      }
      else {
        iVar2 = 0x400 - iVar2;
      }
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}
