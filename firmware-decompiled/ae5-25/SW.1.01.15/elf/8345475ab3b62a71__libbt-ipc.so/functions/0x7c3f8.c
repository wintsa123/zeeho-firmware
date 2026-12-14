// 功能：加载并初始化蓝牙厂商私有库：根据模块类型选择芯片/配置，读取固件配置和串口信息，dlopen 厂商库、解析 bt_chipset_vnd_init 并创建初始化线程。
// 名称：FUN_0007c3f8
// 地址：0x7c3f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0007c3f8(undefined4 param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  size_t sVar3;
  FILE *__stream;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  pthread_t local_3bc;
  int local_3b8;
  undefined4 uStack_3b4;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  char local_3a8 [4];
  undefined4 local_3a4;
  char local_3a0 [120];
  char acStack_328 [4];
  char acStack_324 [252];
  pthread_attr_t local_228 [14];

  local_3a8[0] = '\0';
  local_3a8[1] = '\0';
  local_3a8[2] = '\0';
  local_3a8[3] = '\0';
  memset(&local_3a4,0,0x7c);
  DAT_000d8098._4_4_ = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_000d80a0._0_4_ = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  _DAT_000d80b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_000d8094 = -1;
  DAT_000d8098._0_4_ = 0;
  DAT_000d80a0._4_4_ = 0;
  iVar6 = 0;
  DAT_000d80a8 = DAT_000d8098._4_4_;
  DAT_000d80ac = (int)DAT_000d80a0;
  while( true ) {
    iVar7 = iVar6 + 1;
    uVar2 = read_folder("/sys/bus/sdio/devices/",acStack_328,iVar6);
    if (uVar2 != 0) break;
    bw_debug(0,"sdio itf:%s",acStack_328);
    sVar3 = strlen(acStack_328);
    builtin_strncpy(acStack_328 + sVar3,"/uev",4);
    builtin_strncpy(acStack_324 + sVar3,"ent",4);
    __stream = fopen(acStack_328,"r");
    iVar6 = iVar7;
    if (__stream != (FILE *)0x0) {
      fseek(__stream,0,2);
      uVar4 = ftell(__stream);
      fseek(__stream,0,0);
      if (uVar4 != 0) {
        local_228[0].__align = uVar2;
        memset(local_228[0].__size + 4,0,0x1fc);
        sVar3 = 0x1ff;
        if (uVar4 < 0x200) {
          sVar3 = uVar4;
        }
        fread(local_228,sVar3,1,__stream);
        pcVar5 = strstr(local_228[0].__size,"aic");
        if (pcVar5 != (char *)0x0) {
          bt_module_aicbt_selected = 1;
          break;
        }
      }
      fclose(__stream);
    }
  }
  iVar6 = access("/dev/aicbt_dev",4);
  if (iVar6 == 0) {
    bw_debug(0,"found /dev/aicbt_dev");
    bt_module_aicbt_selected = 1;
  }
  pcVar5 = (char *)get_global_config(2);
  iVar6 = strcmp(pcVar5,"BW150");
  if (iVar6 == 0) {
LAB_0007c536:
    uVar2 = get_global_config(2);
    bw_debug(0,"MODULE_TYPE:%s.",uVar2);
    bt_module_aicbt_selected = 1;
  }
  else {
    pcVar5 = (char *)get_global_config(2);
    iVar6 = strcmp(pcVar5,"BW151");
    if (iVar6 == 0) goto LAB_0007c536;
    pcVar5 = (char *)get_global_config(2);
    iVar6 = strcmp(pcVar5,"BW157");
    if (iVar6 == 0) goto LAB_0007c536;
    pcVar5 = (char *)get_global_config(2);
    iVar6 = strcmp(pcVar5,"BW3581");
    if (iVar6 == 0) goto LAB_0007c536;
    pcVar5 = (char *)get_global_config(2);
    iVar6 = strcmp(pcVar5,"BW3582");
    if (iVar6 == 0) goto LAB_0007c536;
    pcVar5 = (char *)get_global_config(2);
    iVar6 = strcmp(pcVar5,"BW3583");
    if (iVar6 == 0) goto LAB_0007c536;
  }
  iVar6 = access("/dev/rtkbt_dev",4);
  if (iVar6 == 0) {
    bw_debug(0,"found /dev/rtkbt_dev");
  }
  if (bt_module_aicbt_selected == 0) {
    pcVar5 = "realtek";
  }
  else {
    pcVar5 = "aic";
  }
  bw_debug(0,"%s selected",pcVar5);
  if (bt_module_aicbt_selected == 0) {
    puVar8 = &DAT_000d58ac;
    do {
      puVar9 = puVar8 + 1;
      uVar2 = *puVar8;
      bw_debug(0,"openning %s",uVar2);
      DAT_000d80a0._0_4_ = dlopen(uVar2,2);
      if ((int)DAT_000d80a0 != 0) goto LAB_0007c604;
      uVar2 = dlerror();
      bw_debug(0,"%s unable to open vendor lib: %s","bt_chipset_vnd_init",uVar2);
      puVar8 = puVar9;
    } while (puVar9 != (undefined4 *)&DAT_000d58b8);
  }
  else {
    bw_debug(0,"openning %s","libaicvnd.so");
    DAT_000d80a0._0_4_ = dlopen("libaicvnd.so",2);
    if ((int)DAT_000d80a0 != 0) goto LAB_0007c604;
    uVar2 = dlerror();
    bw_debug(0,"%s unable to open vendor lib: %s","bt_chipset_vnd_init",uVar2);
    bw_debug(0,"openning %s","libbw151.so");
    DAT_000d80a0._0_4_ = dlopen("libbw151.so",2);
    if ((int)DAT_000d80a0 != 0) goto LAB_0007c604;
    uVar2 = dlerror();
    bw_debug(0,"%s unable to open vendor lib: %s","bt_chipset_vnd_init",uVar2);
  }
  if ((int)DAT_000d80a0 == 0) {
    DAT_000d8094 = 0xffffffff;
    DAT_000d8098._4_4_ = 0xffffffff;
    DAT_000d80a0._4_4_ = (int)DAT_000d80a0;
    return 0xffffffff;
  }
