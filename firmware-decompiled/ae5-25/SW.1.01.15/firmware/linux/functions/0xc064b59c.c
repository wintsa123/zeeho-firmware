// 功能：处理 NFQNL_MSG_VERDICT 单条裁决消息：解析 nfgenmsg 与属性（VERDICT、DATA、SEQ），按队列号查找实例并匹配 packet_id 找到排队条目，校验裁决码与数据替换，改写 skb 后调用 nf_reinject 注入钩子链并释放条目。
// 名称：nfqnl_recv_verdict
// 地址：0xc064b59c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064b5d0) */
/* WARNING: Removing unreachable block (ram,0xc064b73a) */
/* WARNING: Removing unreachable block (ram,0xc064b74a) */
/* WARNING: Removing unreachable block (ram,0xc064b758) */
/* WARNING: Removing unreachable block (ram,0xc064b75e) */
/* WARNING: Removing unreachable block (ram,0xc064b6fe) */
/* WARNING: Removing unreachable block (ram,0xc064b704) */

undefined1 * nfqnl_recv_verdict(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  ushort *puVar3;
  size_t __n;
  int *piVar4;
  uint *puVar5;
  short *psVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined *apuStack_50 [3];
  int iStack_44;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;

  uVar9 = *(ushort *)(param_4 + 0x12) & 0xff;
  uVar7 = uVar9 << 8 | (uint)(*(ushort *)(param_4 + 0x12) >> 8);
  puVar5 = *(uint **)(*(int *)(*(int *)(param_1 + 0x6c0) + 8) + ((uVar7 ^ uVar9) & 0xf) * 4);
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      return (undefined1 *)0xffffffed;
    }
    if (*(ushort *)(puVar5 + 9) == uVar7) break;
    puVar5 = (uint *)*puVar5;
  }
  if (*(int *)(param_3 + 0x24) == puVar5[4]) {
    if (puVar5 < 0xfffff001) {
      iVar2 = *(int *)(param_5 + 8);
      if (iVar2 != 0) {
        uVar7 = *(uint *)(iVar2 + 4);
        uVar9 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        if ((uint *)(iVar2 + 4) != (uint *)0x0 && (uVar7 >> 0x18 < 6 && uVar7 >> 0x18 != 2)) {
          uVar7 = *(uint *)(iVar2 + 8);
          *(int *)(((uint)apuStack_50 & 0xffffe000) + 4) =
               *(int *)(((uint)apuStack_50 & 0xffffe000) + 4) + 0x200;
          piVar8 = (int *)puVar5[0xd];
          do {
            if ((uint *)piVar8 == puVar5 + 0xd) {
LAB_c064b7e6:
              __local_bh_enable_ip(0xc064b666,0x200);
              return (undefined1 *)0xfffffffe;
            }
            if ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18) == piVar8[3]) {
              if (piVar8 != (int *)0x0) {
                piVar4 = (int *)piVar8[1];
                iVar2 = *piVar8;
                *(int **)(iVar2 + 4) = piVar4;
                *piVar4 = iVar2;
                *piVar8 = 0x100;
                piVar8[1] = 0x200;
                puVar5[0xb] = puVar5[0xb] + -1;
                __local_bh_enable_ip(0xc064b666);
                if ((char)piVar8[6] == '\a') {
                  puVar3 = *(ushort **)(param_5 + 0x4c);
                  if (puVar3 != (ushort *)0x0) {
                    apuStack_50[0] = &DAT_c06f920c;
                    puVar1 = (undefined1 *)nla_parse(auStack_3c,4,puVar3 + 2,*puVar3 - 4);
                    if ((int)puVar1 < 0) {
                      return puVar1;
                    }
                    if ((iStack_34 == 0) || (iStack_38 == 0)) break;
                    *(ushort *)(piVar8[2] + 0x7e) =
                         *(ushort *)(iStack_34 + 4) << 8 | *(ushort *)(iStack_34 + 4) >> 8;
                    *(undefined2 *)(piVar8[2] + 0x7c) = *(undefined2 *)(iStack_38 + 4);
                  }
                  puVar3 = *(ushort **)(param_5 + 0x50);
                  if (puVar3 != (ushort *)0x0) {
                    iVar2 = piVar8[2];
                    __n = (uint)*(ushort *)(iVar2 + 0x98) - (uint)*(ushort *)(iVar2 + 0x9a);
                    if (__n != *puVar3 - 4) break;
                    if (0 < (int)__n) {
                      mmiocpy((void *)((uint)*(ushort *)(iVar2 + 0x9a) + *(int *)(iVar2 + 0xa4)),
                              puVar3 + 2,__n);
                    }
                  }
                }
                psVar6 = *(short **)(param_5 + 0x28);
                if (psVar6 == (short *)0x0) goto LAB_c064b712;
                iVar2 = piVar8[2];
                uVar7 = (uint)(ushort)(*psVar6 - 4);
                iVar10 = uVar7 - *(uint *)(iVar2 + 0x54);
                if (iVar10 < 0) {
                  if (uVar7 < *(uint *)(iVar2 + 0x54)) {
                    if (*(int *)(iVar2 + 0x58) == 0) {
                      *(uint *)(iVar2 + 0x54) = uVar7;
                      *(uint *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0xa8) + uVar7;
                      iVar2 = piVar8[2];
                      goto LAB_c064b84c;
                    }
                    iVar2 = ___pskb_trim(iVar2,uVar7);
                    if (iVar2 == 0) goto LAB_c064b830;
                  }
                  else {
LAB_c064b84c:
                    iVar2 = skb_make_writable(iVar2,uVar7);
                    if (iVar2 != 0) goto LAB_c064b6dc;
                  }
                  uVar9 = 0;
                }
                else {
                  if (iVar10 != 0) {
                    if ((*(int *)(iVar2 + 0x58) != 0) ||
                       (*(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x9c) < iVar10)) {
                      iVar2 = skb_copy_expand(iVar2,*(int *)(iVar2 + 0xa8) - *(int *)(iVar2 + 0xa4),
                                              iVar10,0x2080020);
                      if (iVar2 == 0) {
                        printk(&DAT_c0785d94);
                        uVar9 = 0;
                        goto LAB_c064b712;
                      }
                      iStack_44 = iVar2;
                      kfree_skb(piVar8[2]);
                      piVar8[2] = iStack_44;
                      iVar2 = iStack_44;
                    }
                    skb_put(iVar2,iVar10);
LAB_c064b830:
                    iVar2 = piVar8[2];
                    goto LAB_c064b84c;
                  }
                  iVar2 = skb_make_writable(iVar2,uVar7);
                  if (iVar2 == 0) {
                    uVar9 = 0;
                    goto LAB_c064b712;
                  }
LAB_c064b6dc:
                  mmiocpy(*(void **)(piVar8[2] + 0xa8),psVar6 + 2,uVar7);
                  *(byte *)(piVar8[2] + 0x65) = *(byte *)(piVar8[2] + 0x65) & 0xfc;
                }
LAB_c064b712:
                if (*(int *)(param_5 + 0xc) != 0) {
                  uVar7 = *(uint *)(*(int *)(param_5 + 0xc) + 4);
                  *(uint *)(piVar8[2] + 0x88) =
                       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18;
                }
                nf_reinject(piVar8,uVar9);
                return (undefined1 *)0x0;
              }
              goto LAB_c064b7e6;
            }
            piVar8 = (int *)*piVar8;
          } while( true );
        }
      }
      return &DAT_ffffffea;
    }
  }
  else {
    puVar5 = (uint *)0xffffffff;
  }
  return (undefined1 *)puVar5;
}
