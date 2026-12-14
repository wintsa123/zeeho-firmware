// 功能：实现 BleGattMgr_SetAdvertiseStart：初始化、分配或创建对象并建立所需关联；调用 is_log_enable、get_log_level、__android_log_print、memset、sprintf，使用字符串 "goc-ipc"，并访问全局量 LAB_00020180，根据条件分支处理。
// 名称：BleGattMgr_SetAdvertiseStart
// 地址：0x200b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_SetAdvertiseStart
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
               byte param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 local_43c;
  undefined1 auStack_438 [256];
  char acStack_338 [256];
  char acStack_238 [524];
  int local_2c;

  uVar2 = (uint)param_6;
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetAdvertiseStart",param_1);
  }
  memset(acStack_238,0,0x20a);
  memset(auStack_438,0,0x100);
  memset(acStack_338,0,0x100);
  if (param_4 == 0) {
    if (uVar2 == 0) {
      local_43c = 0;
      goto LAB_00020180;
    }
    local_43c = 0;
  }
  else {
    local_43c = (int)(short)param_4;
    pbVar4 = (byte *)(param_3 + -1);
    iVar1 = 2;
    iVar3 = local_43c * 2;
    do {
      pbVar4 = pbVar4 + 1;
      sprintf(auStack_438 + iVar1 + -2,"%02X",(uint)*pbVar4);
      if (iVar1 == iVar3) break;
      iVar1 = iVar1 + 2;
    } while (iVar1 != 0x102);
    if (uVar2 == 0) goto LAB_00020180;
  }
  iVar1 = 0;
  pbVar4 = (byte *)(param_5 + -1);
  do {
    iVar3 = iVar1 * 2;
    pbVar4 = pbVar4 + 1;
    iVar1 = iVar1 + 1;
    sprintf(acStack_338 + iVar3,"%02X",(uint)*pbVar4);
    if ((int)uVar2 <= iVar1) break;
  } while (iVar1 != 0x80);
LAB_00020180:
  snprintf(acStack_238,0x20a,"%d%02x%s%02x%s",1,local_43c << 1,auStack_438,uVar2 << 1,acStack_338);
  cmd_write((BTAddr_ *)0x0,"LA",acStack_238);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
