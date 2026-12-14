// 功能：更新邻居状态与链路层地址：校验状态迁移与锁，比较/替换 lladdr，处理 NUD_NOARP/PERMANENT 限制，触发 NETEVENT_NEIGH_UPDATE 与 netlink 通知，管理定时器并释放被替换的 skb 队列。
// 名称：neigh_update
// 地址：0xc0630f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint neigh_update(int param_1,void *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 extraout_r3;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;

  *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
  bVar4 = *(byte *)(param_1 + 0x49);
  uVar12 = (uint)bVar4;
  if (((-1 < (int)param_4) && ((bVar4 & 0xc0) != 0)) || (*(char *)(param_1 + 0x4b) != '\0')) {
    uVar11 = 0xffffffff;
    goto LAB_c063138c;
  }
  if ((param_3 & 0xde) == 0) {
    uVar12 = uVar12 & 0xde;
    neigh_del_timer(param_1);
    bVar13 = (bVar4 & 0xc2) != 0;
    uVar6 = extraout_r3;
    if (bVar13) {
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0xc);
    }
    *(char *)(param_1 + 0x49) = (char)param_3;
    if (bVar13) {
      *(undefined4 *)(param_1 + 0x98) = uVar6;
    }
    if (((bVar4 & 0x11) != 0) && ((int)(param_3 << 0x1a) < 0)) {
      neigh_invalidate(param_1);
      __local_bh_enable_ip(0xc0631178,0x200);
      goto LAB_c063130e;
    }
  }
  else {
    uVar5 = *(int *)(param_1 + 0xa8);
    if (*(byte *)(uVar5 + 0x17f) == 0) {
      param_2 = (void *)(param_1 + 0x50);
      if ((param_3 & 0xc2) != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0xffff8ad0;
        if ((bVar4 & 0xde) == 0) goto LAB_c0631018;
        goto LAB_c06311b2;
      }
      if ((bVar4 & 0xde) != 0) goto LAB_c0631350;
LAB_c0631018:
      uVar3 = 0;
      pvVar10 = param_2;
      if (uVar12 != param_3) goto LAB_c063101e;
      uVar3 = 0;
      if (param_2 != (void *)(param_1 + 0x50)) goto LAB_c0631234;
LAB_c0631358:
      uStack_30 = param_4 & 4;
      uStack_34 = param_3 & 0xffffffc2;
      uVar12 = 0;
      if (uStack_30 == 0) {
LAB_c0631362:
        uStack_30 = param_4 & 4;
        uStack_34 = param_3 & 0xffffffc2;
        __local_bh_enable_ip(0xc0631178,0x200);
        return 0;
      }
    }
    else {
      if (param_2 == (void *)0x0) {
        if ((bVar4 & 0xde) == 0) {
          uVar11 = 0xffffffea;
          goto LAB_c063138c;
        }
        param_2 = (void *)(param_1 + 0x50);
      }
      else {
        if ((bVar4 & 0xde) == 0) {
          if ((param_3 & 0xc2) != 0) {
            *(undefined4 *)(param_1 + 0xc) = 0xffff8ad0;
          }
          goto LAB_c0631018;
        }
        uStack_34 = uVar5;
        iVar1 = memcmp(param_2,(void *)(param_1 + 0x50),(uint)*(byte *)(uVar5 + 0x17f));
        uVar5 = uStack_34;
        if (iVar1 == 0) {
          param_2 = (void *)(param_1 + 0x50);
        }
      }
      if ((param_3 & 0xc2) != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0xffff8ad0;
      }
LAB_c06311b2:
      uStack_30 = param_4 & 4;
      uStack_34 = param_3 & 0xffffffc2;
      pvVar10 = (void *)(param_1 + 0x50);
      uVar3 = uVar12 & 0xde;
      if (param_2 == pvVar10) {
LAB_c0631350:
        uVar3 = uVar12 & 0xde;
        bVar13 = param_4 == 0;
        if (-1 < (int)param_4) {
          bVar13 = param_3 == 4;
        }
        if ((bVar13) || (pvVar10 = param_2, uVar12 == param_3)) goto LAB_c0631358;
LAB_c063101e:
        uStack_30 = param_4 & 4;
        uStack_34 = param_3 & 0xffffffc2;
        *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
        iStack_2c = uVar5;
        neigh_del_timer(param_1);
        if ((param_3 & 0x10) != 0) {
          *(undefined4 *)(param_1 + 0x44) = 0;
        }
        if ((param_3 & 0x1b) != 0) {
          iVar1 = 0;
          if ((param_3 & 2) != 0) {
            iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
          }
          neigh_add_timer(param_1,iVar1 + -30000);
        }
LAB_c0631060:
        *(char *)(param_1 + 0x49) = (char)param_3;
        uVar5 = iStack_2c;
        param_2 = pvVar10;
        if ((void *)(param_1 + 0x50) != pvVar10) goto LAB_c063124a;
        if ((uStack_34 & 0xc2) == 0) goto LAB_c06312c8;
LAB_c0631074:
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10);
LAB_c063107a:
        *(undefined4 *)(param_1 + 0x98) = uVar6;
        if (uVar3 == 0) {
          if ((*(byte *)(param_1 + 0x49) & 0xde) == 0) {
            piVar7 = *(int **)(param_1 + 0x18);
          }
          else {
            do {
              piVar9 = *(int **)(param_1 + 0x18);
              if (piVar9 == (int *)(param_1 + 0x18)) goto LAB_c0631156;
              piVar7 = (int *)0x0;
              if (piVar9 == (int *)0x0) goto LAB_c0631130;
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
              iVar1 = *piVar9;
              piVar7 = (int *)piVar9[1];
              *piVar9 = 0;
              piVar9[1] = 0;
              *(int **)(iVar1 + 4) = piVar7;
              *piVar7 = iVar1;
              uVar12 = piVar9[0x12];
              __local_bh_enable_ip(0xc06310a8,0x200);
              uVar12 = uVar12 & 0xfffffffe;
              if (((uVar12 == 0) ||
                  (uVar12 = (**(code **)(*(int *)(uVar12 + 0x10) + 0x38))(uVar12,piVar9,0),
                  0xfffff000 < uVar12)) || (uVar12 == 0)) {
                (**(code **)(param_1 + 0x98))(param_1,piVar9);
              }
              else {
                (**(code **)(uVar12 + 0x98))(uVar12,piVar9);
                piVar7 = (int *)(uVar12 + 0x14);
                HintPreloadData(piVar7);
                do {
                  ExclusiveAccess(piVar7);
                  iVar1 = *piVar7;
                  bVar13 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar13);
                *piVar7 = iVar1 + -1;
                if (iVar1 + -1 == 0) {
                  neigh_destroy(uVar12);
                }
              }
              *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
            } while ((*(byte *)(param_1 + 0x49) & 0xde) != 0);
            piVar7 = *(int **)(param_1 + 0x18);
          }
LAB_c0631130:
          if ((int *)(param_1 + 0x18) != piVar7) {
            do {
              if (piVar7 == (int *)0x0) break;
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
              iVar1 = *piVar7;
              piVar9 = (int *)piVar7[1];
              *piVar7 = 0;
              piVar7[1] = 0;
              *(int **)(iVar1 + 4) = piVar9;
              *piVar9 = iVar1;
              kfree_skb();
              piVar7 = *(int **)(param_1 + 0x18);
            } while (piVar7 != (int *)(param_1 + 0x18));
          }
LAB_c0631156:
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
      }
      else {
        uVar2 = param_4 & 1;
        if (uVar2 == 0) {
          uVar11 = 0;
          if (((param_4 & 2) == 0) || (uVar11 = uVar12 & 0xc2, (bVar4 & 0xc2) == 0)) {
LAB_c063138c:
            __local_bh_enable_ip(0xc0631178,0x200);
            return uVar11;
          }
          if (uVar12 == 4) goto LAB_c0631362;
          param_3 = 4;
          *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
          uStack_34 = uVar2;
          uStack_30 = uVar2;
          iStack_2c = uVar5;
          neigh_del_timer(param_1);
          goto LAB_c0631060;
        }
        pvVar10 = param_2;
        if (uVar12 != param_3) goto LAB_c063101e;
LAB_c0631234:
        uStack_30 = param_4 & 4;
        uStack_34 = uVar12 & 0xffffffc2;
        *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
        param_3 = uVar12;
LAB_c063124a:
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
        mmiocpy((void *)(param_1 + 0x50),param_2,(uint)*(byte *)(uVar5 + 0x17f));
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
        iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 0x13c);
        if (((iVar1 != 0) && (pcVar8 = *(code **)(iVar1 + 0xc), pcVar8 != (code *)0x0)) &&
           (*(short *)(param_1 + 0x70) != 0)) {
          *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
          (*pcVar8)(param_1 + 0x70,*(undefined4 *)(param_1 + 0xa8),(void *)(param_1 + 0x50));
          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
          __local_bh_enable_ip(0xc0631278,0x200);
        }
        if ((uStack_34 & 0xc2) == 0) {
          *(int *)(param_1 + 0xc) = *(int *)(*(int *)(param_1 + 8) + 0x44) * -2 + -30000;
          if (uVar12 != param_3) {
LAB_c06312c8:
            uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0xc);
            goto LAB_c063107a;
          }
        }
        else if (uVar12 != param_3) goto LAB_c0631074;
      }
      uVar12 = 1;
      if (uStack_30 == 0) {
        __local_bh_enable_ip(0xc0631178,0x200);
        goto LAB_c063130e;
      }
    }
    if ((int)(param_4 << 1) < 0) {
      bVar4 = *(byte *)(param_1 + 0x48) | 0x80;
    }
    else {
      bVar4 = *(byte *)(param_1 + 0x48) & 0x7f;
    }
    *(byte *)(param_1 + 0x48) = bVar4;
  }
  __local_bh_enable_ip(0xc0631178,0x200);
  if (uVar12 == 0) {
    return 0;
  }
LAB_c063130e:
  call_netevent_notifiers(1,param_1);
  __neigh_notify(param_1,0x1c,0);
  return 0;
}
