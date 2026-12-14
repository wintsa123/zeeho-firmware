// 功能：处理收到的 TCP SYN：校验选项、分配 request_sock、初始化 SYN-ACK 参数与重传定时器，加入 SYN 队列并发回 SYN-ACK；拥塞时走 drop 路径。
// 名称：tcp_conn_request
// 地址：0xc0661458
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0661618) */
/* WARNING: Removing unreachable block (ram,0xc066165c) */
/* WARNING: Removing unreachable block (ram,0xc0661a56) */
/* WARNING: Removing unreachable block (ram,0xc0661678) */
/* WARNING: Removing unreachable block (ram,0xc0661948) */
/* WARNING: Removing unreachable block (ram,0xc0661682) */
/* WARNING: Removing unreachable block (ram,0xc066195e) */

undefined4 tcp_conn_request(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  _STACK *p_Var5;
  size_t *psVar6;
  undefined4 uVar7;
  int iVar8;
  size_t __n;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  _STACK *p_Var12;
  uint uVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  int iStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;
  undefined2 uStack_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined1 auStack_70 [76];

  iStack_a4 = *(int *)(param_4 + 0x20);
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0xff;
  uVar9 = *(uint *)(param_3 + 0x138);
  if (uVar9 <= *(uint *)(param_3 + 0x268)) {
    if (iStack_a4 == 0) {
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      iRam00000148 = iRam00000148 + 1;
      if (*(int *)(param_3 + 0x264) == 0) {
        piVar10 = (int *)(param_3 + 0x264);
        HintPreloadData(piVar10);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar14 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar14);
        *piVar10 = 1;
        if (iVar3 == 0) {
          uVar1 = *(ushort *)(*(int *)(param_4 + 0xa4) + (uint)*(ushort *)(param_4 + 0x96) + 2);
          printk(&DAT_c0786c7c,uVar7,uVar1 << 8 | uVar1 >> 8,"Dropping request");
        }
      }
      goto LAB_c06614c0;
    }
    uVar9 = *(uint *)(param_3 + 0x138);
  }
  if (uVar9 < *(uint *)(param_3 + 0x134)) {
    disableIRQinterrupts();
    iRam00000050 = iRam00000050 + 1;
    goto LAB_c06614c0;
  }
  iVar3 = inet_reqsk_alloc(param_1,param_3,1);
  if (iVar3 == 0) goto LAB_c06614c0;
  *(undefined2 **)(iVar3 + 0xb8) = param_2;
  uStack_74 = *(undefined2 *)(param_3 + 0x468);
  uStack_72 = *param_2;
  uStack_78 = uStack_78 & 0xf005;
  tcp_parse_options(param_4,auStack_88,0,&uStack_9c);
  *(undefined4 *)(iVar3 + 0x60) = 0;
  *(byte *)(iVar3 + 0x77) = *(byte *)(iVar3 + 0x77) & 0xfe;
  iVar8 = *(int *)(param_4 + 0x18);
  *(int *)(iVar3 + 0xdc) = iVar8 + 1;
  *(int *)(iVar3 + 0xd0) = iVar8;
  uStack_78._0_1_ = (byte)uStack_78 & 0xfd | ((byte)uStack_78 & 1) << 1;
  uVar15 = sched_clock();
  uVar9 = (uint)(uVar15 >> 0x20);
  *(undefined4 *)(iVar3 + 0xd8) = 0;
  lVar2 = (uVar15 & 0xffffffff) * 0x8d4fdf3b;
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar14 = 0x72b020c4 < (uint)lVar2;
  uVar15 = (uVar15 & 0xffffffff) * 0x83126e97 +
           (ulonglong)
           CONCAT14(0x7ced9168 < uVar11 || CARRY4(uVar11 + 0x83126e97,(uint)bVar14),
                    uVar11 + bVar14 + 0x83126e97);
  uVar11 = (uint)(uVar15 >> 0x20);
  uVar13 = (uint)((ulonglong)uVar9 * 0x8d4fdf3b + (uVar15 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar9 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar13,uVar11),uVar13 + uVar11)
  ;
  *(undefined4 *)(iVar3 + 0xc4) = 0xffff8ad0;
  *(uint *)(iVar3 + 0xc0) = (uint)lVar2 >> 9 | (int)((ulonglong)lVar2 >> 0x20) << 0x17;
  uVar11 = (uint)(byte)uStack_78;
  uVar9 = uVar11 & 1;
  if (((byte)uStack_78 & 1) != 0) {
    uVar9 = uStack_80;
  }
  *(uint *)(iVar3 + 0x78) = uVar9;
  *(undefined2 *)(iVar3 + 0x74) = uStack_72;
  *(ushort *)(iVar3 + 0xa8) =
       uStack_78._1_1_ & 0xf | (ushort)(((uVar11 & 3) >> 1) << 8) |
       (ushort)(((uVar11 & 0x1f) >> 4) << 9) | (ushort)(((uVar11 & 0xf) >> 3) << 10) |
       *(ushort *)(iVar3 + 0xa8) & 0xe0f0;
  *(undefined2 *)(iVar3 + 0xc) =
       *(undefined2 *)(*(int *)(param_4 + 0xa4) + (uint)*(ushort *)(param_4 + 0x96));
  uVar1 = *(ushort *)(*(int *)(param_4 + 0xa4) + (uint)*(ushort *)(param_4 + 0x96) + 2);
  *(ushort *)(iVar3 + 0xe) = uVar1 << 8 | uVar1 >> 8;
  *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_3 + 0x140);
  *(byte *)(iVar3 + 0xa9) = *(byte *)(iVar3 + 0xa9) & 0xdf | *(byte *)(param_3 + 0x1e4) & 0x20;
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_3 + 0x14);
  (**(code **)(param_2 + 2))(iVar3,param_3,param_4);
  if (iStack_a4 == 0) {
    if (DAT_c082e19c >> 2 <= DAT_c082e19c - *(int *)(param_3 + 0x268)) {
      iStack_a4 = (**(code **)(param_2 + 6))(param_4);
      goto LAB_c066184c;
    }
    uVar16 = tcp_peer_is_proven(iVar3,0,0,(byte)uStack_78 & 1);
    if ((int)uVar16 != 0) {
      iStack_a4 = (**(code **)(param_2 + 6))(param_4);
      goto LAB_c066184c;
    }
    dst_release(0,(int)((ulonglong)uVar16 >> 0x20));
  }
  else {
LAB_c066184c:
    iVar8 = (**(code **)(param_2 + 4))(param_3,auStack_70,iVar3,0);
    if (iVar8 != 0) {
      if ((*(byte *)(*(int *)(param_4 + 0xa4) + (uint)*(ushort *)(param_4 + 0x96) + 0xd) & 0xc0) ==
          0xc0) {
        uVar9 = *(uint *)((*(uint *)(iVar8 + 0x14) & 0xfffffffc) + 0x2c) & 0x80000001;
        if (uVar9 == 0) {
          uVar9 = *(int *)(*(int *)(param_3 + 0x2c8) + 0xc) << 0x1e;
joined_r0xc0661996:
          if (-1 < (int)uVar9) goto LAB_c06616d2;
        }
        else if (((*(byte *)(param_4 + 0x26) & 3) != 0) &&
                (-1 < *(int *)(*(int *)(param_3 + 0x2c8) + 0xc) << 0x1e)) goto joined_r0xc0661996;
        *(byte *)(iVar3 + 0xa9) = *(byte *)(iVar3 + 0xa9) | 8;
      }
LAB_c06616d2:
      *(int *)(iVar3 + 0xd4) = iStack_a4;
      iVar4 = prandom_u32();
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      *(int *)(iVar3 + 0xcc) = iVar4;
      tcp_openreq_init_rwin(iVar3,param_3,iVar8);
      if ((int)((uint)*(byte *)(param_3 + 0x405) << 0x1a) < 0) {
        __n = ((uint)*(ushort *)(param_4 + 0x96) - (uint)*(ushort *)(param_4 + 0x98)) +
              (uint)(*(byte *)(*(int *)(param_4 + 0xa4) + (uint)*(ushort *)(param_4 + 0x96) + 0xc)
                    >> 4) * 4;
        psVar6 = (size_t *)__kmalloc(__n + 4,0x2080020);
        if (psVar6 != (size_t *)0x0) {
          uVar1 = *(ushort *)(param_4 + 0x98);
          iVar4 = *(int *)(param_4 + 0xa4);
          *psVar6 = __n;
          mmiocpy(psVar6 + 1,(void *)((uint)uVar1 + iVar4),__n);
          *(size_t **)(iVar3 + 0x9c) = psVar6;
        }
      }
      p_Var5 = (_STACK *)tcp_try_fastopen(param_3,param_4,iVar3,&uStack_9c,iVar8);
      if (p_Var5 == (_STACK *)0x0) {
        *(undefined1 *)(iVar3 + 200) = 0;
        inet_csk_reqsk_queue_hash_add(param_3,iVar3,100);
        (**(code **)(param_2 + 8))(param_3,iVar8,auStack_70,iVar3,&uStack_9c,0);
LAB_c066175c:
        piVar10 = (int *)(iVar3 + 100);
        HintPreloadData(piVar10);
        do {
          ExclusiveAccess(piVar10);
          iVar8 = *piVar10;
          bVar14 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar14);
        *piVar10 = iVar8 + -1;
        if (iVar8 + -1 != 0) {
          return 0;
        }
        if ((*(int *)(iVar3 + 100) != 0) && (DAT_c0834824 == '\0')) {
          DAT_c0834824 = '\x01';
          warn_slowpath_null("include/net/request_sock.h",0x6f);
        }
        (**(code **)(*(int *)(iVar3 + 0x94) + 0x1c))(iVar3);
        p_Var5 = *(_STACK **)(iVar3 + 0x50);
        if (p_Var5 != (_STACK *)0x0) {
          p_Var12 = p_Var5 + 5;
          HintPreloadData(p_Var12);
          do {
            ExclusiveAccess(p_Var12);
            iVar8 = p_Var12->num + -1;
            bVar14 = (bool)hasExclusiveAccess(p_Var12);
          } while (!bVar14);
          p_Var12->num = iVar8;
          if (iVar8 == 0) {
            sk_free(p_Var5);
          }
        }
        kfree(*(undefined4 *)(iVar3 + 0x9c));
        kmem_cache_free(*(undefined4 *)(*(int *)(iVar3 + 0x94) + 8),iVar3);
        return 0;
      }
      (**(code **)(param_2 + 8))(p_Var5,iVar8,auStack_70,iVar3,&uStack_9c,1);
      iVar8 = inet_csk_reqsk_queue_add(param_3,iVar3,p_Var5);
      if (iVar8 != 0) {
        (**(code **)(param_3 + 0x1a8))(param_3);
        p_Var12 = p_Var5 + 5;
        HintPreloadData(p_Var12);
        do {
          ExclusiveAccess(p_Var12);
          iVar8 = p_Var12->num + -1;
          bVar14 = (bool)hasExclusiveAccess(p_Var12);
        } while (!bVar14);
        p_Var12->num = iVar8;
        if (iVar8 == 0) {
          sk_free(p_Var5);
        }
        goto LAB_c066175c;
      }
      reqsk_fastopen_remove(p_Var5,iVar3,0);
      p_Var12 = p_Var5 + 5;
      HintPreloadData(p_Var12);
      do {
        ExclusiveAccess(p_Var12);
        iVar8 = p_Var12->num + -1;
        bVar14 = (bool)hasExclusiveAccess(p_Var12);
      } while (!bVar14);
      p_Var12->num = iVar8;
      if (iVar8 == 0) {
        sk_free(p_Var5);
      }
      piVar10 = (int *)(iVar3 + 100);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        iVar8 = *piVar10;
        bVar14 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar14);
      *piVar10 = iVar8 + -1;
      if (iVar8 + -1 != 0) goto LAB_c06614c0;
    }
  }
  if ((*(int *)(iVar3 + 100) != 0) && (DAT_c0834824 == '\0')) {
    DAT_c0834824 = '\x01';
    warn_slowpath_null("include/net/request_sock.h",0x6f);
  }
  (**(code **)(*(int *)(iVar3 + 0x94) + 0x1c))(iVar3);
  p_Var5 = *(_STACK **)(iVar3 + 0x50);
  if (p_Var5 != (_STACK *)0x0) {
    p_Var12 = p_Var5 + 5;
    HintPreloadData(p_Var12);
    do {
      ExclusiveAccess(p_Var12);
      iVar8 = p_Var12->num + -1;
      bVar14 = (bool)hasExclusiveAccess(p_Var12);
    } while (!bVar14);
    p_Var12->num = iVar8;
    if (iVar8 == 0) {
      sk_free(p_Var5);
    }
  }
  kfree(*(undefined4 *)(iVar3 + 0x9c));
  kmem_cache_free(*(undefined4 *)(*(int *)(iVar3 + 0x94) + 8),iVar3);
LAB_c06614c0:
  piVar10 = (int *)(param_3 + 0xa8);
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    bVar14 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar14);
  *piVar10 = *piVar10 + 1;
  iRam00000054 = iRam00000054 + 1;
  return 0;
}
