// 功能：根据 fib6_config 创建 IPv6 路由项：校验目的/网关/设备，分配 rt6_info 与 fib 节点、解析 metrics、处理表与路由标志并建立关联。
// 名称：ip6_route_info_create
// 地址：0xc06a56ec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_route_info_create(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined1 uVar4;
  undefined4 uVar5;
  size_t __n;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  byte in_Q;
  uint in_cpsr;
  ulonglong uVar20;
  undefined8 uVar21;
  int iStack_70;
  undefined1 auStack_6c [28];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;

  if (((param_1[5] << 1 < 0) || (0x80 < param_1[2])) || (param_1[3] != 0)) {
    return 0xffffffea;
  }
  iVar14 = param_1[0x1e];
  iVar2 = 0;
  uVar13 = 0;
  if (param_1[4] == 0) {
LAB_c06a5720:
    if (param_1[1] == 0) {
      param_1[1] = 0x400;
    }
    if ((param_1[0x1d] == 0) || ((int)((uint)*(ushort *)(param_1[0x1d] + 6) << 0x15) < 0)) {
      uVar20 = fib6_new_table(iVar14,*param_1);
LAB_c06a5740:
      iVar3 = (int)uVar20;
      cVar16 = '\x01';
      cVar17 = '\0';
      if (iVar3 != 0) goto LAB_c06a5748;
      uVar15 = 0xffffff97;
      uVar20 = uVar20 & 0xffffffff00000000;
      cVar19 = '\x01';
      cVar18 = '\0';
LAB_c06a57be:
      uVar11 = (uint)uVar20;
      if (uVar13 != 0) goto LAB_c06a57c0;
      goto LAB_c06a57d4;
    }
    iVar3 = fib6_get_table(iVar14,*param_1);
    if (iVar3 == 0) {
      printk(&DAT_c078a684);
      uVar20 = fib6_new_table(iVar14,*param_1);
      goto LAB_c06a5740;
    }
LAB_c06a5748:
    if ((param_1[5] & 0x40000U) == 0) {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0;
    }
    uVar20 = ip6_dst_alloc(iVar14,0,uVar5);
    uVar11 = (uint)uVar20;
    cVar16 = '\x01';
    cVar17 = '\0';
    if (uVar11 == 0) {
      uVar15 = 0xfffffff4;
      cVar19 = '\x01';
      cVar18 = '\0';
      goto LAB_c06a57be;
    }
    if ((param_1[5] & 0x400000U) == 0) {
      *(undefined4 *)(uVar11 + 0x18) = 0;
      *(uint *)(uVar11 + 0x90) = *(uint *)(uVar11 + 0x90) & 0xffbfffff;
    }
    else {
      iVar8 = clock_t_to_jiffies(param_1[0x18]);
      *(uint *)(uVar11 + 0x90) = *(uint *)(uVar11 + 0x90) | 0x400000;
      *(int *)(uVar11 + 0x18) = iVar8 + -30000;
    }
    if (param_1[6] == 0) {
      uVar4 = 3;
      param_1[6] = 3;
    }
    else {
      uVar4 = (undefined1)param_1[6];
    }
    *(undefined1 *)(uVar11 + 0xda) = uVar4;
    uVar21 = __ipv6_addr_type(param_1 + 8);
    uVar20 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar11);
    if ((int)uVar21 << 0x1e < 0) {
      *(undefined4 *)(uVar11 + 0x28) = 0xc069ca2d;
    }
    else {
      if (param_1[5] < 0) {
        uVar5 = 0xc069c4cd;
      }
      else {
        uVar5 = 0xc069a7c5;
      }
      *(undefined4 *)(uVar11 + 0x28) = uVar5;
    }
    *(undefined4 *)(uVar11 + 0x2c) = 0xc069b97d;
    cVar18 = param_1[0x20] < 0;
    cVar19 = param_1[0x20] == 0;
    cVar16 = '\x01';
    cVar17 = '\0';
    if (!(bool)cVar19) {
      uVar15 = 0xffffffa1;
      goto LAB_c06a57be;
    }
    uVar15 = param_1[2] & 7;
    __n = param_1[2] >> 3;
    __memzero((void *)(uVar11 + 0x7c),0x10);
    mmiocpy((void *)(uVar11 + 0x7c),param_1 + 8,__n);
    if (uVar15 != 0) {
      *(byte *)(uVar11 + __n + 0x7c) =
           *(byte *)((int)param_1 + __n + 0x20) & (byte)(0xff00 >> uVar15);
    }
    iVar8 = param_1[2];
    *(int *)(uVar11 + 0x8c) = iVar8;
    if (iVar8 == 0x80) {
      *(ushort *)(uVar11 + 0x30) = *(ushort *)(uVar11 + 0x30) | 1;
    }
    *(int *)(uVar11 + 0xd0) = param_1[1];
    uVar15 = param_1[5];
    iVar8 = uVar15 << 0x16;
    if (iVar8 < 0) {
      uVar12 = *(uint *)(iVar14 + 0xc4);
      if (uVar12 != uVar13) {
        cVar16 = '\x01';
        cVar17 = '\0';
        if (uVar13 == 0) {
          cVar19 = '\x01';
          cVar18 = '\0';
        }
        else {
LAB_c06a594e:
          disableIRQinterrupts();
          **(int **)(uVar13 + 0x29c) = **(int **)(uVar13 + 0x29c) + -1;
          uVar13 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          piVar7 = (int *)(iVar2 + 0x74);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            iVar8 = *piVar7 + -1;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar8;
          cVar18 = iVar8 < 0;
          cVar19 = iVar8 == 0;
          cVar16 = '\x01';
          cVar17 = '\0';
          if ((bool)cVar19) {
            in6_dev_finish_destroy(iVar2);
          }
          uVar12 = *(uint *)(iVar14 + 0xc4);
          in_cpsr = uVar13;
        }
        iVar8 = (uint)(byte)(cVar18 << 4 | cVar19 << 3 | cVar16 << 2 | cVar17 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        **(int **)(uVar12 + 0x29c) = **(int **)(uVar12 + 0x29c) + 1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        iVar2 = *(int *)(uVar12 + 0x1c4);
        if (iVar2 != 0) {
          piVar7 = (int *)(iVar2 + 0x74);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            iVar8 = *piVar7 + 1;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar8;
        }
        uVar13 = uVar12;
        if (iVar2 == 0) {
          uVar15 = 0xffffffed;
          cVar18 = (int)uVar12 < 0;
          cVar19 = uVar12 == 0;
          cVar16 = '\x01';
          cVar17 = '\0';
          iVar2 = 0;
          if (!(bool)cVar19) goto LAB_c06a57c0;
LAB_c06a5c08:
          uVar20 = CONCAT44(iVar8,uVar11);
          uVar15 = 0xffffffed;
          goto LAB_c06a57f6;
        }
      }
LAB_c06a59f0:
      *(undefined4 *)(uVar11 + 0x90) = 0x200200;
      iVar14 = param_1[7];
      if (iVar14 == 6) {
        *(undefined4 *)(uVar11 + 0x2c) = 0xc062e3d9;
        *(undefined4 *)(uVar11 + 0x28) = 0xc06a379d;
        *(undefined2 *)(uVar11 + 0x34) = 0xffea;
      }
      else if (iVar14 == 8) {
        *(undefined4 *)(uVar11 + 0x2c) = 0xc06a44c1;
        *(undefined4 *)(uVar11 + 0x28) = 0xc06a44b9;
        *(undefined2 *)(uVar11 + 0x34) = 0xfff3;
      }
      else {
        if (iVar14 == 9) {
          uVar6 = 0xfff5;
        }
        else if (iVar14 == 7) {
          uVar6 = 0xff8f;
        }
        else {
          uVar6 = 0xff9b;
        }
        *(undefined2 *)(uVar11 + 0x34) = uVar6;
        *(undefined4 *)(uVar11 + 0x2c) = 0xc06a44a5;
        *(undefined4 *)(uVar11 + 0x28) = 0xc06a449d;
      }
      goto LAB_c06a5a36;
    }
    if (uVar13 != 0) {
      if (((*(int *)(uVar13 + 0x140) << 0x1c < 0) && (-1 < (int)uVar21 << 0x1b)) &&
         (-1 < (int)uVar15)) {
        if (uVar13 != *(uint *)(iVar14 + 0xc4)) goto LAB_c06a594e;
        goto LAB_c06a59f0;
      }
      cVar17 = '\0';
      cVar16 = (uVar15 & 4) != 0;
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_c06a5a78;
LAB_c06a5a52:
      if (((param_1[0x10] == 0 && param_1[0x11] == 0) && param_1[0x12] == 0) && param_1[0x13] == 0)
      {
        *(undefined4 *)(uVar11 + 0xb8) = 0;
      }
      else {
        cVar19 = '\x01';
        cVar18 = '\0';
        iVar14 = ipv6_chk_addr(iVar14,param_1 + 0x10,uVar13,0);
        if (iVar14 == 0) {
LAB_c06a5c20:
          uVar15 = 0xffffffea;
          goto LAB_c06a57c0;
        }
        iVar14 = param_1[0x11];
        iVar8 = param_1[0x12];
        iVar10 = param_1[0x13];
        *(int *)(uVar11 + 0xa8) = param_1[0x10];
        *(int *)(uVar11 + 0xac) = iVar14;
        *(int *)(uVar11 + 0xb0) = iVar8;
        *(int *)(uVar11 + 0xb4) = iVar10;
        *(undefined4 *)(uVar11 + 0xb8) = 0x80;
      }
      *(int *)(uVar11 + 0x90) = param_1[5];
LAB_c06a5a36:
      *(uint *)(uVar11 + 0xc) = uVar13;
      *(int *)(uVar11 + 200) = iVar2;
      *(int *)(uVar11 + 0x54) = iVar3;
      param_1[0x1e] = (int)&DAT_c082e2c8;
      return uVar11;
    }
    if ((int)(uVar15 << 0x1e) < 0) {
LAB_c06a5a78:
      piVar7 = param_1 + 0x14;
      uVar15 = __ipv6_addr_type(piVar7);
      if ((uVar15 & 0x20) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar13;
      }
      uVar21 = ipv6_chk_addr_and_flags(iVar14,piVar7,uVar12,0,0);
      iVar8 = (int)((ulonglong)uVar21 >> 0x20);
      cVar18 = (int)uVar21 < 0;
      cVar19 = (int)uVar21 == 0;
      cVar16 = true;
      cVar17 = false;
      if (!(bool)cVar19) {
LAB_c06a5bf8:
        uVar20 = CONCAT44(iVar8,uVar11);
        uVar15 = 0xffffffea;
        goto LAB_c06a57be;
      }
      iVar8 = param_1[0x15];
      iVar10 = param_1[0x16];
      iVar9 = param_1[0x17];
      cVar17 = SBORROW4(uVar15 & 0xffff,0x21);
      *(int *)(uVar11 + 0x5c) = *piVar7;
      *(int *)(uVar11 + 0x60) = iVar8;
      *(int *)(uVar11 + 100) = iVar10;
      *(int *)(uVar11 + 0x68) = iVar9;
      if ((uVar15 & 0xffff) != 0x21) {
        cVar16 = (uVar15 & 2) != 0;
        iVar8 = uVar15 << 0x1f;
        cVar18 = iVar8 < 0;
        cVar19 = iVar8 == 0;
        if (!(bool)cVar18) goto LAB_c06a5bf8;
        iVar8 = *param_1;
        if (iVar8 == 0) {
LAB_c06a5b5a:
          uVar21 = rt6_lookup(iVar14,piVar7,0,param_1[4],1);
          uVar20 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar11);
          iVar8 = (int)uVar21;
          cVar16 = '\x01';
          cVar17 = '\0';
          if (iVar8 == 0) {
            uVar15 = 0xffffff8f;
            cVar19 = '\x01';
            cVar18 = '\0';
            goto LAB_c06a57be;
          }
          if (uVar13 == 0) {
LAB_c06a5c26:
            uVar13 = *(uint *)(iVar8 + 0xc);
            iVar2 = *(int *)(iVar8 + 200);
            disableIRQinterrupts();
            **(int **)(uVar13 + 0x29c) = **(int **)(uVar13 + 0x29c) + 1;
            in_Q = (in_cpsr >> 0x1b & 1) != 0;
            cVar17 = (in_cpsr >> 0x1c & 1) != 0;
            piVar7 = (int *)(*(int *)(iVar8 + 200) + 0x74);
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = *piVar7 + 1;
          }
          else {
            uVar15 = *(uint *)(iVar8 + 0xc);
            cVar16 = uVar13 <= uVar15;
            cVar17 = SBORROW4(uVar15,uVar13);
            cVar18 = (int)(uVar15 - uVar13) < 0;
            cVar19 = uVar15 == uVar13;
            if (!(bool)cVar19) {
              dst_release();
              uVar15 = 0xffffff8f;
              goto LAB_c06a57c0;
            }
          }
        }
        else {
          mmioset(auStack_6c,0,0x44);
          iStack_50 = *piVar7;
          iStack_4c = param_1[0x15];
          iStack_48 = param_1[0x16];
          iStack_44 = param_1[0x17];
          iStack_40 = param_1[0x10];
          iStack_3c = param_1[0x11];
          iStack_38 = param_1[0x12];
          iStack_34 = param_1[0x13];
          iStack_70 = param_1[4];
          iVar8 = fib6_get_table(iVar14,iVar8);
          if (iVar8 == 0) goto LAB_c06a5b5a;
          if (((param_1[0x10] == 0 && param_1[0x11] == 0) && param_1[0x12] == 0) &&
              param_1[0x13] == 0) {
            uVar5 = 0x41;
          }
          else {
            uVar5 = 0x45;
          }
          iVar8 = ip6_pol_route(iVar14,iVar8,param_1[4],&iStack_70,uVar5);
          if (iVar8 == *(int *)(iVar14 + 0x3bc)) {
LAB_c06a5b56:
            dst_release(iVar8);
            goto LAB_c06a5b5a;
          }
          if (iVar8 == 0) goto LAB_c06a5b5a;
          if (*(int *)(iVar8 + 0x90) << 0x1e < 0) goto LAB_c06a5b56;
          if (uVar13 == 0) goto LAB_c06a5c26;
          cVar17 = SBORROW4(*(uint *)(iVar8 + 0xc),uVar13);
          if (*(uint *)(iVar8 + 0xc) != uVar13) goto LAB_c06a5b56;
        }
        cVar16 = (*(uint *)(iVar8 + 0x90) & 4) != 0;
        iVar10 = *(uint *)(iVar8 + 0x90) << 0x1e;
        cVar18 = iVar10 < 0;
        cVar19 = iVar10 == 0;
        if ((bool)cVar18) {
          uVar15 = 0xffffff8f;
          dst_release(iVar8);
          uVar20 = CONCAT44(extraout_r1_00,uVar11);
          goto LAB_c06a57be;
        }
        dst_release(iVar8);
        iVar8 = extraout_r1_01;
      }
      uVar20 = CONCAT44(iVar8,uVar11);
      if (uVar13 != 0) {
        cVar16 = (*(uint *)(uVar13 + 0x140) & 0x10) != 0;
        iVar8 = *(uint *)(uVar13 + 0x140) << 0x1c;
        cVar18 = iVar8 < 0;
        cVar19 = iVar8 == 0;
        if (!(bool)cVar18) goto LAB_c06a5a52;
        goto LAB_c06a5c20;
      }
      uVar15 = 0xffffffea;
      if (iVar2 == 0) goto LAB_c06a57f6;
    }
    else {
      uVar15 = 0xffffffed;
      if (iVar2 == 0) goto LAB_c06a5c08;
    }
