// 功能：把经典 BPF 指令转换为 eBPF 指令：分配并清零扩展程序空间，逐条转换 opcode/jt/jf/k，处理 ancillary load、扩展指令和 scratch 内存，调用 bpf_user_rnd_init_once，返回新指令数或错误码。
// 名称：bpf_convert_filter
// 地址：0xc0636c44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 bpf_convert_filter(ushort *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  code *pcVar1;
  ushort *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  byte *pbVar8;
  ushort uVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  undefined4 *__dest;
  char cVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (0xfff < param_2 - 1U) {
    return 0xffffffea;
  }
  if (param_3 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = __kmalloc(param_2 << 2,0x24082c0);
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
  }
  iStack_74 = 3;
  iStack_70 = 0;
LAB_c0636cbc:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xaf;
    param_3[1] = 0;
    param_3[2] = 0x77af;
    param_3[3] = 0;
    param_3[4] = 0x16bf;
    param_3[5] = 0;
  }
  iVar12 = 0;
  __dest = param_3 + 6;
  puVar2 = param_1;
  do {
    mmioset(&uStack_58,0,0x30);
    if (iVar4 != 0) {
      *(int *)(iVar4 + iVar12 * 4) = (int)__dest - (int)param_3 >> 3;
    }
    uVar9 = *puVar2;
    uVar11 = (uint)uVar9;
    pbVar8 = (byte *)&uStack_58;
    switch(uVar11) {
    case 0:
    case 1:
      iStack_54 = *(int *)(puVar2 + 2);
      if (uVar11 == 0) {
        uStack_58 = 0;
      }
      else {
        uStack_58 = 0x700;
      }
      uStack_58 = uStack_58 | 0xb4;
      break;
    case 2:
    case 3:
      sVar10 = (short)*(undefined4 *)(puVar2 + 2);
      if (uVar11 == 2) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x7000;
      }
      uVar9 = uVar9 | 0xa63;
      goto LAB_c0636fb4;
    case 4:
    case 0xc:
    case 0x14:
    case 0x1c:
    case 0x20:
    case 0x24:
    case 0x28:
    case 0x2c:
    case 0x30:
    case 0x34:
    case 0x3c:
    case 0x40:
    case 0x44:
    case 0x48:
    case 0x4c:
    case 0x50:
    case 0x54:
    case 0x5c:
    case 100:
    case 0x6c:
    case 0x74:
    case 0x7c:
    case 0x84:
    case 0x94:
    case 0x9c:
    case 0xa4:
    case 0xac:
      if ((uVar11 & 0xe7) == 0x20) {
        uVar11 = *(uint *)(puVar2 + 2);
        switch(uVar11) {
        case 0xfffff000:
          pbVar8 = (byte *)&uStack_50;
          uStack_58 = 0x946069;
          iStack_54 = 0;
          uStack_50 = 0xdc;
          uStack_4c = 0x10;
          break;
        default:
          lVar16 = __bpf_call_base(0,0,0,0,0,0,0,0,0,0);
          if (lVar16 == 0) {
            uVar11 = (uint)*puVar2;
            goto LAB_c0636ec2;
          }
          goto LAB_c0637492;
        case 0xfffff004:
          uStack_58 = 0x646071;
          pbVar8 = (byte *)&uStack_50;
          iStack_54 = 0;
          uStack_50 = 0x54;
          uStack_4c = 7;
          break;
        case 0xfffff008:
        case 0xfffff01c:
          uStack_58 = 0x146861;
          uStack_50 = 0x10855;
          uStack_4c = 0;
          iStack_54 = 0;
          uStack_48 = 0x95;
          uStack_44 = 0;
          if (uVar11 == 0xfffff008) {
            uStack_40 = 0xc08061;
          }
          else {
            uStack_40 = 0x1548069;
          }
          iStack_3c = 0;
          pbVar8 = (byte *)&uStack_40;
          break;
        case 0xfffff00c:
        case 0xfffff010:
        case 0xfffff024:
        case 0xfffff034:
        case 0xfffff038:
          uStack_58 = 0x61bf;
          iStack_54 = 0;
          uStack_50 = 0x2bf;
          uStack_4c = 0;
          uStack_48 = 0x73bf;
          uStack_44 = 0;
          if (uVar11 == 0xfffff024) {
            iStack_3c = 0x1d8168;
            uStack_40 = 0x85;
            pbVar8 = (byte *)&uStack_40;
          }
          else {
            if (uVar11 < 0xfffff025) {
              if (uVar11 == 0xfffff00c) {
                iStack_3c = -0x3f9c949b;
              }
              else {
                if (uVar11 != 0xfffff010) {
LAB_c06374ac:
                  pbVar8 = (byte *)&uStack_40;
                  break;
                }
                iStack_3c = -0x3f9c9463;
              }
            }
            else {
              if (uVar11 != 0xfffff034) {
                if (uVar11 != 0xfffff038) goto LAB_c06374ac;
                iStack_3c = 0x308;
                uStack_40 = 0x85;
                bpf_user_rnd_init_once();
                pbVar8 = (byte *)&uStack_40;
                break;
              }
              iStack_3c = -0x3f9c94a7;
            }
            iStack_3c = iStack_3c + 0x3fba16bf;
            uStack_40 = 0x85;
            pbVar8 = (byte *)&uStack_40;
          }
          break;
        case 0xfffff014:
          uStack_58 = 0x886061;
          iStack_54 = 0;
          break;
        case 0xfffff018:
          uStack_58 = 0x606069;
          iStack_54 = 0;
          break;
        case 0xfffff020:
          uStack_58 = 0x786061;
          iStack_54 = 0;
          break;
        case 0xfffff028:
          uStack_58 = 0x70ac;
          iStack_54 = 0;
          break;
        case 0xfffff02c:
          uStack_58 = 0x7e6069;
          iStack_54 = 0;
          uStack_50 = 0x54;
          uStack_4c = 0xffffefff;
          pbVar8 = (byte *)&uStack_50;
          break;
        case 0xfffff030:
          uStack_58 = 0x7e6069;
          iStack_54 = 0;
          uStack_50 = 0x74;
          uStack_4c = 0xc;
          uStack_48 = 0x54;
          uStack_44 = 1;
          pbVar8 = (byte *)&uStack_48;
          break;
        case 0xfffff03c:
          uStack_58 = 0x7c6069;
          iStack_54 = 0;
          uStack_50 = 0xdc;
          uStack_4c = 0x10;
          pbVar8 = (byte *)&uStack_50;
        }
      }
      else {
LAB_c0636ec2:
        pbVar8 = (byte *)&uStack_50;
        if (uVar11 == 0x9c || uVar11 == 0x3c) {
          uStack_58 = 0x77bc;
          iStack_54 = 0;
        }
        else {
          pbVar8 = (byte *)&uStack_58;
        }
        uVar7 = *(undefined4 *)(puVar2 + 2);
        *pbVar8 = (byte)uVar11;
        pbVar8[1] = 0x70;
        *(undefined4 *)(pbVar8 + 4) = uVar7;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
      }
      break;
    case 5:
      uStack_58 = CONCAT31(uStack_58._1_3_,5);
      iVar14 = *(int *)(puVar2 + 2) + iVar12 + 1;
      if (param_2 <= iVar14 || iVar14 < 0) goto switchD_c0636d24_caseD_8;
      sVar10 = 0;
      if (iVar4 != 0) {
        sVar10 = ~(ushort)*(undefined4 *)(iVar4 + iVar12 * 4) +
                 (short)*(undefined4 *)(iVar4 + iVar14 * 4);
      }
      uStack_58 = CONCAT22(sVar10,(undefined2)uStack_58);
      break;
    case 6:
    case 0x16:
      pbVar8 = (byte *)&uStack_50;
      if ((uVar9 & 0x18) == 0) {
        iStack_54 = *(int *)(puVar2 + 2);
        uStack_58 = 0xb4;
      }
      else {
        pbVar8 = (byte *)&uStack_58;
      }
      pbVar8[0] = 0x95;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8[4] = 0;
      pbVar8[5] = 0;
      pbVar8[6] = 0;
      pbVar8[7] = 0;
      break;
    case 7:
      uStack_58 = 0x7bf;
      iStack_54 = 0;
      break;
    default:
      goto switchD_c0636d24_caseD_8;
    case 0x15:
    case 0x1d:
    case 0x25:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x45:
    case 0x4d:
      iStack_54 = *(int *)(puVar2 + 2);
      bVar3 = (byte)uVar9;
      bVar6 = bVar3 & 8;
      if (((int)(uVar11 << 0x1c) < 0) || (-1 < iStack_54)) {
        if ((uVar9 & 8) == 0) {
          cVar13 = '\0';
        }
        else {
          cVar13 = '\a';
        }
        uStack_58._0_2_ = CONCAT11(cVar13 << 4,(byte)uStack_58);
      }
      else {
        uStack_58 = 0x8b4;
        bVar6 = 8;
        uStack_50._0_2_ = CONCAT11(0x80,(byte)uStack_50);
        pbVar8 = (byte *)&uStack_50;
      }
      uVar5 = (uint)*(byte *)((int)puVar2 + 3);
      if (uVar5 == 0) {
        iVar14 = (uint)(byte)puVar2[1] + iVar12 + 1;
        *pbVar8 = bVar6 | bVar3 & 0xf0 | 5;
        if (iVar14 < param_2) {
          sVar10 = 0;
          if (iVar4 != 0) {
            sVar10 = ~(ushort)*(undefined4 *)(iVar4 + iVar12 * 4) +
                     (short)*(undefined4 *)(iVar4 + iVar14 * 4);
          }
          *(short *)(pbVar8 + 2) = sVar10 - (short)((int)pbVar8 - (int)&uStack_58 >> 3);
          pbVar8 = pbVar8 + (8 - (int)&uStack_58);
          goto joined_r0xc0636f86;
        }
        goto switchD_c0636d24_caseD_8;
      }
      if (((byte)puVar2[1] == 0) && ((uVar11 & 0xf0) == 0x10)) {
        iVar14 = uVar5 + iVar12 + 1;
        *pbVar8 = bVar6 | 0x55;
        if (iVar14 < param_2) {
          sVar10 = 0;
          if (iVar4 != 0) {
            sVar10 = ~(ushort)*(undefined4 *)(iVar4 + iVar12 * 4) +
                     (short)*(undefined4 *)(iVar4 + iVar14 * 4);
          }
          *(short *)(pbVar8 + 2) = sVar10 - (short)((int)pbVar8 - (int)&uStack_58 >> 3);
          break;
        }
        goto switchD_c0636d24_caseD_8;
      }
      iVar14 = iVar12 + 1;
      iVar15 = (uint)(byte)puVar2[1] + iVar14;
      *pbVar8 = bVar6 | bVar3 & 0xf0 | 5;
      if (param_2 <= iVar15) goto switchD_c0636d24_caseD_8;
      if (iVar4 == 0) {
        pbVar8[8] = 5;
        *(short *)(pbVar8 + 2) = -(short)((int)pbVar8 - (int)&uStack_58 >> 3);
        if (param_2 <= (int)(uVar5 + iVar14)) goto switchD_c0636d24_caseD_8;
        sVar10 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(iVar4 + iVar15 * 4);
        uVar9 = ~*(ushort *)(iVar4 + iVar12 * 4);
        pbVar8[8] = 5;
        *(ushort *)(pbVar8 + 2) =
             ((short)uVar7 + uVar9) - (short)((int)pbVar8 - (int)&uStack_58 >> 3);
        if (param_2 <= (int)(uVar5 + iVar14)) goto switchD_c0636d24_caseD_8;
        sVar10 = uVar9 + (short)*(undefined4 *)(iVar4 + (uVar5 + iVar14) * 4);
      }
      *(short *)(pbVar8 + 10) = sVar10 - (short)((int)(pbVar8 + 8) - (int)&uStack_58 >> 3);
      pbVar8 = pbVar8 + 8;
      break;
    case 0x21:
      uStack_58 = CONCAT22(puVar2[2],0x6061);
      iStack_54 = 0;
      break;
    case 0x60:
    case 0x61:
      sVar10 = (short)*(undefined4 *)(puVar2 + 2);
      if (uVar11 == 0x60) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x700;
      }
      uVar9 = uVar9 | 0xa061;
