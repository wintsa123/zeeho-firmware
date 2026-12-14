// 功能：实现 upio_set_bluetooth_power：设置、写入或发送数据；调用 snprintf、open、read、close、asprintf，使用字符串 "/sys/class/rfkill/rfkill%d/type"，并访问全局量 DAT_000354b8，根据条件分支处理。
// 名称：upio_set_bluetooth_power
// 地址：0x18b88
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int upio_set_bluetooth_power(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  int __fd;
  int iVar3;
  undefined1 local_71;
  int local_70;
  int local_6c;
  char local_68;
  char acStack_60 [64];

  if (param_1 == 1) {
    local_71 = 0x31;
  }
  else {
    local_71 = 0x30;
  }
  if (DAT_000354b8 == -1) {
    iVar1 = 0;
    while( true ) {
      snprintf(acStack_60,0x40,"/sys/class/rfkill/rfkill%d/type",iVar1);
      __fd = open(acStack_60,0);
      iVar3 = -1;
      if (__fd < 0) break;
      sVar2 = read(__fd,&local_70,0x10);
      close(__fd);
      if ((((8 < sVar2) && (local_70 == 0x65756c62)) && (local_6c == 0x746f6f74)) &&
         (local_68 == 'h')) {
        DAT_000354b8 = iVar1;
        asprintf(&DAT_0003ce40,"/sys/class/rfkill/rfkill%d/state",iVar1);
        goto LAB_00018ba4;
      }
      iVar1 = iVar1 + 1;
    }
  }
  else {
LAB_00018ba4:
    iVar1 = open(DAT_0003ce40,1);
    if (iVar1 < 0) {
      iVar3 = -1;
    }
    else {
      sVar2 = write(iVar1,&local_71,1);
      iVar3 = sVar2 >> 0x1f;
      close(iVar1);
    }
  }
  return iVar3;
}
