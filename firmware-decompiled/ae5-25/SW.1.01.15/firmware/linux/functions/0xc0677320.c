// 功能：发送 ICMP 差错报文：校验输入 skb 与路由头，按类型命中特殊处理表时解析原始传输层端口，分配并填充 ICMP 差错头及原始 IP 头，经 icmp_route_lookup、xfrm 策略与限速检查后计算 MTU 并交付发送，失败释放报文。
// 名称：__icmp_send
// 地址：0xc0677320
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0677400) */
/* WARNING: Removing unreachable block (ram,0xc0677408) */
/* WARNING: Removing unreachable block (ram,0xc067740c) */
/* WARNING: Removing unreachable block (ram,0xc067740e) */
/* WARNING: Removing unreachable block (ram,0xc0677424) */
/* WARNING: Removing unreachable block (ram,0xc0677456) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __icmp_send(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_78;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  int *piStack_64;
  undefined4 uStack_60;
  byte abStack_58 [52];

  uStack_78 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (uStack_78 != 0) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x98);
    uVar5 = *(uint *)(param_1 + 0xa4);
    iVar7 = uVar5 + uVar8;
    if ((((!CARRY4(uVar5,uVar8)) && (uVar8 + 0x14 + uVar5 <= *(uint *)(param_1 + 0x9c))) &&
        ((*(byte *)(param_1 + 100) & 7) == 0)) &&
       (((*(uint *)(uStack_78 + 0x58) & 0x30000000) == 0 && ((*(ushort *)(iVar7 + 6) & 0xff1f) == 0)
        ))) {
      iStack_88 = param_2 * 8;
      if ((*(short *)(&DAT_c06f9cbc + iStack_88) != 0) && (*(char *)(iVar7 + 9) == '\x01')) {
        pbVar6 = (byte *)(uVar5 + uVar8 + (*(byte *)(uVar5 + uVar8) & 0xf) * 4);
        iVar3 = (int)pbVar6 - *(int *)(param_1 + 0xa8);
        if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < 1) {
          if (param_1 == 0) {
            return;
          }
          iVar3 = skb_copy_bits(param_1,iVar3,abStack_58,1);
          pbVar6 = abStack_58;
          if (iVar3 < 0) {
            return;
          }
        }
        else if (pbVar6 == (byte *)0x0) {
          return;
        }
        if (0x12 < *pbVar6) {
          return;
        }
        if (*(short *)(&DAT_c06f9cbc + (uint)*pbVar6 * 8) != 0) {
          return;
        }
      }
      piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x2080020);
      if (piVar2 != (int *)0x0) {
        *(int *)(((uint)&uStack_a0 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_a0 & 0xffffe000) + 4) + 0x200;
        iStack_84 = iRam00000000;
        if (iRam00000000 != 0) {
          if (*(int *)(uStack_78 + 0x58) < 0) {
            uStack_80 = *(undefined4 *)(iVar7 + 0x10);
          }
          else {
            uStack_80 = 0;
          }
          uVar5 = (uint)*(byte *)(iVar7 + 1);
          if (*(short *)(&DAT_c06f9cbc + iStack_88) != 0) {
            uVar5 = uVar5 & 0x1e | 0xc0;
          }
          iVar3 = __ip_options_echo(piVar2 + 0xb,param_1,param_5);
          if (iVar3 == 0) {
            uVar1 = *(ushort *)(param_1 + 0x98);
            iVar4 = *(int *)(param_1 + 0xa4);
            *(undefined2 *)((int)piVar2 + 0xe) = 0;
            iVar3 = *(int *)(param_1 + 0xa8);
            *(char *)(piVar2 + 3) = (char)param_2;
            piVar2[1] = (iVar4 + (uint)uVar1) - iVar3;
            *(char *)((int)piVar2 + 0xd) = (char)param_3;
            piVar2[4] = param_4;
            *piVar2 = param_1;
            *(char *)(iStack_84 + 0x1e0) = (char)uVar5;
            *(undefined4 *)(iStack_84 + 0x140) = 0;
            uStack_6c = *(undefined4 *)(iVar7 + 0xc);
            piStack_64 = piVar2 + 9;
            uStack_60 = 0xffff0000;
            uStack_a0 = uVar5;
            uStack_9c = 0;
            iStack_98 = param_2;
            uStack_94 = param_3;
            piStack_90 = piVar2;
            uStack_78 = icmp_route_lookup_constprop_0(abStack_58,param_1,iVar7,uStack_80);
            if (uStack_78 < 0xfffff001) {
              iVar7 = icmpv4_xrlim_allow_constprop_0(uStack_78,abStack_58,param_2,param_3);
              if (iVar7 != 0) {
                iVar3 = (**(code **)(*(int *)(uStack_78 + 0x10) + 0x14))();
                iVar7 = *(int *)(param_1 + 0x54);
                piVar2[8] = 8;
                if (iVar3 < 0x241) {
                  iVar3 = -(uint)*(byte *)(piVar2 + 0xd) + -0x1c + iVar3;
                }
                else {
                  iVar3 = -(uint)*(byte *)(piVar2 + 0xd) + 0x224;
                }
                iVar7 = iVar7 - piVar2[1];
                if (iVar3 <= iVar7) {
                  iVar7 = iVar3;
                }
                piVar2[2] = iVar7;
                icmp_push_reply(piVar2,abStack_58,auStack_74,&uStack_78);
              }
              dst_release(uStack_78);
            }
          }
          __local_bh_enable_ip(0xc0677526,0x200);
        }
        kfree(piVar2);
      }
    }
  }
  return;
}