LAB_c0636fb4:
      uStack_58 = CONCAT22((sVar10 + -0x10) * 4,uVar9);
      iStack_54 = 0;
      break;
    case 0x80:
    case 0x81:
      if (uVar11 == 0x80) {
        uStack_58 = 0;
      }
      else {
        uStack_58 = 0x700;
      }
      uStack_58 = uStack_58 | 0x546061;
      iStack_54 = 0;
      break;
    case 0x87:
      uStack_58 = 0x70bf;
      iStack_54 = 0;
      break;
    case 0xb1:
      uStack_58 = 0x8bf;
      iStack_54 = 0;
      uStack_48 = 0x54;
      uStack_44 = 0xf;
      uStack_40 = 100;
      iStack_3c = 2;
      uStack_50 = 0x30;
      uStack_38 = 0x7bf;
      uStack_34 = 0;
      uStack_4c = *(undefined4 *)(puVar2 + 2);
      uStack_30 = 0x80bf;
      uStack_2c = 0;
      pbVar8 = (byte *)&uStack_30;
    }
    pbVar8 = pbVar8 + (8 - (int)&uStack_58);
joined_r0xc0636f86:
    if (param_3 == (undefined4 *)0x0) {
      if (param_2 <= iVar12 + 1) {
        *param_4 = (int)__dest + (int)pbVar8 >> 3;
        return 0;
      }
    }
    else {
      mmiocpy(__dest,&uStack_58,(size_t)pbVar8);
      if (param_2 <= iVar12 + 1) break;
    }
    __dest = (undefined4 *)((int)__dest + (int)pbVar8);
    iVar12 = iVar12 + 1;
    puVar2 = puVar2 + 4;
  } while( true );
  iVar12 = (int)__dest + ((int)pbVar8 - (int)param_3) >> 3;
  if (iStack_70 == iVar12) {
    kfree(iVar4);
    if (*param_4 == iStack_70) {
      return 0;
    }
LAB_c0637492:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0637492);
    (*pcVar1)();
  }
  iStack_74 = iStack_74 + -1;
  if (iStack_74 == 0) {
switchD_c0636d24_caseD_8:
    kfree(iVar4);
    return 0xffffffea;
  }
  iStack_70 = iVar12;
  goto LAB_c0636cbc;
}
