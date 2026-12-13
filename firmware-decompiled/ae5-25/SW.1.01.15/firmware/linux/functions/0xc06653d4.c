// 功能：功能未能确认；可见对 skb_copy_datagram_iter、skb_copy_and_csum_datagram_msg 的调用。
// 名称：tcp_rcv_established
// 地址：0xc06653d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rcv_established(int param_1,int param_2,int param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_20 [7];
  undefined1 uStack_19;

  if (*(int *)(param_1 + 0xc0) == 0) {
    (**(code **)(*(int *)(param_1 + 0x2cc) + 0xc))();
  }
  *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) & 0xfe;
  if ((((*(uint *)(param_3 + 0xc) & 0xfffff7f0) == *(uint *)(param_1 + 0x364)) &&
      (iVar2 = *(int *)(param_1 + 0x378), *(int *)(param_2 + 0x18) == iVar2)) &&
     (-1 < *(int *)(param_1 + 900) - *(int *)(param_2 + 0x28))) {
    uVar5 = (uint)*(ushort *)(param_1 + 0x360);
    if (uVar5 == 0x20) {
      if (*(int *)(param_3 + 0x14) == 0xa080101) {
        *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) | 1;
        uVar7 = *(uint *)(param_3 + 0x18);
        uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        *(uint *)(param_1 + 0x45c) = uVar8;
        uVar7 = *(uint *)(param_3 + 0x1c);
        iVar4 = 0;
        if (uVar7 != 0) {
          iVar4 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) - *(int *)(param_1 + 0x3ac);
        }
        *(int *)(param_1 + 0x460) = iVar4;
        if (-1 < (int)(uVar8 - *(int *)(param_1 + 0x458))) goto LAB_c0665526;
      }
      goto LAB_c066540a;
    }
LAB_c0665526:
    if (uVar5 < param_4) {
      uStack_19 = 0;
      if (((*(undefined4 **)(param_1 + 0x3c8) ==
            *(undefined4 **)(((uint)auStack_20 & 0xffffe000) + 0xc)) &&
          (iVar2 == *(int *)(param_1 + 0x37c))) &&
         ((param_4 - uVar5 <= *(uint *)(param_1 + 0x3d4) && (*(int *)(param_1 + 0x70) != 0)))) {
        **(undefined4 **)(param_1 + 0x3c8) = 0;
        bVar6 = *(byte *)(param_2 + 0x65) & 3;
        iVar2 = *(int *)(param_2 + 0x54) - uVar5;
        if (((bVar6 == 1) || ((int)((uint)*(byte *)(param_2 + 0x66) << 0x1d) < 0)) ||
           ((bVar6 == 3 &&
            (-1 < (int)((*(int *)(param_2 + 0xa4) - *(int *)(param_2 + 0xa8)) +
                       (uint)*(ushort *)(param_2 + 0x6c)))))) {
          iVar4 = skb_copy_datagram_iter(param_2,uVar5,*(int *)(param_1 + 0x3cc) + 8,iVar2);
        }
        else {
          iVar4 = skb_copy_and_csum_datagram_msg(param_2,uVar5,*(undefined4 *)(param_1 + 0x3cc));
        }
        if (iVar4 != 0) goto LAB_c06655ce;
        *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) - iVar2;
        *(int *)(param_1 + 0x37c) = *(int *)(param_1 + 0x37c) + iVar2;
        tcp_rcv_space_adjust(param_1);
        if ((uVar5 == 0x20) && (*(int *)(param_1 + 0x378) == *(int *)(param_1 + 0x380))) {
          *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x45c);
          uVar3 = get_seconds();
          *(undefined4 *)(param_1 + 0x454) = uVar3;
        }
        if ((*(int *)(param_1 + 0x460) != 0) &&
           ((uint)*(ushort *)(param_1 + 0x2ee) <=
            (uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)))) {
          uVar7 = *(uint *)(param_1 + 0x560);
          iVar2 = -30000 - *(int *)(param_1 + 0x460);
          if (iVar2 == 0) {
            iVar2 = 1;
          }
          if (uVar7 == 0) {
            uVar8 = iVar2 << 3;
          }
          else {
            uVar8 = iVar2 + (uVar7 - (uVar7 >> 3));
          }
          if (uVar7 != uVar8) {
            *(uint *)(param_1 + 0x560) = uVar8;
          }
        }
        uVar7 = *(int *)(param_2 + 0x54) - uVar5;
        *(uint *)(param_2 + 0x54) = uVar7;
        if (uVar7 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc0665894);
          (*pcVar1)();
        }
        *(uint *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) + uVar5;
        uVar7 = *(uint *)(param_1 + 0x368);
        uVar5 = *(int *)(param_2 + 0x1c) - *(int *)(param_1 + 0x378);
        *(int *)(param_1 + 0x378) = *(int *)(param_2 + 0x1c);
        *(uint *)(param_1 + 0x368) = uVar7 + uVar5;
        *(uint *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + (uint)CARRY4(uVar7,uVar5);
        disableIRQinterrupts();
        iRam0000006c = iRam0000006c + 1;
        iVar2 = 1;
LAB_c066564c:
        tcp_event_data_recv(param_1,param_2);
        if (*(int *)(param_2 + 0x28) != *(int *)(param_1 + 0x398)) {
          tcp_ack(param_1,param_2,1);
          if (*(int *)(param_1 + 0x194) != 0) {
            uVar3 = tcp_current_mss(param_1);
            __tcp_push_pending_frames(param_1,uVar3,*(byte *)(param_1 + 0x403) & 0xf);
          }
          tcp_check_space(param_1);
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x2dc) << 0x1f)) goto LAB_c066569a;
        }
        __tcp_ack_snd_check(param_1,0);
