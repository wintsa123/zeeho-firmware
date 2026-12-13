// 功能：功能未能确认；可见对 sk_mc_loop、ipv6_chk_mcast_addr 的调用。
// 名称：ip6_finish_output2
// 地址：0xc0698d48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip6_finish_output2(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_58 [4];
  int iStack_54;

  uVar11 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  iVar9 = *(int *)(uVar11 + 0xc);
  *(undefined2 *)(param_3 + 0x94) = 0xdd86;
  *(int *)(param_3 + 0x14) = iVar9;
  iStack_54 = param_1;
  if (*(char *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 0x18) == -1) {
    iVar7 = *(int *)(uVar11 + 200);
    if (((-1 < *(int *)(iVar9 + 0x140) << 0x1c) && (iVar2 = sk_mc_loop(param_2), iVar2 != 0)) &&
       (iVar2 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98),
       iVar2 = ipv6_chk_mcast_addr(iVar9,iVar2 + 0x18,iVar2 + 8), iVar2 != 0)) {
      iVar2 = skb_clone(param_3,0x2080020);
      if (iVar2 != 0) {
        dev_loopback_xmit(iStack_54,param_2,iVar2);
      }
      if (*(char *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 7) == '\0') {
        if (iVar7 != 0) {
          *(int *)(((uint)auStack_58 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_58 & 0xffffe000) + 4) + 0x200;
          iVar9 = *(int *)(iVar7 + 0x160);
          uVar11 = *(uint *)(iVar9 + 0x70);
          *(uint *)(iVar9 + 0x70) = uVar11 + 1;
          *(uint *)(iVar9 + 0x74) = *(int *)(iVar9 + 0x74) + (uint)(0xfffffffe < uVar11);
          __local_bh_enable_ip(0xc069901a,0x200);
        }
        *(int *)(((uint)auStack_58 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_58 & 0xffffe000) + 4) + 0x200;
        iVar9 = *(int *)(iStack_54 + 0xfc);
        uVar11 = *(uint *)(iVar9 + 0x70);
        *(uint *)(iVar9 + 0x70) = uVar11 + 1;
        *(uint *)(iVar9 + 0x74) = *(int *)(iVar9 + 0x74) + (uint)(0xfffffffe < uVar11);
        __local_bh_enable_ip(0xc0699048,0x200);
        kfree_skb(param_3);
        return 0;
      }
    }
    if (iVar7 != 0) {
      iVar7 = *(int *)(iVar7 + 0x160);
      disableIRQinterrupts();
      uVar10 = *(uint *)(iVar7 + 0xc0);
      *(uint *)(iVar7 + 0xc0) = uVar10 + 1;
      *(uint *)(iVar7 + 0xc4) = *(int *)(iVar7 + 0xc4) + (uint)(0xfffffffe < uVar10);
      disableIRQinterrupts();
      uVar6 = *(uint *)(iVar7 + 0xe0);
      uVar10 = *(uint *)(param_3 + 0x54);
      *(uint *)(iVar7 + 0xe0) = uVar6 + uVar10;
      *(uint *)(iVar7 + 0xe4) = *(int *)(iVar7 + 0xe4) + (uint)CARRY4(uVar6,uVar10);
    }
    iVar7 = *(int *)(iStack_54 + 0xfc);
    disableIRQinterrupts();
    uVar10 = *(uint *)(iVar7 + 0xc0);
    *(uint *)(iVar7 + 0xc0) = uVar10 + 1;
    *(uint *)(iVar7 + 0xc4) = *(int *)(iVar7 + 0xc4) + (uint)(0xfffffffe < uVar10);
    disableIRQinterrupts();
    uVar6 = *(uint *)(iVar7 + 0xe0);
    uVar10 = *(uint *)(param_3 + 0x54);
    *(uint *)(iVar7 + 0xe0) = uVar6 + uVar10;
    *(uint *)(iVar7 + 0xe4) = *(int *)(iVar7 + 0xe4) + (uint)CARRY4(uVar6,uVar10);
    if (((*(byte *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 0x19) & 0xe) == 0
        ) && (uVar1 = 0, (*(uint *)(iVar9 + 0x140) & 8) == 0)) goto LAB_c0698fb2;
  }
  *(int *)(((uint)auStack_58 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_58 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(uVar11 + 0x90) << 0x1e < 0) {
    puVar3 = (uint *)(uVar11 + 0x5c);
  }
  else if (*(int *)(uVar11 + 0x90) << 7 < 0) {
    puVar3 = (uint *)(uVar11 + 0x7c);
  }
  else {
    puVar3 = (uint *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 0x18);
  }
  uVar10 = *(uint *)(uVar11 + 0xc);
  for (piVar8 = *(int **)(iRam00000000 +
                         (_DAT_00000008 * (uVar10 ^ *puVar3) +
                          _DAT_00000010 * puVar3[2] +
                          _DAT_0000000c * puVar3[1] + iRam00000014 * puVar3[3] >>
                         (0x20U - _SUB_00000004 & 0xff)) * 4); piVar8 != (int *)0x0;
      piVar8 = (int *)*piVar8) {
    if ((uVar10 == piVar8[0x2a]) &&
       (((*puVar3 == piVar8[0x2b] && puVar3[1] == piVar8[0x2c]) && puVar3[2] == piVar8[0x2d]) &&
        puVar3[3] == piVar8[0x2e])) goto LAB_c0698e30;
  }
  piVar8 = (int *)__neigh_create(&DAT_c0832b40,puVar3,uVar10,0);
LAB_c0698e30:
  if (piVar8 < 0xfffff001) {
    if (*(short *)(uVar11 + 0x32) != 0) {
      *(undefined2 *)(uVar11 + 0x32) = 0;
      if (*(int *)((int)piVar8 + 0xc) != -30000) {
        *(undefined4 *)((int)piVar8 + 0xc) = 0xffff8ad0;
      }
    }
    if (((*(byte *)((int)piVar8 + 0x49) & 0xc2) == 0) || (*(short *)((int)piVar8 + 0x70) == 0)) {
      uVar1 = (**(code **)((int)piVar8 + 0x98))(piVar8,param_3);
    }
    else {
      do {
        do {
          iVar9 = *(int *)((int)piVar8 + 0x74);
        } while (iVar9 << 0x1f < 0);
        uVar11 = (uint)*(ushort *)((int)piVar8 + 0x70);
        if (uVar11 < 0x11) {
          iVar7 = *(int *)(param_3 + 0xa8);
          if ((uint)(iVar7 - *(int *)(param_3 + 0xa4)) < 0x10) {
            uVar10 = 0x10;
          }
          else {
            uVar10 = 0x10;
            uVar1 = *(undefined4 *)((int)piVar8 + 0x7c);
            uVar4 = *(undefined4 *)((int)piVar8 + 0x80);
            uVar5 = *(undefined4 *)((int)piVar8 + 0x84);
            *(undefined4 *)(iVar7 + -0x10) = *(undefined4 *)((int)piVar8 + 0x78U);
            *(undefined4 *)(iVar7 + -0xc) = uVar1;
            *(undefined4 *)(iVar7 + -8) = uVar4;
            *(undefined4 *)(iVar7 + -4) = uVar5;
          }
        }
        else {
          uVar10 = uVar11 + 0xf & 0xfffffff0;
          if (uVar10 <= (uint)(*(int *)(param_3 + 0xa8) - *(int *)(param_3 + 0xa4))) {
            mmiocpy((void *)(*(int *)(param_3 + 0xa8) - uVar10),(undefined4 *)((int)piVar8 + 0x78U),
                    uVar10);
          }
        }
      } while (iVar9 != *(int *)((int)piVar8 + 0x74));
      if ((uint)(*(int *)(param_3 + 0xa8) - *(int *)(param_3 + 0xa4)) < uVar10) {
        if (DAT_c083482f == '\0') {
          DAT_c083482f = '\x01';
          warn_slowpath_null("include/net/neighbour.h",0x1e0);
        }
        uVar1 = 1;
        kfree_skb(param_3);
      }
      else {
        *(uint *)(param_3 + 0xa8) = *(int *)(param_3 + 0xa8) - uVar11;
        *(uint *)(param_3 + 0x54) = uVar11 + *(int *)(param_3 + 0x54);
        uVar1 = dev_queue_xmit(param_3);
      }
    }
    __local_bh_enable_ip(0xc0698eca,0x200);
    return uVar1;
  }
  __local_bh_enable_ip(0xc0699080,0x200);
  iVar9 = *(int *)(uVar11 + 200);
  if (iVar9 != 0) {
    *(int *)(((uint)auStack_58 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_58 & 0xffffe000) + 4) + 0x200;
    iVar9 = *(int *)(iVar9 + 0x160);
    uVar11 = *(uint *)(iVar9 + 0x78);
    *(uint *)(iVar9 + 0x78) = uVar11 + 1;
    *(uint *)(iVar9 + 0x7c) = *(int *)(iVar9 + 0x7c) + (uint)(0xfffffffe < uVar11);
    __local_bh_enable_ip(0xc0699090,0x200);
  }
  *(int *)(((uint)auStack_58 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_58 & 0xffffe000) + 4) + 0x200;
  uVar1 = 0xffffffea;
  iVar9 = *(int *)(iStack_54 + 0xfc);
  uVar11 = *(uint *)(iVar9 + 0x78);
  *(uint *)(iVar9 + 0x78) = uVar11 + 1;
  *(uint *)(iVar9 + 0x7c) = *(int *)(iVar9 + 0x7c) + (uint)(0xfffffffe < uVar11);
  __local_bh_enable_ip(0xc06990be,0x200);
LAB_c0698fb2:
  kfree_skb(param_3);
  return uVar1;
}
