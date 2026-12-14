// 功能：实现 dfb_surfacemanager_allocate：初始化、分配或创建对象并建立所需关联；调用 dfb_core_get_part、dfb_gfxcard_calc_buffer_size、dfb_gfxcard_memory_length、direct_messages_warn、fusion_shcalloc，使用字符串 "dfb_surfacemanager_allocate"，并访问全局量 LAB_000117b2，根据条件分支处理。
// 名称：dfb_surfacemanager_allocate
// 地址：0x1174c
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

undefined4
dfb_surfacemanager_allocate
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  int local_24;

  if (*(char *)(param_2 + 0x1c) != '\0') {
    return 0x192fa3c9;
  }
  uVar1 = dfb_core_get_part(param_1,2);
  dfb_gfxcard_calc_buffer_size(uVar1,param_3,&local_28,&local_24);
  if (*(int *)(param_2 + 0x14) < local_24) {
    return 0x192fa3c2;
  }
  iVar6 = *(int *)(param_2 + 8);
  iVar5 = local_24;
  if (*(int *)(iVar6 + 0x20) == 0) {
    iVar5 = dfb_gfxcard_memory_length();
    iVar7 = iVar5 - *(int *)(param_2 + 0xc);
    if (*(int *)(iVar6 + 8) == iVar7) {
      iVar5 = local_24;
    }
    else {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn("dfb_surfacemanager_allocate","surfacemanager.c",0xc2,"workaround");
        iVar7 = iVar5 - *(int *)(param_2 + 0xc);
      }
      *(int *)(param_2 + 0x10) = iVar5;
      *(int *)(param_2 + 0x14) = iVar7;
      *(int *)(iVar6 + 8) = iVar7;
      iVar5 = local_24;
    }
  }
  iVar7 = 0;
  do {
    if ((*(int *)(iVar6 + 0x10) == 0) && (iVar2 = *(int *)(iVar6 + 8), iVar5 <= iVar2)) {
      if (param_5 == (int *)0x0) {
        return 0;
      }
      if (iVar7 == 0) {
        iVar7 = iVar6;
      }
      else if (iVar2 < *(int *)(iVar7 + 8)) {
        iVar7 = iVar6;
      }
      if (iVar2 == iVar5) goto LAB_000117b2;
    }
    iVar6 = *(int *)(iVar6 + 0x20);
  } while (iVar6 != 0);
  if (iVar7 == 0) {
    return 0x15f9a229;
  }
  if (param_5 == (int *)0x0) {
    return 0;
  }
LAB_000117b2:
  iVar6 = *(int *)(param_4 + 0xc0);
  if (*(int *)(iVar6 + 0xcc) == 3) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) - iVar5;
  }
  iVar2 = iVar7;
  if (iVar5 != *(int *)(iVar7 + 8)) {
    iVar2 = fusion_shcalloc(*(undefined4 *)(param_2 + 4),1,0x24);
    if (iVar2 == 0) {
      direct_messages_warn("split_chunk","surfacemanager.c",0x1da,"out of memory");
      goto LAB_0001180c;
    }
    iVar4 = *(int *)(iVar7 + 4);
    iVar6 = *(int *)(iVar7 + 8);
    uVar1 = *(undefined4 *)(iVar7 + 0x20);
    *(int *)(iVar2 + 8) = iVar5;
    iVar3 = *(int *)(iVar7 + 8);
    *(int *)(iVar2 + 4) = (iVar4 + iVar6) - iVar5;
    *(int *)(iVar7 + 8) = iVar3 - iVar5;
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
    iVar5 = *(int *)(iVar7 + 0x20);
    *(int *)(iVar2 + 0x1c) = iVar7;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x1c) = iVar2;
    }
    iVar6 = *(int *)(param_4 + 0xc0);
    *(int *)(iVar7 + 0x20) = iVar2;
  }
  iVar5 = *(int *)(param_2 + 0x18);
  *(int *)(iVar2 + 0x10) = iVar6;
  *(int *)(iVar2 + 0x14) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = local_28;
  *(int *)(param_2 + 0x18) = iVar5 + 1;
LAB_0001180c:
  *param_5 = iVar2;
  return 0;
}