LAB_c066569a:
        if (iVar2 != 0) {
          kfree_skb_partial(param_2,uStack_19);
        }
        (**(code **)(param_1 + 0x1a8))(param_1);
        return;
      }
LAB_c06655ce:
      bVar6 = *(byte *)(param_2 + 0x65) & 3;
      if ((((bVar6 == 1) || ((int)((uint)*(byte *)(param_2 + 0x66) << 0x1d) < 0)) ||
          ((bVar6 == 3 &&
           (-1 < (int)((*(int *)(param_2 + 0xa4) - *(int *)(param_2 + 0xa8)) +
                      (uint)*(ushort *)(param_2 + 0x6c)))))) ||
         (iVar2 = __skb_checksum_complete(param_2), iVar2 == 0)) {
        if (*(int *)(param_2 + 0xac) <= *(int *)(param_1 + 0x98)) {
          if ((uVar5 == 0x20) && (*(int *)(param_1 + 0x378) == *(int *)(param_1 + 0x380))) {
            *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x45c);
            uVar3 = get_seconds();
            *(undefined4 *)(param_1 + 0x454) = uVar3;
          }
          if ((*(int *)(param_1 + 0x460) != 0) &&
             ((uint)*(ushort *)(param_1 + 0x2ee) <=
              (uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)))) {
            uVar7 = *(uint *)(param_1 + 0x560);
            iVar2 = -30000 - *(int *)(param_1 + 0x460);
            if (iVar2 == 0) {
              iVar2 = 1;
            }
            if (uVar7 == 0) {
              uVar8 = iVar2 << 3;
            }
            else {
              uVar8 = iVar2 + (uVar7 - (uVar7 >> 3));
            }
            if (uVar7 != uVar8) {
              *(uint *)(param_1 + 0x560) = uVar8;
            }
          }
          disableIRQinterrupts();
          iRam00000068 = iRam00000068 + 1;
          iVar2 = tcp_queue_rcv(param_1,param_2,uVar5,&uStack_19);
          goto LAB_c066564c;
        }
        goto LAB_c0665498;
      }
      goto LAB_c0665434;
    }
    if (uVar5 == param_4) {
      if ((uVar5 == 0x20) && (iVar2 == *(int *)(param_1 + 0x380))) {
        *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x45c);
        uVar3 = get_seconds();
        *(undefined4 *)(param_1 + 0x454) = uVar3;
      }
      tcp_ack(param_1,param_2,0);
      __kfree_skb(param_2);
      if (*(int *)(param_1 + 0x194) != 0) {
        uVar3 = tcp_current_mss(param_1);
        __tcp_push_pending_frames(param_1,uVar3,*(byte *)(param_1 + 0x403) & 0xf);
      }
      tcp_check_space(param_1);
      return;
    }
    disableIRQinterrupts();
  }
  else {
LAB_c066540a:
    if (((uint)(*(byte *)(param_3 + 0xc) >> 4) << 2 <= param_4) &&
       ((((bVar6 = *(byte *)(param_2 + 0x65) & 3, bVar6 == 1 ||
          ((int)((uint)*(byte *)(param_2 + 0x66) << 0x1d) < 0)) ||
         ((bVar6 == 3 &&
          (-1 < (int)((*(int *)(param_2 + 0xa4) - *(int *)(param_2 + 0xa8)) +
                     (uint)*(ushort *)(param_2 + 0x6c)))))) ||
        (iVar2 = __skb_checksum_complete(param_2), iVar2 == 0)))) {
      if ((*(byte *)(param_3 + 0xd) & 0x16) == 0) goto LAB_c0665464;
      iVar2 = tcp_validate_incoming(param_1,param_2,param_3,1);
      if (iVar2 == 0) {
        return;
      }
LAB_c0665498:
      iVar2 = tcp_ack(param_1,param_2,0x4100);
      if (-1 < iVar2) {
        if ((*(int *)(param_1 + 0x460) != 0) &&
           ((uint)*(ushort *)(param_1 + 0x2ee) <=
            (uint)(*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)))) {
          uVar5 = *(uint *)(param_1 + 0x560);
          iVar2 = -30000 - *(int *)(param_1 + 0x460);
          if (iVar2 == 0) {
            iVar2 = 1;
          }
          if (uVar5 == 0) {
            uVar7 = iVar2 << 3;
          }
          else {
            uVar7 = iVar2 + (uVar5 - (uVar5 >> 3));
          }
          if (uVar5 != uVar7) {
            *(uint *)(param_1 + 0x560) = uVar7;
          }
        }
        tcp_urg(param_1,param_2,param_3);
        tcp_data_queue(param_1,param_2);
        if (*(int *)(param_1 + 0x194) != 0) {
          uVar3 = tcp_current_mss(param_1);
          __tcp_push_pending_frames(param_1,uVar3,*(byte *)(param_1 + 0x403) & 0xf);
        }
        tcp_check_space(param_1);
        if ((int)((uint)*(byte *)(param_1 + 0x2dc) << 0x1f) < 0) {
          __tcp_ack_snd_check(param_1,1);
          return;
        }
        return;
      }
      goto LAB_c0665464;
    }
LAB_c0665434:
    disableIRQinterrupts();
    iRam0000003c = iRam0000003c + 1;
    disableIRQinterrupts();
  }
  iRam00000034 = iRam00000034 + 1;
LAB_c0665464:
  tcp_drop(param_1,param_2);
  return;
}
