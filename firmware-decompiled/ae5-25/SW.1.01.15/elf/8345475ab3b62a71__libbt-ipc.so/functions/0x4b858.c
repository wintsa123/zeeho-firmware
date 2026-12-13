// 功能：功能未能确认；可见对 le_server_uuid_for_handle、bw_debug 的调用。
// 名称：FUN_0004b858
// 地址：0x4b858
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint FUN_0004b858(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined4 __src;
  char cVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  void *__src_00;
  int iVar5;
  int iVar6;
  char local_58 [8];
  undefined4 uStack_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar2 = le_server_uuid_for_handle(param_2);
  bw_debug(0,"att_read_callback,handle=0x%04x,uuid=0x%04x",param_2,uVar2);
  __src = thePeripheral._92_4_;
  if (uVar2 < 0x2a2a) {
    if (uVar2 < 0x2a24) {
      if (uVar2 == 0x2902) {
        if (param_4 != (char *)0x0) {
          bw_debug(0,"read client config,handle=0x%04x",param_2);
          little_endian_store_16(param_4,0,1);
          return 2;
        }
      }
      else if (((uVar2 == 0x2a00) && (param_4 != (char *)0x0)) && (thePeripheral._92_4_ != 0)) {
        sVar3 = strlen((char *)thePeripheral._92_4_);
        memcpy(param_4,(void *)__src,sVar3);
        sVar3 = strlen((char *)thePeripheral._92_4_);
        return sVar3 & 0xffff;
      }
    }
    else {
      switch(uVar2) {
      case 0x2a24:
        if ((param_4 != (char *)0x0) && (pcVar4 = (char *)get_global_config(2), *pcVar4 != '\0')) {
          __src_00 = (void *)get_global_config(2);
          pcVar4 = (char *)get_global_config(2);
          sVar3 = strlen(pcVar4);
          memcpy(param_4,__src_00,sVar3);
          pcVar4 = (char *)get_global_config(2);
          sVar3 = strlen(pcVar4);
          return sVar3 & 0xffff;
        }
        break;
      case 0x2a25:
        iVar6 = 0;
        pcVar4 = local_58;
        do {
          iVar5 = app_get_database();
          cVar1 = char_for_nibble(*(byte *)(iVar5 + iVar6 + 0x18) >> 4);
          *pcVar4 = cVar1;
          iVar5 = app_get_database();
          iVar5 = iVar5 + iVar6;
          iVar6 = iVar6 + 1;
          cVar1 = char_for_nibble(*(byte *)(iVar5 + 0x18) & 0xf);
          pcVar4[1] = cVar1;
          pcVar4 = pcVar4 + 2;
        } while (iVar6 != 6);
        local_4c = local_4c & 0xffffff00;
        if (param_4 != (char *)0x0) {
LAB_0004b96e:
          sVar3 = strlen(local_58);
          memcpy(param_4,local_58,sVar3);
          return sVar3 & 0xffff;
        }
        break;
      case 0x2a28:
        if (param_4 != (char *)0x0) {
          uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_58[4] = '\0';
          local_58[5] = '\0';
          local_58[6] = '\0';
          local_58[7] = '\0';
          local_58[0] = '\0';
          local_58[1] = '\0';
          local_58[2] = '\0';
          local_58[3] = '\0';
          local_24 = 0;
          local_44 = 0;
          local_3c = 0;
          local_34 = 0;
          local_2c = 0;
          uStack_20 = 0;
          uStack_40 = uStack_50;
          uStack_38 = uStack_50;
          uStack_30 = uStack_50;
          uStack_28 = uStack_50;
          uStack_1c = uStack_50;
          sprintf(local_58,"V%u.%u.%u",6,2,8);
          goto LAB_0004b96e;
        }
        break;
      case 0x2a29:
        if (param_4 != (char *)0x0) {
          builtin_strncpy(param_4,"Feasycom",8);
          return 8;
        }
      }
    }
  }
  return 0;
}
