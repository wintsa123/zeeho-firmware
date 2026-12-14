// 功能：实现 BTSrv_setScanMode：解析输入并执行相应处理流程；调用 snprintf、cmd_write、pthread_mutex_lock、pthread_mutex_unlock、__stack_chk_fail，使用字符串 "%d"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTSrv_setScanMode
// 地址：0x1dc60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_setScanMode(int param_1)

{
  char local_48 [36];
  int local_24;

  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_24 = __stack_chk_guard;
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = 0;
  snprintf(local_48,0x21,"%d",param_1);
  cmd_write((BTAddr_ *)0x0,"PR",local_48);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  DAT_00048fdc = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}
