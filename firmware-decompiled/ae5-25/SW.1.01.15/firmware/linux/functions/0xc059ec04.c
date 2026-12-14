// 功能：/proc/scsi/scsi 写处理：从用户态读取命令，识别“scsi add-single-device”或“scsi remove-single-device”，解析 host/channel/id/lun 后查找主机并调用 scsi_scan_host_selected 添加或 scsi_device_lookup 后 scsi_remove_device 移除。
// 名称：proc_scsi_write
// 地址：0xc059ec04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_scsi_write(undefined4 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  char *__s2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  char *pcStack_24;

  if (param_2 == 0 || 0x1000 < param_3) {
    return 0xffffffea;
  }
  __s2 = (char *)__get_free_pages(0x24000c0);
  if (__s2 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar10 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar10) {
    uVar10 = 0;
  }
  if (uVar10 == 0) {
    uVar10 = arm_copy_from_user(__s2,param_2,param_3);
  }
  else {
    uVar10 = param_3;
  }
  if (uVar10 != 0) {
    uVar4 = 0xfffffff2;
    __memzero(__s2 + (param_3 - uVar10),uVar10);
    goto LAB_c059ec98;
  }
  if (param_3 == 0x1000) {
    if (__s2[0xfff] == '\0') goto LAB_c059ec6a;
LAB_c059ec94:
    uVar4 = 0xffffffea;
  }
  else {
    __s2[param_3] = '\0';
LAB_c059ec6a:
    pcVar3 = (code *)strncmp("scsi add-single-device",__s2,0x16);
    if (pcVar3 == (code *)0x0) {
      pcStack_24 = __s2 + 0x17;
      uVar2 = simple_strtoul(pcStack_24,&pcStack_24,0);
      uVar5 = simple_strtoul(pcStack_24 + 1,&pcStack_24,0);
      uVar6 = simple_strtoul(pcStack_24 + 1,&pcStack_24,0);
      uVar7 = simple_strtoul(pcStack_24 + 1,&pcStack_24,0);
      iVar8 = scsi_host_lookup(uVar2);
      if (iVar8 != 0) {
        pcStack_34 = *(code **)(*(int *)(iVar8 + 0x50) + 0x90);
        uStack_38 = uVar7;
        if (pcStack_34 == (code *)0x0) {
          uStack_30 = 2;
          uVar4 = scsi_scan_host_selected(iVar8,uVar5,uVar6);
        }
        else {
          pcVar1 = pcStack_34;
          pcStack_34 = pcVar3;
          uVar4 = (*pcVar1)(iVar8,uVar5);
        }
        scsi_host_put(iVar8);
        if (uVar4 == 0) {
          uVar4 = param_3;
        }
        goto LAB_c059ec98;
      }
    }
    else {
      pcVar3 = (code *)strncmp("scsi remove-single-device",__s2,0x19);
      if (pcVar3 != (code *)0x0) goto LAB_c059ec94;
      pcStack_24 = __s2 + 0x1a;
      uVar2 = simple_strtoul(pcStack_24,&pcStack_24,0);
      uVar5 = simple_strtoul(pcStack_24 + 1,&pcStack_24,0);
      uVar6 = simple_strtoul(pcStack_24 + 1,&pcStack_24,0);
      uVar7 = simple_strtoul(pcStack_24 + 1,&pcStack_24,0);
      iVar8 = scsi_host_lookup(uVar2);
      if (iVar8 != 0) {
        uStack_38 = uVar7;
        pcStack_34 = pcVar3;
        iVar9 = scsi_device_lookup(iVar8,uVar5,uVar6);
        if (iVar9 == 0) {
          scsi_host_put(iVar8);
          uVar4 = 0xfffffffa;
        }
        else {
          scsi_remove_device();
          scsi_device_put(iVar9);
          scsi_host_put(iVar8);
          uVar4 = param_3;
        }
        goto LAB_c059ec98;
      }
    }
    uVar4 = 0xfffffffa;
  }
LAB_c059ec98:
  free_pages(__s2,0);
  return uVar4;
}
