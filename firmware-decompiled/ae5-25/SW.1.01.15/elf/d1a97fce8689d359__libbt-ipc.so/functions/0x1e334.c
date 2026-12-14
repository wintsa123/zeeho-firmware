// 功能：实现 BTSrv_connect：初始化、分配或创建对象并建立所需关联；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，按多分支选择处理路径。
// 名称：BTSrv_connect
// 地址：0x1e334
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_connect(BTAddr_ *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  byte *__s;
  byte *pbVar3;
  char *local_1cc;
  int local_19c;
  byte local_194;
  byte local_193 [35];
  int local_170;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined2 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined1 local_62;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  local_a0 = 0;
  local_9c = 0;
  local_2c = __stack_chk_guard;
  local_98 = 0;
  local_94 = 0;
  BTAddr_t_to_str(param_1,(char *)&local_a0);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s addr:%s profile:%d","BTSrv_connect",&local_a0,param_2);
  }
  switch(param_2) {
  case 0:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    set_snd_acl_disconnect_by_addr(param_1,false);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
    cmd_write((BTAddr_ *)0x0,"SC",(char *)&local_a0);
    break;
  case 1:
    cmd_write((BTAddr_ *)0x0,"PC",(char *)&local_a0);
    break;
  case 2:
    cmd_write((BTAddr_ *)0x0,"DC",(char *)&local_a0);
    break;
  case 3:
  case 5:
    __s = &local_194;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_62 = 0;
    memset(__s,0,0xf1);
    BTSrv_getDeviceUuid(param_1,__s);
    if (local_194 < 0x10) {
      pbVar3 = (byte *)&local_50;
      local_60 = 0;
      local_5c = 0xdefacade;
      local_58 = 0xafdecade;
      local_54 = 0xfecacade;
      do {
        pbVar3 = pbVar3 + -1;
        __s = __s + 1;
        *__s = *pbVar3;
      } while (__s != local_193 + 0xf);
      local_194 = 0x10;
      snprintf((char *)&local_90,0x2f,
               "%s%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X",
               (char *)&local_a0,0,0,0,0,0xde,0xca,0xfa,0xde,0xde,0xca,0xde,0xaf,0xde,0xca,0xca,0xfe
              );
    }
    else {
      snprintf((char *)&local_90,0x2f,
               "%s%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X",
               (char *)&local_a0,(uint)local_193[0xf],(uint)local_193[0xe],(uint)local_193[0xd],
               (uint)local_193[0xc],(uint)local_193[0xb],(uint)local_193[10],(uint)local_193[9],
               (uint)local_193[8],(uint)local_193[7],(uint)local_193[6],(uint)local_193[5],
               (uint)local_193[4],(uint)local_193[3],(uint)local_193[2],(uint)local_193[1],
               (uint)local_193[0]);
    }
    local_1cc = (char *)&local_90;
    puVar2 = spp_device;
    local_19c = 0;
    do {
      iVar1 = is_log_enable();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        iVar1 = is_log_enable();
      }
      else {
        __android_log_print(4,"goc-ipc","pstBtAddr:%02x:%02x:%02x:%02x:%02x:%02x",*param_1,
                            param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
        iVar1 = is_log_enable();
      }
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","spp_addr:%02x:%02x:%02x:%02x:%02x:%02x",puVar2[9],
                            puVar2[10],puVar2[0xb],puVar2[0xc],puVar2[0xd],puVar2[0xe]);
      }
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_4c = 0;
      local_50 = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      sprintf((char *)&local_60,"%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
              (uint)(byte)puVar2[0x10],(uint)(byte)puVar2[0x11],(uint)(byte)puVar2[0x12],
              (uint)(byte)puVar2[0x13],(uint)(byte)puVar2[0x14],(uint)(byte)puVar2[0x15],
              (uint)(byte)puVar2[0x16],(uint)(byte)puVar2[0x17],(uint)(byte)puVar2[0x18],
              (uint)(byte)puVar2[0x19],(uint)(byte)puVar2[0x1a],(uint)(byte)puVar2[0x1b],
              (uint)(byte)puVar2[0x1c],(uint)(byte)puVar2[0x1d],(uint)(byte)puVar2[0x1e],
              (uint)(byte)puVar2[0x1f]);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","connect str_uuid:%s,spp_uuid:%s",local_1cc,&local_60);
      }
      if (((puVar2[8] != '\0') && (iVar1 = addr_equal(param_1,(BTAddr_ *)(puVar2 + 9)), iVar1 != 0))
         && (iVar1 = memcmp(local_193 + 1,puVar2 + 0x11,0xf), iVar1 == 0)) {
        iVar1 = is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,"goc-ipc","this uuid already connected");
        }
        break;
      }
      puVar2 = puVar2 + 0x104;
      local_19c = local_19c + 1;
    } while (local_19c != 8);
    cmd_write((BTAddr_ *)0x0,"SP",local_1cc);
    break;
  case 4:
    iVar1 = BTSrv_getRemoteDevice(param_1,&local_194);
    if ((iVar1 == 0) && (local_170 == 0x54c)) {
      cmd_write((BTAddr_ *)0x0,"BH",(char *)&local_a0);
    }
    else {
      cmd_write((BTAddr_ *)0x0,"HC",(char *)&local_a0);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
