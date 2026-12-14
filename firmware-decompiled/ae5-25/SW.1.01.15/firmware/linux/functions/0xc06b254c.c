// 功能：MLD接口变化定时器到期处理：遍历组播组补齐v1/v2报告记录，add_grec汇总后mld_sendpack发送，清空延迟记录并按状态重启定时器，引用归零时释放idev。
// 名称：mld_ifc_timer_expire
// 地址：0xc06b254c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_ifc_timer_expire(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_28;
  int iStack_24;

  *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 0xc);
    iVar6 = 0;
    if (iVar7 == 0) {
      __local_bh_enable_ip(0xc06b26b6,0x200);
      goto LAB_c06b26c8;
    }
LAB_c06b262c:
    do {
      *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
           *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
      iStack_24 = 0;
      iStack_28 = 0;
      if (*(int *)(iVar7 + 0x28) == 0) {
        uVar2 = 5;
        uVar10 = 6;
      }
      else {
        uVar2 = 6;
        uVar10 = 5;
      }
      uVar2 = add_grec(iVar6,iVar7,uVar2,0);
      iStack_28 = 1;
      iStack_24 = 0;
      iVar6 = add_grec(uVar2,iVar7,uVar10,0);
      if (*(char *)(iVar7 + 0x24) != '\0') {
        iStack_24 = 0;
        iStack_28 = 0;
        if (*(int *)(iVar7 + 0x20) == 0) {
          uVar2 = 4;
        }
        else {
          uVar2 = 3;
        }
        iVar6 = add_grec(iVar6,iVar7,uVar2);
        *(char *)(iVar7 + 0x24) = *(char *)(iVar7 + 0x24) + -1;
      }
      __local_bh_enable_ip(0xc06b26a6,0x200);
      iVar7 = *(int *)(iVar7 + 0x14);
    } while (iVar7 != 0);
  }
  else {
    iVar9 = 0;
    iVar6 = 0;
    iVar8 = *(int *)(iVar7 + 0x14);
    if (*(int *)(iVar7 + 0x20) == 1) goto LAB_c06b25b4;
LAB_c06b2584:
    cVar4 = *(char *)(iVar7 + 0x24);
    if (cVar4 == '\0') goto LAB_c06b25e0;
LAB_c06b258a:
    iVar3 = *(int *)(iVar7 + 0x20);
    if (iVar3 == 0) {
      iStack_28 = iVar3;
      iStack_24 = iVar3;
      iVar6 = add_grec(iVar6,iVar7,3,1);
      cVar4 = *(char *)(iVar7 + 0x24);
    }
    *(char *)(iVar7 + 0x24) = cVar4 + -1;
    if ((char)(cVar4 + -1) == '\0') {
      mld_clear_zeros(iVar7 + 0x1c);
      mld_clear_zeros(iVar7 + 0x18);
      if (*(char *)(iVar7 + 0x24) == '\0') goto LAB_c06b25e0;
    }
    while (iVar9 = iVar7, iVar7 = iVar8, iVar8 != 0) {
      while( true ) {
        iVar8 = *(int *)(iVar7 + 0x14);
        if (*(int *)(iVar7 + 0x20) != 1) goto LAB_c06b2584;
LAB_c06b25b4:
        iStack_24 = 0;
        iStack_28 = 0;
        uVar2 = add_grec(iVar6,iVar7,6,1);
        iStack_24 = 0;
        iStack_28 = 1;
        iVar6 = add_grec(uVar2,iVar7,6,1);
        cVar4 = *(char *)(iVar7 + 0x24);
        if (cVar4 != '\0') goto LAB_c06b258a;
LAB_c06b25e0:
        if ((*(int *)(iVar7 + 0x1c) != 0) || (*(int *)(iVar7 + 0x18) != 0)) break;
        if (iVar9 == 0) {
          *(int *)(param_1 + 0x10) = iVar8;
        }
        else {
          *(int *)(iVar9 + 0x14) = iVar8;
        }
        piVar5 = (int *)(*(int *)(iVar7 + 0x10) + 0x74);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          in6_dev_finish_destroy();
        }
        kfree(iVar7);
        iVar7 = iVar8;
        if (iVar8 == 0) goto LAB_c06b2626;
      }
    }
LAB_c06b2626:
    iVar7 = *(int *)(param_1 + 0xc);
    if (iVar7 != 0) goto LAB_c06b262c;
  }
  __local_bh_enable_ip(0xc06b26b6,0x200);
  if (iVar6 != 0) {
    mld_sendpack(iVar6);
  }
LAB_c06b26c8:
  cVar4 = *(char *)(param_1 + 0x16);
  if ((cVar4 != '\0') && (*(char *)(param_1 + 0x16) = cVar4 + -1, cVar4 != '\x01')) {
    iVar6 = mld_in_v1_mode(param_1);
    iVar7 = *(int *)(param_1 + 0xd8);
    if (iVar6 == 0) {
      iVar7 = *(int *)(param_1 + 0xdc);
    }
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    mld_ifc_start_timer(param_1,iVar7);
  }
  piVar5 = (int *)(param_1 + 0x74);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar7 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    in6_dev_finish_destroy(param_1);
    return;
  }
  return;
}
