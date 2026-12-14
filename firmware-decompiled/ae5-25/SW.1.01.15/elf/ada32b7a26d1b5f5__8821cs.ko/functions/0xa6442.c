// 功能：实现 Init_ODM_ComInfo：初始化、分配或创建对象并建立所需关联；调用 rtw_odm_init_ic_type、odm_cmn_info_init、rtw_odm_update_dfs_region、odm_cmn_info_hook、phydm_adaptivity_info_init，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Init_ODM_ComInfo
// 地址：0xa6442
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void Init_ODM_ComInfo(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;

  iVar6 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x4558);
  iVar4 = iVar5 + 0x4178;
  *(undefined1 *)(iVar5 + 0x10797) = 0;
  rtw_odm_init_ic_type();
  cVar2 = *(char *)(*(int *)(param_1 + 0x14) + 2);
  if (cVar2 == '\b') {
    cVar2 = '\x04';
  }
  odm_cmn_info_init(iVar4,2,cVar2,0);
  odm_cmn_info_init(iVar4,3,*(int *)(iVar5 + 4) == 1,0);
  odm_cmn_info_init(iVar4,0x19,*(undefined2 *)(iVar5 + 0x776),0);
  odm_cmn_info_init(iVar4,0x1b,*(undefined1 *)(param_1 + 0x2edb),0);
  odm_cmn_info_init(iVar4,9,*(undefined1 *)(iVar5 + 0x33a),0);
  bVar7 = 0;
  if (*(char *)(iVar5 + 0x40a7) != '\0') {
    odm_cmn_info_init(iVar4,0xe,1,0);
    bVar7 = 0x10;
  }
  if (*(char *)(iVar5 + 0x40a9) != '\0') {
    bVar7 = bVar7 | 0x80;
    odm_cmn_info_init(iVar4,0xf,1,0);
  }
  if (*(char *)(iVar5 + 0x40a6) != '\0') {
    bVar7 = bVar7 | 8;
    odm_cmn_info_init(iVar4,0x10,1,0);
  }
  if (*(char *)(iVar5 + 0x40a8) != '\0') {
    bVar7 = bVar7 | 0x40;
    odm_cmn_info_init(iVar4,0x11,1,0);
  }
  if (*(char *)(iVar5 + 0x781) != '\0') {
    bVar7 = bVar7 | 4;
  }
  odm_cmn_info_init(iVar4,0xc,bVar7,0);
  rtw_odm_update_dfs_region(iVar6);
  odm_cmn_info_hook(iVar4,0x4f,*(int *)(param_1 + 0x14) + 0xaf9);
  odm_cmn_info_init(iVar4,0x12,*(undefined2 *)(iVar5 + 0x40ac),0);
  odm_cmn_info_init(iVar4,0x13,*(undefined2 *)(iVar5 + 0x40b0),0);
  odm_cmn_info_init(iVar4,0x14,*(undefined2 *)(iVar5 + 0x40aa),0);
  odm_cmn_info_init(iVar4,0x15,*(undefined2 *)(iVar5 + 0x40ae),0);
  odm_cmn_info_init(iVar4,10,*(undefined2 *)(iVar5 + 0x40b2),0);
  odm_cmn_info_init(iVar4,0x2b,*(undefined1 *)(iVar5 + 0x40a1),0);
  odm_cmn_info_init(iVar4,0x17,0,0);
  odm_cmn_info_init(iVar4,0x24,*(undefined1 *)(param_1 + 0x2f9f),0);
  odm_cmn_info_init(iVar4,0x25,*(undefined1 *)(iVar5 + 0x10434),0);
  odm_cmn_info_init(iVar4,0x65,*(undefined1 *)(iVar5 + 0x4145),0);
  odm_cmn_info_init(iVar4,0x67,*(undefined1 *)(iVar5 + 0x4143),0);
  odm_cmn_info_init(iVar4,0x66,*(undefined1 *)(iVar5 + 0x4142),0);
  odm_cmn_info_init(iVar4,0x29,*(undefined1 *)(iVar5 + 0x790),0);
  odm_cmn_info_init(iVar4,0x28,*(undefined1 *)(iVar5 + 0x791),0);
  odm_cmn_info_hook(iVar4,0x57,param_1 + 0x2fd0);
  odm_cmn_info_hook(iVar4,0x42,iVar6 + 0xac7);
  phydm_adaptivity_info_init(iVar4,1,(int)*(char *)(param_1 + 0x2fa6));
  phydm_adaptivity_info_init(iVar4,2,(int)*(char *)(param_1 + 0x2fa7));
  rtw_odm_adaptivity_update(iVar6);
  halrf_cmn_info_init(iVar4,2,*(undefined1 *)(iVar5 + 0x780));
  halrf_cmn_info_init(iVar4,6,0);
  halrf_cmn_info_init(iVar4,0xc,*(undefined1 *)(iVar5 + 0x3bd4));
  iVar1 = rtw_odm_adaptivity_needed(param_1);
  if (iVar1 != 0) {
    rtw_odm_adaptivity_config_msg(0,param_1);
  }
  rtw_hal_update_iqk_fw_offload_cap(param_1);
  odm_cmn_info_hook(iVar4,0x3f,iVar5 + 0x4141);
  odm_cmn_info_hook(iVar4,0x53,param_1 + 0x2af5);
  odm_cmn_info_hook(iVar4,0x55,iVar5 + 0x10797);
  odm_cmn_info_hook(iVar4,0x37,iVar6 + 0xc50);
  odm_cmn_info_hook(iVar4,0x38,iVar6 + 0xc80);
  odm_cmn_info_hook(iVar4,0x39,iVar5 + 0x44);
  odm_cmn_info_hook(iVar4,0x3e,iVar5 + 0x364);
  odm_cmn_info_hook(iVar4,0x3a,iVar5 + 0x4d);
  odm_cmn_info_hook(iVar4,0x3b,param_1 + 0x1754);
  odm_cmn_info_hook(iVar4,0x3c,iVar5 + 0x40);
  odm_cmn_info_hook(iVar4,0x3d,iVar5 + 0x48);
  odm_cmn_info_hook(iVar4,0x4a,param_1 + 0x47d0);
  odm_cmn_info_hook(iVar4,0x43,iVar5 + 0x82ec);
  odm_cmn_info_hook(iVar4,0x44,iVar6 + 0xbbc);
  odm_cmn_info_hook(iVar4,0x21,iVar6 + 0xc78);
  odm_cmn_info_hook(iVar4,0x22,iVar6 + 0xca8);
  odm_cmn_info_hook(iVar4,0x49,iVar5 + 0x344);
  odm_cmn_info_hook(iVar4,0x4c,iVar5 + 0x10799);
  halrf_cmn_info_hook(iVar4,4,param_1 + 0x2fd4);
  halrf_cmn_info_hook(iVar4,0,param_1 + 0x368e);
  halrf_cmn_info_hook(iVar4,1,param_1 + 0x3691);
  halrf_cmn_info_hook(iVar4,2,param_1 + 0x3690);
  halrf_cmn_info_hook(iVar4,3,param_1 + 0x366c);
  uVar3 = 0;
  do {
    phydm_cmn_sta_info_hook(iVar4,uVar3 & 0xff,0);
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  *(code **)(iVar5 + 0x7f44) = record_ra_info;
  phydm_dm_early_init(iVar4);
  return;
}
