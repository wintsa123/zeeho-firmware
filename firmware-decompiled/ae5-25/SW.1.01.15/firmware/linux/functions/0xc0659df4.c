// 功能：把处于监听状态的套接字加入 listening_hash：获得桶锁，按 reuseport 要求分组并加入哈希链，更新协议在用计数。
// 名称：__inet_hash
// 地址：0xc0659df4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __inet_hash(int param_1,undefined4 param_2,code *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  if (*(char *)(param_1 + 0x12) != '\n') {
    inet_ehash_nolisten();
    return 0;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0x20) + 0x94);
  if (*(int *)(param_1 + 0x58) != 0) {
    warn_slowpath_null("net/ipv4/inet_hashtables.c",0x1dc);
  }
  uVar8 = *(ushort *)(param_1 + 0xe) & 0x1f;
  iVar11 = uVar8 + 7;
  iVar12 = iVar10 + iVar11 * 4;
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1b) < 0) {
    iVar5 = *(int *)(param_1 + 0x288);
    iVar4 = sock_i_uid(param_1);
    for (piVar3 = *(int **)(iVar10 + iVar11 * 4); -1 < (int)piVar3 << 0x1f; piVar3 = (int *)*piVar3)
    {
      iVar9 = (int)(piVar3 + -0x15);
      if ((param_1 != iVar9) && (*(short *)(piVar3 + -0x11) == *(short *)(param_1 + 0x10))) {
        bVar1 = *(byte *)(param_1 + 0x13) ^ *(byte *)((int)piVar3 + -0x41);
        if ((((bVar1 & 0x20) == 0) &&
            (((piVar3[-0x10] == *(int *)(param_1 + 0x14) && (iVar5 == piVar3[0x8d])) &&
             ((int)((uint)*(byte *)((int)piVar3 + -0x41) << 0x1b) < 0)))) &&
           ((iVar2 = sock_i_uid(iVar9), iVar4 == iVar2 &&
            (iVar2 = (*param_3)(param_1,iVar9,bVar1 & 0x20), iVar2 != 0)))) {
          iVar4 = reuseport_add_sock(param_1,iVar9);
          if (iVar4 != 0) {
            return iVar4;
          }
          goto LAB_c0659e34;
        }
      }
    }
    iVar4 = reuseport_alloc(param_1);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
LAB_c0659e34:
  if ((*(uint *)(param_1 + 0x10) & 0x1000ffff) == 0x1000000a) {
    iVar4 = param_1 + 0x54;
    piVar3 = *(int **)(iVar10 + uVar8 * 4 + 0x1c);
    if (((uint)piVar3 & 1) == 0) {
      piVar7 = piVar3;
      do {
        piVar6 = piVar7;
        piVar7 = (int *)*piVar6;
      } while (-1 < (int)piVar7 << 0x1f);
      if (piVar6 != (int *)0x0) {
        *(int **)(param_1 + 0x54) = piVar7;
        *(int **)(param_1 + 0x58) = piVar6;
        *piVar6 = iVar4;
        goto LAB_c0659e62;
      }
    }
    *(int **)(param_1 + 0x54) = piVar3;
    *(int *)(param_1 + 0x58) = iVar12;
    *(int *)(iVar10 + iVar11 * 4) = iVar4;
    if (((uint)piVar3 & 1) == 0) {
      piVar3[1] = iVar4;
    }
  }
  else {
    iVar4 = *(int *)(iVar10 + uVar8 * 4 + 0x1c);
    *(int *)(param_1 + 0x58) = iVar12;
    *(int *)(param_1 + 0x54) = iVar4;
    *(int *)(iVar10 + iVar11 * 4) = param_1 + 0x54;
    if (-1 < iVar4 << 0x1f) {
      *(int *)(iVar4 + 4) = param_1 + 0x54;
    }
  }
LAB_c0659e62:
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x1000000;
  sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),1);
  return 0;
}