LAB_c06a57d6:
    piVar7 = (int *)(iVar2 + 0x74);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar14 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar14 + -1;
    uVar20 = (ulonglong)uVar11;
    if (iVar14 + -1 == 0) {
      in6_dev_finish_destroy(iVar2);
      uVar20 = CONCAT44(extraout_r1,uVar11);
    }
  }
  else {
    uVar13 = dev_get_by_index(iVar14);
    if (uVar13 == 0) {
      return 0xffffffed;
    }
    iVar2 = *(int *)(uVar13 + 0x1c4);
    if (iVar2 != 0) {
      piVar7 = (int *)(iVar2 + 0x74);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
    cVar16 = '\x01';
    cVar17 = '\0';
    if (iVar2 != 0) goto LAB_c06a5720;
    uVar15 = 0xffffffed;
    uVar11 = 0;
    cVar19 = '\x01';
    cVar18 = '\0';
LAB_c06a57c0:
    uVar20 = CONCAT44((uint)(byte)(cVar18 << 4 | cVar19 << 3 | cVar16 << 2 | cVar17 << 1 | in_Q) <<
                      0x1b,uVar11);
    disableIRQinterrupts();
    **(int **)(uVar13 + 0x29c) = **(int **)(uVar13 + 0x29c) + -1;
LAB_c06a57d4:
    uVar11 = (uint)uVar20;
    if (iVar2 != 0) goto LAB_c06a57d6;
  }
  if ((int)uVar20 == 0) {
    return uVar15;
  }
LAB_c06a57f6:
  iVar2 = (int)uVar20;
  if ((*(short *)(iVar2 + 0x36) < 1) &&
     ((*(int *)(iVar2 + 0x40) != 0 || (iVar2 = dst_destroy(iVar2,(int)(uVar20 >> 0x20)), iVar2 != 0)
      ))) {
    __dst_free();
    return uVar15;
  }
  return uVar15;
}
