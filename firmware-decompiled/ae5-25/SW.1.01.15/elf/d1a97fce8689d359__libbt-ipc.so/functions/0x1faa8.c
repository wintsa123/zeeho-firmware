// 功能：实现 BTSrv_GattaddDescripService：处理相关业务逻辑；调用 block、is_log_enable、get_log_level、__android_log_print、memset，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BTSrv_GattaddDescripService
// 地址：0x1faa8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fada) */

void BTSrv_GattaddDescripService
               (undefined4 param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5,
               uint param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  size_t __size;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uStack_164;
  undefined4 auStack_150 [8];
  undefined1 uStack_130;
  char acStack_12c [256];
  int iStack_2c;

  param_6 = param_6 & 0xffff;
  iStack_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addDescripService",param_3);
  }
  iVar1 = 0;
  auStack_150[1] = 0;
  auStack_150[2] = 0;
  auStack_150[3] = 0;
  auStack_150[4] = 0;
  auStack_150[5] = 0;
  auStack_150[6] = 0;
  auStack_150[7] = 0;
  uStack_130 = 0;
  auStack_150[0] = 0;
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)auStack_150 + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",auStack_150);
  }
  if (param_3 == 2) {
    uStack_164 = 1;
  }
  else if (param_3 == 4) {
    uStack_164 = 2;
  }
  else if (param_3 == 0x10) {
    uStack_164 = 3;
  }
  else {
    uStack_164 = 0;
  }
  __size = param_6 * 2 + 1;
  __s = malloc(__size);
  memset(__s,0,__size);
  if (param_6 != 0) {
    iVar1 = 0;
    pbVar3 = param_5;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)__s + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_5 + param_6);
  }
  sprintf(acStack_12c,"%d,%d,%d,%d,%d,%s,%s",0xe,param_1,uStack_164,param_4,param_6,__s,auStack_150)
  ;
  free(__s);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
