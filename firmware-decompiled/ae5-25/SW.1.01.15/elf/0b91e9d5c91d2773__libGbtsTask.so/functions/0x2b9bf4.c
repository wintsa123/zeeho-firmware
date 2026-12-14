// 功能：实现 goc_socket_av_vol_set：设置、写入或发送数据；调用 sprintf、ap_is_log_enable、get_log_level、__android_log_print、strlen，使用字符串 "vol %d "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：goc_socket_av_vol_set
// 地址：0x2b9bf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_socket_av_vol_set(int param_1)

{
  int iVar1;
  size_t sVar2;
  char local_20 [12];
  int local_14;

  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_14 = __stack_chk_guard;
  local_20[8] = '\0';
  local_20[9] = '\0';
  sprintf(local_20,"vol %d\n",param_1);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"av_vol_set [%s]",local_20);
  }
  sVar2 = strlen(local_20);
  goc_socket_control_write(local_20,sVar2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
