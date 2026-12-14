// 功能：实现 dfb_surface_create：初始化、分配或创建对象并建立所需关联；调用 dfb_core_create_surface、direct_messages_unimplemented、dfb_core_shmpool、fusion_vector_init、dfb_pixelformat_name，使用字符串 "dfb_surface_create"，并访问全局量 DAT_000c0a86，根据条件分支处理。
// 名称：dfb_surface_create
// 地址：0x589c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_create(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4,int param_5,
                      int *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *param5;
  char *param6;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_74;
  int local_70;
  char acStack_68 [68];

  iVar2 = dfb_core_create_surface();
  if (iVar2 == 0) {
    return 0x192fa3be;
  }
  *(undefined4 *)(iVar2 + 0x208) = 0;
  if (param_2 != (int *)0x0) {
    *(int *)(iVar2 + 0xcc) = *param_2;
    iVar7 = *param_2;
    if (iVar7 << 0x1f < 0) {
      iVar4 = param_2[2];
      *(int *)(iVar2 + 0xd0) = param_2[1];
      *(int *)(iVar2 + 0xd4) = iVar4;
    }
    if (iVar7 << 0x1e < 0) {
      *(int *)(iVar2 + 0xd8) = param_2[3];
    }
    if (iVar7 << 0x1c < 0) {
      *(int *)(iVar2 + 0xdc) = param_2[4];
    }
    if (iVar7 << 0x1d < 0) {
      uVar5 = param_2[5];
      if ((((int)(uVar5 << 7) < 0) && ((*direct_config & 0x10) == 0)) && (DAT_000c0a86 != '\0')) {
        direct_messages_unimplemented("dfb_surface_create","surface.c",0xf0);
        DAT_000c0a86 = '\0';
        iVar7 = *param_2;
        uVar5 = param_2[5];
      }
      *(uint *)(iVar2 + 0xe0) = uVar5 & 0xfeffffff;
    }
    if (iVar7 << 0x1b < 0) {
      param_3 = param_3 | 0x400;
      (*direct_memcpy)(iVar2 + 0xe4,param_2 + 6,0x78);
      *(int *)(iVar2 + 0x15c) = param_2[0x24];
    }
  }
  uVar5 = *(uint *)(iVar2 + 0xe0);
  param_3 = param_3 & 0xfffffcff;
  if ((int)(uVar5 << 0x1e) < 0) {
    *(uint *)(iVar2 + 0x168) = param_3 | 0x100;
  }
  else {
    if ((int)(uVar5 << 0x1d) < 0) {
      param_3 = param_3 | 0x200;
    }
    *(uint *)(iVar2 + 0x168) = param_3;
  }
  *(undefined4 *)(iVar2 + 0x16c) = param_4;
  if ((int)(uVar5 << 0xb) < 0) {
    *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) | 0x10;
  }
  if ((int)(uVar5 << 0x16) < 0) {
    iVar7 = 3;
  }
  else if ((int)(uVar5 << 0x1b) < 0) {
    iVar7 = 2;
  }
  else {
    uVar5 = uVar5 & 0xfeffffff;
    *(uint *)(iVar2 + 0xe0) = uVar5;
    iVar7 = 1;
  }
  *(undefined4 *)(iVar2 + 400) = 0xffaa5500;
  *(undefined4 *)(iVar2 + 0x174) = 0xfef;
  if ((int)(uVar5 << 0x17) < 0) {
    *(undefined4 *)(iVar2 + 0x160) = *(undefined4 *)(iVar2 + 0xd0);
    *(undefined4 *)(iVar2 + 0x164) = *(undefined4 *)(iVar2 + 0xd4);
  }
  iVar4 = iVar2 + 0xac;
  uVar3 = dfb_core_shmpool(param_1);
  *(undefined4 *)(iVar2 + 0x180) = 0;
  *(undefined4 *)(iVar2 + 0x17c) = 0;
  *(undefined4 *)(iVar2 + 0x184) = 0;
  *(undefined4 *)(iVar2 + 0x204) = uVar3;
  fusion_vector_init(iVar2 + 0x224,2,uVar3);
  iVar8 = *(int *)(iVar2 + 0xd0);
  iVar6 = *(int *)(iVar2 + 0xd4);
  param5 = (char *)dfb_pixelformat_name(*(undefined4 *)(iVar2 + 0xd8));
  param6 = (char *)dfb_colorspace_name(*(undefined4 *)(iVar2 + 0xdc));
  snprintf(acStack_68,0x40,"Surface %dx%d %s %s",iVar8,iVar6,param5,param6);
  fusion_ref_set_name(iVar2 + 0x20,acStack_68);
  uVar3 = dfb_core_world(param_1);
  fusion_skirmish_init2(iVar4,acStack_68,uVar3,*(undefined1 *)(fusion_config + 0xc));
  fusion_reactor_direct(*(undefined4 *)(iVar2 + 0x80),0);
  if (((*(int *)(dfb_config + 0x654) << 0x1f < 0) &&
      (iVar6 = *(int *)(iVar2 + 0xd0), *(int *)(dfb_config + 0x658) <= iVar6)) &&
     ((iVar8 = *(int *)(iVar2 + 0xd4), *(int *)(dfb_config + 0x65c) <= iVar8 &&
      (-1 < (int)(*direct_config << 0x1d))))) {
    uVar3 = dfb_pixelformat_name(*(undefined4 *)(iVar2 + 0xd8));
    direct_messages_warn
              ("dfb_surface_create","surface.c",0x13b,
               "create-surface  %4dx%4d %6s, buffers %d, caps 0x%08x, type 0x%08x",iVar6,iVar8,uVar3
               ,iVar7,*(undefined4 *)(iVar2 + 0xe0),*(undefined4 *)(iVar2 + 0x168));
  }
  if (param_5 == 0) {
    if ((*(int *)(iVar2 + 0xd8) << 1 < 0) &&
       (iVar6 = dfb_surface_init_palette(param_1,iVar2), iVar6 != 0)) goto LAB_00058ce6;
  }
  else {
    dfb_surface_set_palette(iVar2,param_5);
  }
  iVar6 = dfb_system_surface_data_size();
  if (iVar6 != 0) {
    iVar6 = fusion_shcalloc(*(undefined4 *)(iVar2 + 0x204),1,iVar6);
    *(int *)(iVar2 + 0x208) = iVar6;
    if (iVar6 == 0) {
      iVar6 = 0x192fa3b2;
      direct_messages_warn("dfb_surface_create","surface.c",0x14e,"out of memory");
LAB_00058ce6:
      local_74 = iVar2 + 0x198;
      iVar7 = local_74;
      if ((param_2[5] & 0x20000U) == 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = 2;
      }
      while( true ) {
        iVar9 = 0;
        *(int *)(iVar2 + 0x194) = iVar7;
        while( true ) {
          piVar1 = (int *)(iVar7 + iVar9);
          iVar9 = iVar9 + 4;
          if (*piVar1 != 0) {
            dfb_surface_buffer_decouple();
          }
          if (iVar9 == 0x18) break;
          iVar7 = *(int *)(iVar2 + 0x194);
        }
        if (iVar8 == 1) break;
        iVar8 = 1;
        iVar7 = iVar2 + 0x1b0;
      }
      *(int *)(iVar2 + 0x194) = local_74;
      if (*(int *)(iVar2 + 0x208) != 0) {
        dfb_system_surface_data_destroy(iVar2);
        fusion_shfree(*(undefined4 *)(iVar2 + 0x204),*(undefined4 *)(iVar2 + 0x208));
        *(undefined4 *)(iVar2 + 0x208) = 0;
      }
      fusion_skirmish_destroy(iVar4);
      fusion_object_destroy(iVar2);
      return iVar6;
    }
    dfb_system_surface_data_init(iVar2,iVar6);
  }
  fusion_skirmish_prevail(iVar4);
  iVar8 = 1;
  if ((param_2[5] & 0x20000U) == 0) {
    local_70 = 1;
  }
  else {
    local_70 = 2;
  }
  iVar6 = iVar2 + 0x198;
  do {
    iVar9 = 0;
    *(int *)(iVar2 + 0x194) = iVar6;
LAB_00058c46:
    iVar6 = dfb_surface_buffer_create(param_1,iVar2,0,iVar9,iVar6 + iVar9 * 4);
    if (iVar6 != 0) {
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_derror(iVar6,"Core/Surface: Error creating surface buffer!\n");
      }
      fusion_skirmish_dismiss(iVar4);
      goto LAB_00058ce6;
    }
    iVar10 = *(int *)(*(int *)(iVar2 + 0x194) + iVar9 * 4) + 0x20;
    iVar6 = fusion_ref_up(iVar10,1);
    if ((iVar6 == 0) && (iVar6 = fusion_ref_down(iVar10,0), iVar6 != 0)) {
      fusion_ref_down(iVar10,1);
    }
    if (iVar8 == 1) {
      *(int *)(iVar2 + 0x1c8) = *(int *)(iVar2 + 0x1c8) + 1;
    }
    if (iVar9 == 1) {
LAB_00058c38:
      *(int *)(iVar2 + 0x1d0) = iVar9;
      *(int *)(iVar2 + 0x1d4) = iVar9;
      iVar9 = iVar9 + 1;
      if (iVar7 == iVar9) goto LAB_00058cc0;
      iVar6 = *(int *)(iVar2 + 0x194);
      goto LAB_00058c46;
    }
    if (iVar9 != 2) {
      *(undefined4 *)(iVar2 + 0x1cc) = 0;
      goto LAB_00058c38;
    }
    *(undefined4 *)(iVar2 + 0x1d4) = 2;
LAB_00058cc0:
    if (local_70 == 1) {
      *(int *)(iVar2 + 0x194) = iVar2 + 0x198;
      fusion_skirmish_dismiss(iVar4);
      CoreSurface_Init_Dispatch(param_1,iVar2,iVar2 + 0x20c);
      fusion_object_activate(iVar2);
      *param_6 = iVar2;
      return 0;
    }
    iVar8 = 2;
    local_70 = 1;
    iVar6 = iVar2 + 0x1b0;
  } while( true );
}
