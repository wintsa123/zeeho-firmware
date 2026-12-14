// 功能：实现 BTSrv_setLocalUuid：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、memset、builtin_strncpy，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BTSrv_setLocalUuid
// 地址：0x1af2c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_setLocalUuid(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char local_12c [256];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_setLocalUuid");
  }
  memset(local_12c,0,0x100);
  pbVar4 = (byte *)(param_3 + -1);
  iVar3 = 0;
  iVar1 = 5;
  builtin_strncpy(local_12c,"uuid ",6);
  do {
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 1;
    iVar2 = sprintf(local_12c + iVar1,":%02X",(uint)*pbVar4);
    iVar1 = iVar1 + iVar2;
  } while (iVar3 <= param_2);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s",local_12c);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