LAB_0007c604:
  dlerror();
  DAT_000d80a0._4_4_ = dlsym((int)DAT_000d80a0,"BLUETOOTH_VENDOR_LIB_INTERFACE");
  if (DAT_000d80a0._4_4_ == 0) {
    uVar2 = dlerror();
    bw_debug(0,"%s unable to find symbol %s : %s","bt_chipset_vnd_init",
             "BLUETOOTH_VENDOR_LIB_INTERFACE",uVar2);
  }
  else {
    rtl_override_vendor_setting();
    pcVar5 = (char *)get_global_config(0);
    if (*pcVar5 != '\0') {
      local_228[0].__align = 0;
      memset(local_228[0].__size + 4,0,0x7c);
      pcVar5 = (char *)get_global_config(0);
      strcpy(local_228[0].__size,pcVar5);
      sVar3 = strlen(local_228[0].__size);
      if (1 < sVar3) {
        pcVar5 = local_228[0].__size + sVar3;
        do {
          pcVar5 = pcVar5 + -1;
          if (*pcVar5 == '/') break;
          *pcVar5 = '\0';
        } while (local_228[0].__size + 1 != pcVar5);
      }
      builtin_strncpy(local_3a8,"fwdi",4);
      local_3a4._0_1_ = 'r';
      local_3a4._1_1_ = '=';
      strcpy((char *)((int)&local_3a4 + 2),local_228[0].__size);
      bw_debug(0,"set:%s",local_3a8);
      iVar6 = (**(code **)(DAT_000d80a0._4_4_ + 8))(0xc,local_3a8);
      if (iVar6 != 0) {
        bw_debug(0,"%s,line:[%d],failed:[%d]","bt_chipset_vnd_init",0x23a,iVar6);
      }
    }
    pcVar5 = (char *)get_global_config(1);
    if (*pcVar5 != '\0') {
      builtin_strncpy(local_3a8,"cfgd",4);
      local_3a4 = 0x3d7269;
      pcVar5 = (char *)get_global_config(1);
      strcat(local_3a8,pcVar5);
      bw_debug(0,"set:%s",local_3a8);
      iVar6 = (**(code **)(DAT_000d80a0._4_4_ + 8))(0xc,local_3a8);
      if (iVar6 != 0) {
        bw_debug(0,"%s,line:[%d],failed:[%d]","bt_chipset_vnd_init",0x242,iVar6);
      }
      builtin_strncpy(local_3a8,"cfgf",4);
      local_3a4._0_1_ = 'i';
      local_3a4._1_1_ = 'l';
      local_3a4._2_1_ = 'e';
      local_3a4._3_1_ = '=';
      local_3a0[0] = '\0';
      pcVar5 = (char *)get_global_config(1);
      strcat(local_3a8,pcVar5);
      sVar3 = strlen(local_3a8);
      builtin_strncpy(local_3a8 + sVar3,"rtkbt.co",8);
      local_3a0[sVar3 + 2] = '\0';
      (local_3a0 + sVar3)[0] = 'n';
      (local_3a0 + sVar3)[1] = 'f';
      bw_debug(0,"set:%s",local_3a8);
      iVar6 = (**(code **)(DAT_000d80a0._4_4_ + 8))(0xc,local_3a8);
      if (iVar6 != 0) {
        bw_debug(0,"%s,line:[%d],failed:[%d]","bt_chipset_vnd_init",0x248,iVar6);
      }
    }
    iVar6 = (**(code **)(DAT_000d80a0._4_4_ + 4))(&DAT_000d58b8,param_1);
    if (iVar6 == 0) {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0xffffffffffffffff;
      auVar1 = auVar1 << 0x40 | auVar1;
      local_3b8 = *(int *)auVar1;
      uStack_3b4 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      local_3b0 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
      uStack_3ac = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
      iVar7 = (**(code **)(DAT_000d80a0._4_4_ + 8))(3,&local_3b8);
      if (iVar7 == 1) {
        DAT_000d8094 = local_3b8;
        if (local_3b8 == -1) {
          bw_debug(0,"%s unable to open serial port","bt_chipset_vnd_init");
        }
        else {
          bw_debug(0,"%s serial port:%d","bt_chipset_vnd_init");
          DAT_000d8098._4_4_ = iVar6;
          bw_debug(0,"creat-thread:%p",&DAT_0007c11d);
          pthread_attr_init(local_228);
          pthread_attr_setdetachstate(local_228,1);
          iVar6 = pthread_create(&local_3bc,local_228,(__start_routine *)&DAT_0007c11d,&DAT_000d8094
                                );
          bw_debug(0,"start-thread:0x%08x,%d",local_3bc,iVar6);
          pthread_attr_destroy(local_228);
          if (iVar6 == 0) {
            DAT_000d8098._0_4_ = iVar6;
            libMessageSendLater(&DAT_0007cc0d,0,200);
            return 0;
          }
          bw_debug(0,"%s unable to cfg fw: %d","bt_chipset_vnd_init",iVar6);
        }
      }
      else {
        bw_debug(0,"%s opened wrong number of ports: %d","bt_chipset_vnd_init",iVar7);
      }
    }
    else {
      bw_debug(0,"%s unable to initialize vendor library: %d","bt_chipset_vnd_init",iVar6);
    }
  }
  DAT_000d8098._4_4_ = 0xffffffff;
  DAT_000d80a0._4_4_ = 0;
  if ((int)DAT_000d80a0 != 0) {
    dlclose();
    DAT_000d80a0._0_4_ = 0;
  }
  DAT_000d8094 = 0xffffffff;
  return 0xffffffff;
}
