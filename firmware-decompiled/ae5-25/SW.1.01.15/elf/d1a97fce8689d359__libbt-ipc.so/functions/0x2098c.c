// 功能：实现 spp_socket_open：初始化、分配或创建对象并建立所需关联；调用 socket、is_log_enable、get_log_level、__android_log_print、memset，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：spp_socket_open
// 地址：0x2098c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* spp_socket_open(BTAddr_, unsigned char) */

void spp_socket_open(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  undefined1 local_b1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [18];
  char local_96 [94];
  char local_38 [20];
  int local_24;

  local_24 = __stack_chk_guard;
  local_b1 = param_3;
  local_b0 = param_1;
  uStack_ac = param_2;
  __fd = socket(1,1,0);
  if (__fd < 0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","cmd create fail");
    }
  }
  else {
    memset((sockaddr *)local_a8,0,0x6e);
    local_a8._0_2_ = 1;
    local_a8[2] = '/';
    local_a8[3] = 'd';
    local_a8[4] = 'e';
    local_a8[5] = 'v';
    local_a8[6] = '/';
    local_a8[7] = 's';
    local_a8[8] = 'o';
    local_a8[9] = 'c';
    local_a8[10] = 'k';
    local_a8[0xb] = 'e';
    local_a8[0xc] = 't';
    local_a8[0xd] = '/';
    builtin_strncpy(local_96,"spp",4);
    local_a8[0xe] = 'g';
    local_a8[0xf] = 'o';
    local_a8[0x10] = 'c';
    local_a8[0x11] = '_';
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","spp_socket_open ipc start connect socket");
    }
    while (iVar1 = connect(__fd,(sockaddr *)local_a8,0x6e), iVar1 == -1) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,"goc-ipc","connect cmd error:%s\n",pcVar3);
      }
      usleep(100000);
    }
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    local_38[4] = '\0';
    local_38[5] = '\0';
    local_38[6] = '\0';
    local_38[7] = '\0';
    local_38[8] = '\0';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_38[0xc] = '\0';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[0x10] = '\0';
    local_38[0x11] = '\0';
    local_38[0x12] = '\0';
    local_38[0x13] = '\0';
    iVar1 = BTAddr_t_to_str((BTAddr_ *)&local_b0,local_38);
    if (iVar1 == 0) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,"goc-ipc","socket addr err");
      }
    }
    else {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","snd addr to socket:%s",local_38);
      }
      write(__fd,"===========1",0xc);
      __n = strlen(local_38);
      write(__fd,local_38,__n);
      write(__fd,&local_b1,1);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","connect socket suc ch:0x%x",local_b1);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__fd);
  }
  return;
}
