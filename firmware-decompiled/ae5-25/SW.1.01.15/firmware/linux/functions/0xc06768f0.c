// 功能：实现 ARP 设备 ioctl：处理 SIOCDARP/SIOCGARP/SIOCSARP，做权限检查、从用户态拷入 arp_req 并校验硬件类型与标志，按设备名查找设备后调用 arp_req_set/arp_req_delete 或查询 neigh 并回填 arp_req 到用户态。
// 名称：arp_ioctl
// 地址：0xc06768f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int arp_ioctl(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_60;
  short asStack_5c [2];
  undefined4 uStack_58;
  short sStack_4c;
  undefined1 auStack_4a [14];
  uint uStack_3c;
  undefined4 uStack_34;
  char acStack_28 [16];

  if (param_2 != 0x8954) {
    if ((param_2 - 0x8953U & 0xfffffffd) != 0) {
      return -0x16;
    }
    iVar2 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
    if (iVar2 == 0) {
      return -1;
    }
  }
  psVar6 = *(short **)(((uint)&uStack_60 & 0xffffe000) + 8);
  psVar4 = (short *)(param_3 + 0x44);
  psVar5 = psVar4;
  if (param_3 < 0xffffffbc) {
    psVar5 = (short *)((int)psVar4 + (-1 - (int)psVar6));
  }
  if (param_3 < 0xffffffbc && psVar4 <= psVar6) {
    psVar6 = (short *)0x0;
  }
  if (psVar6 != (short *)0x0) {
    psVar4 = asStack_5c;
    iVar2 = 0x44;
LAB_c0676aa6:
    __memzero(psVar4,iVar2,psVar5);
    return -0xe;
  }
  iVar2 = arm_copy_from_user(asStack_5c,param_3,0x44);
  psVar5 = asStack_5c;
  psVar4 = (short *)((0x44 - iVar2) + (int)psVar5);
  if (iVar2 != 0) goto LAB_c0676aa6;
  if (asStack_5c[0] != 2) {
    return -0x60;
  }
  if ((-1 < (int)(uStack_3c << 0x1c)) && ((uStack_3c & 0x60) != 0)) {
    return -0x16;
  }
  if (-1 < (int)(uStack_3c << 0x1a)) {
    uStack_34 = 0xffffffff;
  }
  rtnl_lock();
  if (acStack_28[0] == '\0') {
    if (param_2 != 0x8954) {
      iVar2 = 0;
      iVar3 = 0;
LAB_c0676996:
      if (param_2 == 0x8955) {
        iVar3 = arp_req_set(param_1,asStack_5c,iVar2);
      }
      else if (param_2 == 0x8953) {
        iVar3 = arp_req_delete(param_1,asStack_5c,iVar2);
      }
      goto LAB_c06769a6;
    }
  }
  else {
    iVar2 = __dev_get_by_name(param_1,acStack_28);
    if (iVar2 != 0) {
      if (sStack_4c == 0) {
        sStack_4c = *(short *)(iVar2 + 0x154);
      }
      else if (((int)(uStack_3c << 0x1e) < 0) && (*(short *)(iVar2 + 0x154) != sStack_4c)) {
        iVar3 = -0x16;
        goto LAB_c06769a6;
      }
      if (param_2 == 0x8954) {
        uStack_60 = uStack_58;
        iVar3 = neigh_lookup(&DAT_c083054c,&uStack_60,iVar2);
        if (iVar3 == 0) {
          rtnl_unlock();
          return -6;
        }
        if ((int)((uint)*(byte *)(iVar3 + 0x49) << 0x19) < 0) {
          iVar9 = -6;
        }
        else {
          *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) =
               *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) + 0x200;
          mmiocpy(auStack_4a,(void *)(iVar3 + 0x50),(uint)*(byte *)(iVar2 + 0x17f));
          if ((int)((uint)*(byte *)(iVar3 + 0x49) << 0x18) < 0) {
            uStack_3c = 6;
          }
          else if ((*(byte *)(iVar3 + 0x49) & 0xde) == 0) {
            uStack_3c = 0;
          }
          else {
            uStack_3c = 2;
          }
          __local_bh_enable_ip(0xc0676af6,0x200);
          sStack_4c = *(short *)(iVar2 + 0x154);
          iVar9 = 0;
          strlcpy(acStack_28,iVar2,0x10);
        }
        piVar7 = (int *)(iVar3 + 0x14);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          iVar2 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          neigh_destroy(iVar3);
        }
        rtnl_unlock();
        if (iVar9 != 0) {
          return iVar9;
        }
        uVar8 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
        if (param_3 < 0xffffffbc && param_3 + 0x44 <= uVar8) {
          uVar8 = 0;
        }
        if (uVar8 != 0) {
          return -0xe;
        }
        iVar2 = arm_copy_to_user(param_3,asStack_5c,0x44);
        if (iVar2 == 0) {
          return 0;
        }
        return -0xe;
      }
      iVar3 = -0x16;
      goto LAB_c0676996;
    }
  }
  iVar3 = -0x13;
LAB_c06769a6:
  rtnl_unlock();
  return iVar3;
}
