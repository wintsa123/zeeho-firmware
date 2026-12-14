// 功能：实现 BtUart_devInit：初始化、分配或创建对象并建立所需关联；调用 FUN_00010990、sprintf、logsystem_get_level、printf、open64，使用字符串 "/dev/ttyS%d"，并访问全局量 LAB_00010c38，按多分支选择处理路径。
// 名称：BtUart_devInit
// 地址：0x10b84
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

int BtUart_devInit(int *param_1)

{
  int iVar1;
  uint uVar2;
  int __fd;
  char *__s;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_68 [12];
  termios local_5c;

  iVar1 = FUN_00010990(param_1[1]);
  sprintf(acStack_68,"/dev/ttyS%d",*param_1);
  uVar2 = logsystem_get_level();
  if (5 < uVar2) {
    printf("[Bt_Stack][bt_uart]open filename:%s.\n",acStack_68);
  }
  iVar5 = param_1[2];
  iVar4 = param_1[3];
  iVar3 = param_1[4];
  uVar2 = logsystem_get_level();
  if (5 < uVar2) {
    printf("[Bt_Stack][bt_uart]%s:%d\n","BtUart_setup",0x4d);
  }
  __fd = open64(acStack_68,2);
  if (__fd < 0) {
    uVar2 = logsystem_get_level();
    if (uVar2 < 3) {
      return -1;
    }
    printf("[Bt_Stack][bt_uart]Open UART failed!,fd = %d\n",__fd);
    return -1;
  }
  local_5c.c_cc._11_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_5c.c_cflag = *(tcflag_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_5c.c_lflag = *(tcflag_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5c.c_cc[0x1f] = '\0';
  local_5c._49_3_ = 0;
  local_5c.c_iflag = 0;
  local_5c.c_ispeed = 0;
  local_5c.c_line = '\0';
  local_5c.c_cc[0] = '\0';
  local_5c.c_cc[1] = '\0';
  local_5c.c_cc[2] = '\0';
  local_5c.c_cc[7] = '\0';
  local_5c.c_cc[8] = '\0';
  local_5c.c_cc[9] = '\0';
  local_5c.c_cc[10] = '\0';
  local_5c.c_cc[0xf] = '\0';
  local_5c.c_cc[0x10] = '\0';
  local_5c.c_cc[0x11] = '\0';
  local_5c.c_cc[0x12] = '\0';
  local_5c.c_cc[0x17] = '\0';
  local_5c.c_cc[0x18] = '\0';
  local_5c.c_cc[0x19] = '\0';
  local_5c.c_cc[0x1a] = '\0';
  local_5c.c_oflag = local_5c.c_cc._11_4_;
  local_5c.c_cc._3_4_ = local_5c.c_cc._11_4_;
  local_5c.c_cc._19_4_ = local_5c.c_cc._11_4_;
  local_5c.c_cc._27_4_ = local_5c.c_cc._11_4_;
  local_5c.c_ospeed = local_5c.c_cc._11_4_;
  if (iVar1 == 0x9600) {
    uVar2 = 0xf;
  }
  else if (iVar1 < 0x9601) {
    if (iVar1 == 0x2580) {
      uVar2 = 0xd;
    }
    else if (iVar1 == 0x4b00) {
      uVar2 = 0xe;
    }
    else {
      if (iVar1 != 0x12c0) goto LAB_00010c38;
      uVar2 = 0xc;
    }
  }
  else if (iVar1 == 0x1c200) {
    uVar2 = 0x1002;
  }
  else {
    if (iVar1 != 0xe1000) {
LAB_00010c38:
      BtUart_close(__fd);
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) {
        return -1;
      }
      puts("[Bt_Stack][bt_uart]Unkown baude!");
      return -1;
    }
    uVar2 = 0x1007;
  }
  local_5c.c_cflag = uVar2 | 0x8b0;
  if (iVar5 == 0) {
LAB_00010c80:
    switch(iVar4) {
    case 5:
      local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf;
      break;
    case 6:
      local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf | 0x10;
      break;
    case 7:
      local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf | 0x20;
      break;
    case 8:
      local_5c.c_cflag = local_5c.c_cflag | 0x30;
      break;
    default:
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) goto LAB_00010d30;
      __s = "[Bt_Stack][bt_uart]Unkown bits!";
      goto LAB_00010cae;
    }
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        uVar2 = logsystem_get_level();
        if (uVar2 < 3) goto LAB_00010d30;
        __s = "[Bt_Stack][bt_uart]Unkown stop!";
        goto LAB_00010cae;
      }
      local_5c.c_cflag = local_5c.c_cflag | 0x40;
    }
    local_5c.c_iflag = 0;
    local_5c.c_oflag = 0;
    local_5c.c_lflag = 0;
    local_5c.c_cc._3_2_ = SUB42(local_5c.c_cc._11_4_,0);
    local_5c.c_cc[5] = '\x05';
    local_5c.c_cc[6] = 0x80;
    tcflush(__fd,2);
    iVar1 = tcsetattr(__fd,0,&local_5c);
    if (-1 < iVar1) {
      return __fd;
    }
  }
  else {
    if (iVar5 == 1) {
      local_5c.c_cflag = uVar2 | 0x800008b0;
      goto LAB_00010c80;
    }
    uVar2 = logsystem_get_level();
    if (uVar2 < 3) goto LAB_00010d30;
    __s = "[Bt_Stack][bt_uart]Unkown flow ctrl parameter!";
LAB_00010cae:
    puts(__s);
  }
LAB_00010d30:
  BtUart_close(__fd);
  return -1;
}
