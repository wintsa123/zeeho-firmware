// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_realloc_array、memset、FUN_0004f404、avio_r8，使用字符串 "Unknown entry 0x%X "，并访问全局量 LAB_00050866，按多分支选择处理路径。
// 名称：FUN_00050840
// 地址：0x50840
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00050840(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  int extraout_r1;
  size_t __n;
  int iVar7;
  uint uVar8;
  double *__s;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  bool bVar14;
  double dVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 local_40;
  uint local_38 [3];

  iVar9 = *param_2;
  while (iVar9 != 0) {
    if (param_3 == iVar9) goto LAB_00050866;
    iVar9 = param_2[6];
    param_2 = param_2 + 6;
  }
  if (param_3 == 0x1f43b675) {
    if ((0 < param_1[1]) &&
       ((param_1 + param_1[1] * 4)[1] == 0xffffff && param_1[param_1[1] * 4] == -1)) {
      return 0;
    }
LAB_000508ba:
    av_log(*param_1,0x20,"Unknown entry 0x%X\n",param_3);
    if (*(int *)(*param_1 + 0x484) << 0x1c < 0) {
      return -0x41444e49;
    }
    iVar13 = param_2[3];
    iVar9 = *param_2;
    uVar12 = *(undefined4 *)(*param_1 + 0x10);
    __s = (double *)(param_4 + iVar13);
    if (param_2[2] != 0) goto LAB_000508e8;
LAB_00050878:
    iVar7 = param_2[1];
  }
  else {
    if (param_3 != 0xec && param_3 != 0xbf) goto LAB_000508ba;
    iVar9 = 0;
LAB_00050866:
    iVar13 = param_2[3];
    uVar12 = *(undefined4 *)(*param_1 + 0x10);
    __s = (double *)(param_4 + iVar13);
    if (param_2[2] == 0) goto LAB_00050878;
LAB_000508e8:
    uVar3 = av_realloc_array(*(uint *)((int)__s + 4),*(int *)(param_4 + iVar13) + 1);
    if (uVar3 == 0) {
      return -0xc;
    }
    iVar7 = *(int *)(param_4 + iVar13);
    __n = param_2[2];
    *(uint *)((int)__s + 4) = uVar3;
    __s = (double *)(iVar7 * __n + uVar3);
    memset(__s,0,__n);
    iVar7 = param_2[1];
    *(int *)(param_4 + iVar13) = *(int *)(param_4 + iVar13) + 1;
  }
  if (1 < iVar7 - 7U) {
    param_1[0x43] = 0;
    param_4 = FUN_0004f404(param_1,uVar12,8,&local_40);
    if (param_4 < 1) {
      if (param_4 != 0) {
        return param_4;
      }
    }
    else {
      uVar3 = param_4 * 7;
      if (local_40._4_4_ + (0xfffffffe < (uint)local_40) ==
          (0 << (uVar3 & 0xff) | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (param_4 * -7 + 0x20U & 0xff))
          && (uint)local_40 + 1 == 1 << (uVar3 & 0xff)) {
        local_40 = 0xffffffffffffff;
      }
    }
    iVar7 = param_2[1];
    uVar3 = *(uint *)(&DAT_000ba0a8 + iVar7 * 8);
    uVar8 = *(uint *)(&DAT_000ba0ac + iVar7 * 8);
    if (uVar3 != 0 || uVar8 != 0) {
      bVar14 = local_40._4_4_ <= uVar8;
      if (uVar8 == local_40._4_4_) {
        bVar14 = (uint)local_40 <= uVar3;
      }
      if (!bVar14) {
        av_log(*param_1,0x10,"Invalid length 0x%llx > 0x%llx for syntax element %i\n",uVar8,
               (uint)local_40,local_40._4_4_,uVar3,uVar8,iVar7);
        return -0x41444e49;
      }
    }
  }
  uVar18 = local_40;
  uVar3 = (uint)local_40;
  switch(iVar7 + -1) {
  case 0:
    if ((int)(uint)local_40 < 9) {
      if (0 < (int)(uint)local_40) {
        param_4 = (uint)local_40 + 1;
      }
      *(uint *)__s = 0;
      *(uint *)((int)__s + 4) = 0;
      if (0 < (int)(uint)local_40) {
        uVar3 = 0;
        uVar8 = 0;
        iVar9 = 1;
        do {
          iVar9 = iVar9 + 1;
          uVar4 = avio_r8(uVar12);
          uVar10 = uVar3 >> 0x18;
          uVar3 = uVar3 << 8 | uVar4;
          uVar8 = uVar8 << 8 | uVar10 | (int)uVar4 >> 0x1f;
          *(uint *)__s = uVar3;
          *(uint *)((int)__s + 4) = uVar8;
        } while (iVar9 != param_4);
      }
      return 0;
    }
    goto LAB_00050bc4;
  case 1:
    if ((uint)local_40 == 0) {
      *(uint *)__s = 0;
      *(uint *)((int)__s + 4) = 0;
      return 0;
    }
    if ((uint)local_40 == 4) {
      fVar6 = (float)avio_rb32(uVar12);
      *__s = (double)fVar6;
      return 0;
    }
    if ((uint)local_40 == 8) {
      dVar15 = (double)avio_rb64(uVar12);
      *__s = dVar15;
      return 0;
    }
    goto LAB_00050bc4;
  case 2:
  case 3:
    uVar8 = av_malloc((uint)local_40 + 1);
    if (uVar8 == 0) {
      return -0xc;
    }
    uVar10 = avio_read(uVar12,uVar8,uVar3);
    if (uVar3 == uVar10) {
      *(undefined1 *)(uVar8 + uVar3) = 0;
      av_free(*(uint *)__s);
      *(uint *)__s = uVar8;
      return 0;
    }
    av_free(uVar8);
    goto LAB_00050d06;
  case 4:
    av_fast_padded_malloc((uint *)((int)__s + 4),__s,(uint)local_40);
    if (*(uint *)((int)__s + 4) == 0) {
      return -0xc;
    }
    *(uint *)__s = uVar3;
    dVar15 = (double)avio_seek(uVar12,1,0,0,1);
    __s[1] = dVar15;
    uVar8 = avio_read(uVar12,*(uint *)((int)__s + 4),uVar3);
    if (uVar3 == uVar8) {
      return 0;
    }
    av_freep((uint *)((int)__s + 4));
    *(uint *)__s = 0;
LAB_00050d06:
    iVar9 = -5;
    av_log(*param_1,0x10,"Read error\n");
    break;
  case 5:
    iVar13 = param_1[1];
    uVar12 = *(undefined4 *)(*param_1 + 0x10);
    if (iVar13 < 0x10) {
      param_1[1] = iVar13 + 1;
      uVar16 = avio_seek(uVar12,iVar7 + -1,0,0,1);
      *(undefined8 *)(param_1 + iVar13 * 4 + 2) = uVar16;
      *(undefined8 *)(param_1 + (iVar13 + 1) * 4) = uVar18;
      if (iVar9 == 0x18538067) {
        uVar18 = avio_seek(*(undefined4 *)(*param_1 + 0x10),*param_1,0,0,1);
        *(undefined8 *)(param_1 + 0x5a) = uVar18;
      }
      piVar11 = (int *)param_2[4];
      iVar9 = *piVar11;
      piVar1 = piVar11;
      while (iVar9 != 0) {
        uVar3 = piVar1[1];
        if (uVar3 == 2) {
          iVar13 = piVar1[3];
          iVar9 = piVar1[5];
          *(int *)(iVar13 + (int)__s) = piVar1[4];
          ((int *)(iVar13 + (int)__s))[1] = iVar9;
        }
        else if (uVar3 < 3) {
          if (uVar3 == 1) {
            iVar13 = piVar1[3];
            iVar9 = piVar1[5];
            *(int *)(iVar13 + (int)__s) = piVar1[4];
            ((int *)(iVar13 + (int)__s))[1] = iVar9;
          }
        }
        else if ((uVar3 - 3 < 2) && (piVar1[4] != 0)) {
          iVar13 = piVar1[3];
          iVar9 = av_strdup();
          *(int *)((int)__s + iVar13) = iVar9;
          if (iVar9 == 0) {
            return -0xc;
          }
        }
        piVar1 = piVar1 + 6;
        iVar9 = *piVar1;
      }
      do {
        lVar17 = avio_seek(*(undefined4 *)(*param_1 + 0x10),*param_1,0,0,1);
        iVar9 = param_1[1];
        if (iVar9 < 1) {
          uVar3 = param_1[0x43];
          if (uVar3 == 0) goto LAB_00050bfe;
        }
        else {
          uVar8 = (param_1 + iVar9 * 4)[1];
          uVar3 = (uint)((ulonglong)(lVar17 - *(longlong *)(param_1 + (iVar9 + -1) * 4 + 2)) >> 0x20
                        );
          bVar14 = uVar8 <= uVar3;
          if (uVar3 == uVar8) {
            bVar14 = (uint)param_1[iVar9 * 4] <=
                     (uint)(lVar17 - *(longlong *)(param_1 + (iVar9 + -1) * 4 + 2));
          }
          if ((bVar14) || (param_1[0x43] != 0)) {
            param_1[1] = iVar9 + -1;
            return 0;
          }
LAB_00050bfe:
          iVar9 = FUN_0004f404(param_1,*(undefined4 *)(*param_1 + 0x10),4,local_38);
          if (iVar9 < 0) {
            return iVar9;
          }
          uVar3 = 1 << (iVar9 * 7 & 0xffU) | local_38[0];
          param_1[0x43] = uVar3;
        }
        iVar9 = FUN_00050840(param_1,piVar11,uVar3,__s);
      } while (iVar9 == 0);
    }
    else {
      iVar9 = -0x26;
      av_log(*param_1,0x10,"File moves beyond max. allowed depth (%d)\n");
    }
    break;
  case 6:
    iVar9 = FUN_00050840(param_1,param_2[4],iVar9,__s);
    break;
  case 7:
    iVar9 = 1;
    break;
  case 8:
    if ((int)(uint)local_40 < 9) {
      if ((uint)local_40 == 0) {
        *__s = 0.0;
        return 0;
      }
      cVar2 = avio_r8(uVar12);
      uVar10 = (uint)cVar2;
      uVar8 = (int)uVar10 >> 0x1f;
      *(uint *)__s = uVar10;
      *(uint *)((int)__s + 4) = uVar8;
      if ((int)uVar3 < 2) {
        return 0;
      }
      iVar9 = 2;
      do {
        iVar9 = iVar9 + 1;
        uVar5 = avio_r8(uVar12);
        uVar4 = uVar10 >> 0x18;
        uVar10 = uVar10 << 8 | uVar5;
        uVar8 = uVar8 << 8 | uVar4 | (int)uVar5 >> 0x1f;
        *(uint *)__s = uVar10;
        *(uint *)((int)__s + 4) = uVar8;
      } while (iVar9 != uVar3 + 1);
      return 0;
    }
LAB_00050bc4:
    iVar9 = -0x41444e49;
    av_log(*param_1,0x10,"Invalid element\n");
    break;
  default:
    uVar18 = FUN_0009d104(uVar12,(uint)local_40);
    iVar9 = (int)uVar18;
    if ((iVar9 >> 0x1f == local_40._4_4_ && iVar9 == (uint)local_40) &&
       (avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar9), -1 < extraout_r1)) {
      return 0;
    }
    iVar9 = -5;
  }
  return iVar9;
}
