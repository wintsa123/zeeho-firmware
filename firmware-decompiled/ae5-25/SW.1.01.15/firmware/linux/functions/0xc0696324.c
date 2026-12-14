// 功能：unix 流发送：处理 SCM 凭证/fds，检查对端并分配 skb 链，逐段拷贝数据排队，处理阻塞与错误/信号。
// 名称：unix_stream_sendmsg
// 地址：0xc0696324
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unix_stream_sendmsg(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar8 = *(int *)(param_1 + 0x14);
  uStack_50 = param_3;
  iStack_4c = param_1;
  wait_for_unix_gc();
  __memzero(&uStack_3c,0x14);
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  if ((*(int *)(param_2 + 0x24) != 0) &&
     (uStack_48 = __scm_send(iStack_4c,param_2,&uStack_3c), (int)uStack_48 < 0)) {
    return uStack_48;
  }
  uVar3 = *(uint *)(param_2 + 0x28);
  uStack_40 = 0xffffffa1;
  if ((uVar3 & 1) == 0) {
    uStack_48 = *(uint *)(param_2 + 4);
    if (uStack_48 == 0) {
      iVar6 = *(int *)(iVar8 + 0x1ec);
      uStack_40 = 0xffffff95;
      if (iVar6 != 0) {
        uStack_48 = 0;
        if ((int)((uint)*(byte *)(iVar8 + 0x17e) << 0x1e) < 0) {
LAB_c06964e0:
          if ((uVar3 & 0x4000) == 0) {
            send_sig(0xd,*(undefined4 *)(((uint)&puStack_58 & 0xffffe000) + 0xc));
          }
LAB_c06964e6:
          uStack_40 = 0xffffffe0;
LAB_c06964ec:
          put_pid(uStack_3c);
          uStack_3c = 0;
          if (iStack_38 != 0) {
            __scm_destroy(&uStack_3c);
          }
          if (uStack_48 == 0) {
            return uStack_40;
          }
          return uStack_48;
        }
        if (uStack_50 == 0) {
          uVar7 = 0;
LAB_c0696538:
          put_pid(uStack_3c);
          uStack_3c = 0;
          if (iStack_38 == 0) {
            return uVar7;
          }
          uStack_48 = uVar7;
          __scm_destroy(&uStack_3c);
          return uStack_48;
        }
        uStack_44 = 0xfffff000;
        uVar5 = 0;
        uVar7 = 0;
        do {
          uVar2 = uStack_50 - uVar7;
          puStack_58 = &uStack_40;
          uVar4 = (*(int *)(iVar8 + 0xd0) >> 1) - 0x40;
          if (0x8f3f < (int)uVar2) {
            uVar2 = 0x8f40;
          }
          if ((int)uVar2 <= (int)uVar4) {
            uVar4 = uVar2;
          }
          uStack_54 = 3;
          uVar2 = (uVar4 - 0xf40 & ~((int)(uVar4 - 0xf40) >> 0x1f)) + 0xfff & uStack_44;
          if (uVar4 <= uVar2) {
            uVar2 = uVar4;
          }
          iVar1 = sock_alloc_send_pskb(iVar8,uVar4 - uVar2,uVar2,uVar3 & 0x40);
          if (iVar1 == 0) {
            uStack_48 = uVar7;
            goto LAB_c06964ec;
          }
          uStack_40 = unix_scm_to_skb(&uStack_3c,iVar1,uVar5 ^ 1);
          iVar9 = uStack_40 + 1;
          if ((int)uStack_40 < 0) {
LAB_c0696510:
            uStack_48 = uVar7;
            kfree_skb(iVar1);
            goto LAB_c06964ec;
          }
          skb_put(iVar1,uVar4 - uVar2);
          *(uint *)(iVar1 + 0x54) = uVar4;
          *(uint *)(iVar1 + 0x58) = uVar2;
          uStack_40 = skb_copy_datagram_from_iter(iVar1,0,param_2 + 8,uVar4);
          if (uStack_40 != 0) goto LAB_c0696510;
          if ((*(int *)(iVar6 + 0x50) << 0x1f < 0) ||
             ((int)((uint)*(byte *)(iVar6 + 0x17e) << 0x1f) < 0)) {
            kfree_skb(iVar1,iStack_4c,iVar6);
            if (uVar7 == 0) {
              uVar3 = *(uint *)(param_2 + 0x28);
              goto LAB_c06964e0;
            }
            uStack_48 = uVar7;
            goto LAB_c06964e6;
          }
          maybe_add_creds(iVar1);
          skb_queue_tail(iVar6 + 0x7c,iVar1);
          if ((int)(uint)*(byte *)(iVar6 + 0x1fc) < iVar9) {
            *(char *)(iVar6 + 0x1fc) = (char)iVar9;
          }
          (**(code **)(iVar6 + 0x1a8))(iVar6);
          uVar7 = uVar7 + uVar4;
          uVar5 = 1;
          if (uStack_50 <= uVar7) goto LAB_c0696538;
          uVar3 = *(uint *)(param_2 + 0x28);
        } while( true );
      }
    }
    else if (*(char *)(iVar8 + 0x12) == '\x01') {
      uStack_40 = 0xffffff96;
    }
    else {
      uStack_40 = 0xffffffa1;
    }
  }
  put_pid(uStack_3c);
  uStack_3c = 0;
  if (iStack_38 != 0) {
    __scm_destroy(&uStack_3c);
  }
  return uStack_40;
}
