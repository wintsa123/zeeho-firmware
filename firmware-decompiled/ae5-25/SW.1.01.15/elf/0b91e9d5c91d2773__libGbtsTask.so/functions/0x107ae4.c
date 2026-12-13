// 功能：启动 tun。
// 名称：start_tun
// 地址：0x107ae4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void start_tun(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  char local_44 [16];
  ushort local_34;
  undefined2 uStack_32;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  memset(tun_name,0,0x10);
  snprintf(tun_name,0x10,"%s",param_1);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x303108,tun_name);
  }
  if (-1 < DAT_0046d4cc) {
    close(DAT_0046d4cc);
  }
  iVar1 = open("/dev/tun",0x802);
  if (iVar1 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      __android_log_print(6,&DAT_002fd634,0x303124,pcVar6);
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      __android_log_print(6,&DAT_002fd634,0x303140,pcVar6);
    }
    iVar2 = -1;
  }
  else {
    uStack_32 = 0;
    local_44[0] = '\0';
    local_44[1] = '\0';
    local_44[2] = '\0';
    local_44[3] = '\0';
    local_44[4] = '\0';
    local_44[5] = '\0';
    local_44[6] = '\0';
    local_44[7] = '\0';
    local_44[8] = '\0';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = '\0';
    local_44[0xd] = '\0';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_30 = 0;
    uStack_2e = 0;
    local_2c = 0;
    local_28 = 0;
    local_34 = 0x1002;
    if (tun_name[0] != '\0') {
      strncpy(local_44,tun_name,0x10);
    }
    iVar2 = ioctl(iVar1,0x400454ca,local_44);
    if (iVar2 < 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __android_log_print(6,&DAT_002fd634,0x303160,pcVar6);
      }
      iVar2 = -1;
      close(iVar1);
    }
    else {
      strcpy(tun_name,local_44);
      iVar2 = iVar1;
    }
  }
  DAT_0046d4cc = iVar2;
  if (iVar2 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,0x303174);
    }
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,0x303198,tun_name);
    }
    iVar1 = DAT_0046d4cc;
    local_44[0] = '\0';
    local_44[1] = '\0';
    local_44[2] = '\0';
    local_44[3] = '\0';
    local_44[4] = '\0';
    local_44[5] = '\0';
    local_44[6] = '\0';
    local_44[7] = '\0';
    local_44[8] = '\0';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = '\0';
    local_44[0xd] = '\0';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = 0;
    uStack_32 = 0;
    local_30 = 0;
    uStack_2e = 0;
    local_2c = 0;
    local_28 = 0;
    strcpy(local_44,param_1);
    uStack_2e = *(undefined2 *)(param_2 + 1);
    uStack_32 = (undefined2)*param_2;
    local_30 = (undefined2)((uint)*param_2 >> 0x10);
    local_34 = 1;
    iVar1 = ioctl(iVar1,0x8924,local_44);
    if (iVar1 != 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,0x3031b0);
      }
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,0x3031c0);
      }
    }
    iVar1 = socket(2,1,0);
    if (iVar1 < 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        piVar5 = __errno_location();
        __android_log_print(6,&DAT_002fd634,"Error create socket :%d\n",*piVar5);
      }
    }
    else {
      strcpy(local_44,tun_name);
      iVar2 = ioctl(iVar1,0x8913,local_44);
      if (iVar2 < 0) {
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          piVar5 = __errno_location();
          __android_log_print(6,&DAT_002fd634,0x3031d0,tun_name,*piVar5);
        }
      }
      else {
        local_34 = local_34 | 1;
        iVar1 = ioctl(iVar1,0x8914,local_44);
        if (iVar1 < 0) {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            piVar5 = __errno_location();
            __android_log_print(6,&DAT_002fd634,0x3031d0,tun_name,*piVar5);
          }
        }
        else {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,0x3031e4,tun_name);
          }
        }
      }
    }
    DAT_0047b08c = 1;
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
      pthread_create(&tun_tid,(pthread_attr_t *)0x0,tun_thread,(void *)0x0);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,0x3031f4,tun_tid,ip_tid);
        uVar4 = 0;
        goto LAB_00107c98;
      }
    }
    else {
      _Var3 = fork();
      if (_Var3 == 0) {
        piVar5 = __errno_location();
        *piVar5 = 0;
        execlp("ndc","ndc","resolver","setnetdns",tun_name,0x30321c,"114.114.114.114",0);
        if (((*piVar5 != 0) && (iVar1 = ap_is_log_enable(), iVar1 != 0)) &&
           (iVar1 = get_log_level(), 1 < iVar1)) {
          pcVar6 = strerror(*piVar5);
          __android_log_print(4,&DAT_002fd634,0x30322c,tun_name,pcVar6);
        }
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      pthread_create(&tun_tid,(pthread_attr_t *)0x0,tun_thread,(void *)0x0);
      pthread_create(&ip_tid,(pthread_attr_t *)0x0,update_ip_thread,(void *)0x0);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,0x3031f4,tun_tid,ip_tid);
      }
    }
    uVar4 = 0;
  }
LAB_00107c98:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
