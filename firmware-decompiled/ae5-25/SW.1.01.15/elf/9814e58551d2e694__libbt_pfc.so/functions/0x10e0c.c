// 功能：功能未能确认；可见对 ioctl、logsystem_get_level 的调用。
// 名称：erase_block
// 地址：0x10e0c
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

int erase_block(int param_1,undefined4 param_2,int param_3)

{
  int param5;
  uint uVar1;
  int *piVar2;
  undefined4 local_18;
  int iStack_14;

  local_18 = param_2;
  iStack_14 = param_3;
  param5 = ioctl(param_1,0x40084d02,&local_18);
  if ((param5 < 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    piVar2 = __errno_location();
    printf("[Bt_Stack][BT_PFC]%s [%s %d]  Error: erase failed no.%d ret = %d errno = %d\n",
           "bt_pfc.c","erase_block",0x9c,param_3,param5,*piVar2);
  }
  return param5;
}
