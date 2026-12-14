// 功能：按全局配置初始化 BPIO/GPIO 引脚：支持 gpio sysfs 导出、rfkill state 文件、sp_gpio 和 GPIO ioctl 四种模式并保存引脚号与文件描述符。
// 名称：FUN_00031c54
// 地址：0x31c54
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00031c54(void)

{
  char *pcVar1;
  int iVar2;
  int __fd;
  ssize_t sVar3;
  size_t sVar4;
  size_t sVar5;
  int *piVar6;
  char *pcVar7;
  char *local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  pcVar1 = (char *)get_global_config(7);
  iVar2 = strcmp(pcVar1,"rfkill");
  if (iVar2 != 0) {
    sVar4 = strlen(pcVar1);
    if (4 < sVar4) {
      if (((*pcVar1 == 'g') && (pcVar1[1] == 'p')) && ((pcVar1[2] == 'i' && (pcVar1[3] == 'o')))) {
        uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_a8 = 0;
        uStack_a4 = 0;
        local_68 = 0;
        local_74 = 0;
        local_34 = 0;
        local_64 = 0;
        local_94 = 0;
        local_8c = 0;
        local_84 = 0;
        local_7c = 0;
        uStack_70 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_90 = uStack_a0;
        uStack_88 = uStack_a0;
        uStack_80 = uStack_a0;
        uStack_78 = uStack_a0;
        uStack_6c = uStack_a0;
        uStack_60 = uStack_a0;
        uStack_5c = uStack_9c;
        uStack_58 = uStack_98;
        uStack_50 = uStack_a0;
        uStack_48 = uStack_a0;
        uStack_40 = uStack_a0;
        uStack_38 = uStack_a0;
        uStack_2c = uStack_a0;
        sVar4 = strlen(pcVar1);
        memcpy(&local_68,pcVar1 + 4,sVar4 - 4);
        local_a8._0_1_ = '/';
        local_a8._1_1_ = 's';
        local_a8._2_1_ = 'y';
        local_a8._3_1_ = 's';
        uStack_a4._0_1_ = '/';
        uStack_a4._1_1_ = 'c';
        uStack_a4._2_1_ = 'l';
        uStack_a4._3_1_ = 'a';
        uStack_a0._0_1_ = 's';
        uStack_a0._1_1_ = 's';
        uStack_a0._2_1_ = '/';
        uStack_a0._3_1_ = 'g';
        uStack_9c._0_1_ = 'p';
        uStack_9c._1_1_ = 'i';
        uStack_9c._2_1_ = 'o';
        uStack_9c._3_1_ = '/';
        uStack_98._0_1_ = 'e';
        uStack_98._1_1_ = 'x';
        uStack_98._2_1_ = 'p';
        uStack_98._3_1_ = 'o';
        local_94 = CONCAT13(local_94._3_1_,0x7472);
        iVar2 = open((char *)&local_a8,1);
        if (iVar2 < 0) {
          piVar6 = __errno_location();
          pcVar1 = strerror(*piVar6);
          bw_debug(0,"bpio_init open(%s) for export failed: %s (%d)",&local_a8,pcVar1,*piVar6);
        }
        else {
          write(iVar2,&local_68,0x40);
          close(iVar2);
        }
        uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_a8 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_94 = uStack_a4;
        local_8c = uStack_a4;
        local_84 = uStack_a4;
        local_7c = uStack_a4;
        local_74 = uStack_a4;
        uStack_6c = uStack_a4;
        sprintf((char *)&local_a8,"/sys/class/gpio/gpio%s/direction",(char *)&local_68);
        iVar2 = open((char *)&local_a8,1);
        if (iVar2 < 0) {
          piVar6 = __errno_location();
          pcVar1 = strerror(*piVar6);
          bw_debug(0,"bpio_init open(%s) for dir failed: %s (%d)",&local_a8,pcVar1,*piVar6);
        }
        else {
          write(iVar2,"out",4);
          close(iVar2);
        }
        uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_a8 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_94 = uStack_a4;
        local_8c = uStack_a4;
        local_84 = uStack_a4;
        local_7c = uStack_a4;
        local_74 = uStack_a4;
        uStack_6c = uStack_a4;
        sprintf((char *)&local_a8,"/sys/class/gpio/gpio%s/value",(char *)&local_68);
        iVar2 = open((char *)&local_a8,1);
        if (iVar2 < 0) {
          piVar6 = __errno_location();
          pcVar1 = strerror(*piVar6);
          bw_debug(0,"bpio_init open(%s) for val failed: %s (%d)",&local_a8,pcVar1,*piVar6);
          return;
        }
        write(iVar2,&DAT_0009f7d4,2);
        DAT_000d762c = iVar2;
        bw_debug(0,"bpio_init open(%s) success: fd (%d)",&local_68,iVar2);
        return;
      }
      if ((7 < sVar4) && (local_68 = memcmp(pcVar1,"sp_gpio",7), local_68 == 0)) {
        sVar4 = cmdGetParameterLen(pcVar1,sVar4 & 0xffff);
        sVar5 = strlen(pcVar1);
        cmdGetSubParameter(1,pcVar1,sVar5 & 0xffff,&local_a8,&local_ac);
        if (sVar4 == 0) {
          return;
        }
        if (((uint)local_ac & 0xffff) == 0) {
          return;
        }
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_34 = 0;
        local_64 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_50 = uStack_60;
        uStack_48 = uStack_60;
        uStack_40 = uStack_60;
        uStack_38 = uStack_60;
        uStack_2c = uStack_60;
        memcpy(&local_68,pcVar1,sVar4);
        DAT_000d7628 = str2dec(local_a8,(uint)local_ac & 0xffff);
        if (DAT_000d7628 < 0) {
          bw_debug(0,"bpio_init ioctl invalid io(%d)");
          return;
        }
        bw_debug(0,"bpio_init ioctl io(%d)");
        return;
      }
    }
    sVar4 = cmdGetParameterLen(pcVar1,sVar4 & 0xffff);
    sVar5 = strlen(pcVar1);
    cmdGetSubParameter(1,pcVar1,sVar5 & 0xffff,&local_a8,&local_ac);
    if ((sVar4 != 0) && (((uint)local_ac & 0xffff) != 0)) {
      uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_34 = 0;
      local_68 = 0;
      local_64 = 0;
      local_54 = 0;
      local_4c = 0;
      local_44 = 0;
      local_3c = 0;
      uStack_30 = 0;
      uStack_50 = uStack_60;
      uStack_48 = uStack_60;
      uStack_40 = uStack_60;
      uStack_38 = uStack_60;
      uStack_2c = uStack_60;
      memcpy(&local_68,pcVar1,sVar4);
      DAT_000d7628 = str2dec(local_a8,(uint)local_ac & 0xffff);
      if (DAT_000d7628 < 0) {
        bw_debug(0,"bpio_init ioctl invalid io(%d)",DAT_000d7628);
      }
      else {
        iVar2 = open((char *)&local_68,2);
        if (iVar2 < 0) {
          piVar6 = __errno_location();
          pcVar1 = strerror(*piVar6);
          bw_debug(0,"bpio_init ioctl(%s) failed: %s (%d)",&local_68,pcVar1,*piVar6);
        }
        else {
          DAT_000d762c = iVar2;
          iVar2 = ioctl(iVar2,0xc0045390,&DAT_000d7628);
          if (iVar2 < 0) {
            bw_debug(0,"ioctl fail GPIO_IOC_FIRST_1");
          }
          iVar2 = ioctl(DAT_000d762c,0xc0045392);
          if (iVar2 != 0) {
            bw_debug(0,"ioctl fail GPIO_IOC_MASTER_1");
          }
          iVar2 = ioctl(DAT_000d762c,0xc0045394);
          if (iVar2 != 0) {
            bw_debug(0,"ioctl fail GPIO_IOC_SET_OE");
          }
          bw_debug(0,"bpio_init ioctl(%s:%d) success: fd (%d)",&local_68,DAT_000d7628,DAT_000d762c);
        }
      }
    }
    return;
  }
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_74 = 0;
  local_34 = 0;
  uStack_a4 = 0;
  local_94 = 0;
  local_8c = 0;
  local_84 = 0;
  local_7c = 0;
  uStack_70 = 0;
  local_64 = 0;
  uStack_30 = 0;
  local_54 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  iVar2 = 0;
  local_ac = (char *)0x0;
  local_a8 = 0;
  local_68 = 0;
  uStack_90 = uStack_a0;
  uStack_88 = uStack_a0;
  uStack_80 = uStack_a0;
  uStack_78 = uStack_a0;
  uStack_6c = uStack_a0;
  uStack_60 = uStack_a0;
  uStack_5c = uStack_9c;
  uStack_58 = uStack_98;
  uStack_50 = uStack_a0;
  uStack_48 = uStack_a0;
  uStack_40 = uStack_a0;
  uStack_38 = uStack_a0;
  uStack_2c = uStack_a0;
  while( true ) {
    snprintf((char *)&local_a8,0x40,"/sys/class/rfkill/rfkill%d/type",iVar2);
    __fd = open((char *)&local_a8,0);
    if (__fd < 0) {
      piVar6 = __errno_location();
      pcVar1 = strerror(*piVar6);
      bw_debug(0,"bpio_init open(%s) failed: %s (%d)",&local_a8,pcVar1,*piVar6);
      return;
    }
    sVar3 = read(__fd,&local_68,0x40);
    close(__fd);
    if ((((8 < sVar3) && (local_68 == 0x65756c62)) && (local_64 == 0x746f6f74)) &&
       ((char)uStack_60 == 'h')) break;
    iVar2 = iVar2 + 1;
    if (local_ac != (char *)0x0) {
LAB_00031d30:
      __fd = open(local_ac,2);
      if (__fd < 0) {
        piVar6 = __errno_location();
        pcVar1 = local_ac;
        pcVar7 = strerror(*piVar6);
        bw_debug(0,"bpio_init open(%s) for write failed: %s (%d)",pcVar1,pcVar7,*piVar6);
        return;
      }
LAB_00031d40:
      DAT_000d762c = __fd;
      bw_debug(0,"bpio_init open(%s) success: fd (%d)",local_ac,__fd);
      return;
    }
  }
  asprintf(&local_ac,"/sys/class/rfkill/rfkill%d/state",iVar2);
  if (local_ac == (char *)0x0) goto LAB_00031d40;
  goto LAB_00031d30;
}
