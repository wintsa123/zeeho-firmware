// 功能：实现 av_get_audio_frame_duration：查询、读取或获取所需数据；调用 av_get_exact_bits_per_sample、FUN_003e8544、FUN_003e7d00、SBORROW4，操作全局量 LAB_00342f9e、LAB_003432d2，按多分支选择处理路径，读写参数对象字段。
// 名称：av_get_audio_frame_duration
// 地址：0x342e7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int av_get_audio_frame_duration(int param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  dword *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  pdVar5 = *(dword **)(param_1 + 0x30);
  iVar9 = *(int *)(param_1 + 0x19c);
  iVar6 = *(int *)(param_1 + 0x1a0);
  iVar7 = *(int *)(param_1 + 0x1b0);
  iVar8 = *(int *)(param_1 + 0x34);
  iVar2 = av_get_exact_bits_per_sample(pdVar5);
  if ((iVar2 - 1U < 0x7fff && 0 < iVar6) && (iVar6 < 0x8000 && 0 < (int)param_2)) {
    iVar2 = FUN_003e8544(param_2 << 3,((int)param_2 >> 0x1f) << 3 | param_2 >> 0x1d,iVar2 * iVar6,
                         iVar2 * iVar6 >> 0x1f);
    return iVar2;
  }
  if ((dword *)0x1502f < pdVar5) {
    if (pdVar5 == (dword *)0x73657663) {
      return 0xa0;
    }
LAB_00342f9e:
    if ((0 < iVar9) && (pdVar5 == (dword *)0x15031 && 0 < iVar6)) {
      iVar2 = FUN_003e7d00(0x1e0 << (iVar9 / 0x5622 & 0xffU),iVar6);
      return iVar2;
    }
  }
  else {
    if (pdVar5 < (dword *)0x15000) {
      if (pdVar5 == (dword *)((int)DWORD_ARRAY_00010e20 + 0x1e9)) {
        return 0x20;
      }
      if (pdVar5 < (dword *)((int)DWORD_ARRAY_00010e20 + 0x1ea)) {
        if (pdVar5 == DWORD_ARRAY_00010e20 + 0x78) {
          return 0x40;
        }
      }
      else {
        if (pdVar5 == (dword *)((int)DWORD_ARRAY_00010e20 + 0x1f9)) {
          return 0x80;
        }
        if (DWORD_ARRAY_00010e20 + 0x7e < pdVar5) {
          if (pdVar5 == (dword *)&__DT_SYMTAB[0xb6].st_other) {
            return 0x140;
          }
          if (pdVar5 == (dword *)&__DT_SYMTAB[0x1b6].st_other) {
            return 0xa0;
          }
          if (pdVar5 == (dword *)&__DT_SYMTAB[0xb6].st_info) {
            return 0xa0;
          }
        }
      }
      goto LAB_00342f9e;
    }
    switch(pdVar5) {
    case (dword *)0x15000:
    case (dword *)0x1501c:
      return 0x480;
    default:
      if ((0 < iVar9) && (pdVar5 == (dword *)0x15016)) {
        return (iVar9 << 8) / 0xf5;
      }
      break;
    case (dword *)0x15003:
      return 0x600;
    case (dword *)0x15012:
    case (dword *)0x15018:
      goto switchD_00342ee6_caseD_15012;
    case (dword *)0x1501e:
      return 0x140;
    case (dword *)0x1501f:
      return 0x400;
    case (dword *)0x15028:
      return 0x800;
    case (dword *)0x1502b:
      return 0x180;
    case (dword *)0x1502f:
      return 0x200;
    }
  }
  if (iVar7 < 1) {
switchD_00343256_caseD_15:
    if ((int)param_2 < 1) {
LAB_003432d2:
      iVar6 = *(int *)(param_1 + 0x1a8);
      bVar10 = param_2 != 0;
      iVar2 = 0;
      if (bVar10) {
        iVar2 = iVar6 + -1;
      }
      if (!((bVar10 && iVar6 != 1) && iVar2 < 0 == (bVar10 && SBORROW4(iVar6,1)))) {
        return 0;
      }
      return iVar6;
    }
    if (pdVar5 == (dword *)0x15015) {
      return ((int)param_2 >> 5) * 0xf0;
    }
    if (pdVar5 == (dword *)0x15022) {
      return ((int)param_2 >> 6) << 8;
    }
    if (pdVar5 == (dword *)&__DT_SYMTAB[0x1b6].st_info) {
      return ((int)param_2 / 0x14) * 0xa0;
    }
    if (pdVar5 == (dword *)0x15035) {
      return ((int)param_2 / 0x18) * 0xf0;
    }
  }
  else {
    if (pdVar5 == (dword *)0x1502a) {
      switch(iVar7) {
      case 0x13:
        return 0x90;
      case 0x14:
switchD_00342ee6_caseD_15012:
        return 0xa0;
      case 0x1d:
        return 0x120;
      case 0x25:
        return 0x1e0;
      }
      goto switchD_00343256_caseD_15;
    }
    if (pdVar5 != (dword *)0x1503c) goto switchD_00343256_caseD_15;
    if (iVar7 == 0x26) {
      return 0xa0;
    }
    if (iVar7 == 0x32) {
      return 0xf0;
    }
    if ((int)param_2 < 1) goto LAB_003432d2;
  }
  iVar2 = *(int *)(param_1 + 0x318);
  if (0 < iVar2 && pdVar5 == (dword *)((int)DWORD_ARRAY_00010e20 + 0x1eb)) {
    iVar2 = FUN_003e7d00(param_2 << 3,iVar2);
    return iVar2;
  }
  if (iVar6 < 1) {
LAB_003433ac:
    if (1 < *(int *)(param_1 + 0x1a8)) {
      return *(int *)(param_1 + 0x1a8);
    }
  }
  else {
    if (pdVar5 == (dword *)0x14001) {
      iVar2 = FUN_003e7d00((param_2 - 6) - iVar6,iVar6);
      return iVar2;
    }
    if ((dword *)0x14001 < pdVar5) {
      if (pdVar5 == (dword *)0x1501b) {
LAB_003433a2:
        iVar2 = FUN_003e7d00(param_2 << 2,iVar6);
        return iVar2;
      }
      if ((dword *)0x1501b < pdVar5) {
        if (pdVar5 == (dword *)0x41464320) {
          iVar2 = FUN_003e7d00(param_2,iVar6 * 9);
          return iVar2 << 4;
        }
        if (pdVar5 == (dword *)0x44544b20) {
          iVar2 = FUN_003e7d00(param_2,iVar6 << 4);
          return iVar2 * 0x1c;
        }
        if (pdVar5 == (dword *)0x1503b) goto LAB_003433a2;
      }
      else {
        if (pdVar5 == (dword *)0x15009) {
          iVar2 = FUN_003e7d00(param_2 * 3,iVar6);
          return iVar2;
        }
        if (pdVar5 == (dword *)0x1500a) {
          iVar2 = FUN_003e7d00(param_2 * 6,iVar6);
          return iVar2;
        }
        if (pdVar5 == (dword *)0x14002) {
          iVar2 = FUN_003e7d00(param_2 + iVar6 * -2,iVar6);
          return iVar2;
        }
      }
    }
    else if ((dword *)((int)DWORD_ARRAY_00010e20 + 0x1fb) < pdVar5) {
      if (pdVar5 == (dword *)0x14000) {
        iVar2 = FUN_003e7d00(param_2 - 8,iVar6);
        return iVar2;
      }
    }
    else if (pdVar5 < (dword *)((int)DWORD_ARRAY_00010e20 + 0x1e5)) {
      if (pdVar5 == (dword *)((int)&Elf32_Ehdr_00010000.e_entry + 1)) {
        iVar2 = FUN_003e7d00(param_2,iVar6 * 5);
        return iVar2 << 1;
      }
    }
    else {
      switch(pdVar5) {
      case (dword *)0x11005:
        iVar2 = FUN_003e7d00((param_2 - 4) * 2,iVar6);
        return iVar2;
      case (dword *)0x11007:
      case (dword *)0x1101b:
        iVar2 = FUN_003e7d00((param_2 + iVar6 * -4) * 2,iVar6);
        return iVar2;
      case (dword *)0x11008:
        iVar2 = FUN_003e7d00(((int)param_2 >> 7) * 0xe0,iVar6);
        return iVar2;
      case (dword *)0x11013:
        iVar2 = FUN_003e7d00((param_2 - 8) * 2,iVar6);
        return iVar2;
      }
    }
    if ((iVar8 != 0) && (pdVar5 == (dword *)0x14003)) {
      if (iVar8 != 3) {
        param_2 = param_2 << 1;
      }
      iVar2 = FUN_003e7d00(param_2,iVar6);
      return iVar2;
    }
    if (iVar7 < 1) {
switchD_00343166_caseD_11004:
      if (iVar2 < 1) goto LAB_003433ac;
      iVar7 = *(int *)(param_1 + 0x30);
      if (iVar7 == 0x10018) {
        if (iVar2 < 4) {
          return 0;
        }
        iVar2 = FUN_003e7d00(param_2,(int)(iVar2 * (iVar6 + 1U & 0xfffffffe)) >> 3);
        return iVar2;
      }
      if (iVar7 == 0x1001a) {
        iVar2 = FUN_003e7d00(param_2,iVar2 + 4 >> 2);
        iVar2 = FUN_003e7d00(iVar2 << 1,iVar6);
        return iVar2;
      }
      if (iVar7 == 0x10013) {
        if (iVar2 < 4) {
          return 0;
        }
        iVar2 = FUN_003e7d00(param_2,iVar6 * (iVar2 >> 2));
        return iVar2 << 1;
      }
    }
    else {
      iVar8 = FUN_003e7d00(param_2,iVar7);
      uVar4 = *(uint *)(param_1 + 0x30);
      if (uVar4 < 0x11007) {
        switch(uVar4) {
        case 0x11001:
          if (iVar2 - 2U < 4) {
            iVar2 = FUN_003e7d00(iVar7 + iVar6 * -4,iVar2 * iVar6);
            return iVar2 * 8 * iVar8 + iVar8;
          }
          return 0;
        case 0x11002:
          iVar2 = FUN_003e7d00((((iVar7 + -0x10) * 2) / 3) * 4,iVar6);
          return iVar8 * iVar2;
        case 0x11003:
          iVar2 = FUN_003e7d00((iVar7 + iVar6 * -4) * 2,iVar6);
          return iVar2 * iVar8 + iVar8;
        case 0x11006:
          iVar2 = FUN_003e7d00((iVar6 * -7 + iVar7) * 2,iVar6);
          return iVar8 * (iVar2 + 2);
        }
        goto switchD_00343166_caseD_11004;
      }
      if (uVar4 == 0x52414420) {
        iVar2 = FUN_003e7d00((iVar7 + iVar6 * -4) * 2,iVar6);
        return iVar8 * iVar2;
      }
      if (iVar2 < 1) goto LAB_003433ac;
    }
    if ((1 < *(int *)(param_1 + 0x1a8)) && (param_2 != 0)) {
      return *(int *)(param_1 + 0x1a8);
    }
  }
  uVar3 = *(uint *)(param_1 + 0x48);
  uVar4 = uVar3;
  if (0 < (int)uVar3) {
    uVar4 = param_2;
  }
  if (((((int)uVar4 < 1) || (*(int *)(param_1 + 0x19c) < 1)) || (*(int *)(param_1 + 0x1b0) < 2)) ||
     (1 < *(int *)(param_1 + 0x30) - 0x15007U)) {
    return 0;
  }
  lVar1 = (longlong)(int)param_2 * (longlong)*(int *)(param_1 + 0x19c) * 8;
  iVar2 = FUN_003e8544((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar3,(int)uVar3 >> 0x1f);
  return iVar2;
}
