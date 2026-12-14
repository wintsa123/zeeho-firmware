// 功能：实现 __asan_cplus_demangle_type：处理相关业务逻辑；调用 FUN_000f4d94、FUN_000fae90、FUN_000fa478、FUN_000fb0c8、FUN_000f953c，使用字符串 "decltype(auto)"，并访问全局量 LAB_000f99e0，按多分支选择处理路径。
// 名称：__asan_cplus_demangle_type
// 地址：0xf9838
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * __asan_cplus_demangle_type(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  undefined8 uVar20;
  int *local_1c;

  pbVar13 = *(byte **)(param_1 + 0xc);
  uVar20 = FUN_000f4d94(pbVar13,&__DT_PLTGOT);
  iVar10 = (int)((ulonglong)uVar20 >> 0x20);
  if ((int)uVar20 != 0) {
    piVar3 = (int *)FUN_000fae90(param_1,&local_1c,0);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == 'F') {
      piVar4 = (int *)FUN_000fa478(param_1);
      *piVar3 = (int)piVar4;
    }
    else {
      piVar4 = (int *)__asan_cplus_demangle_type();
      *piVar3 = (int)piVar4;
    }
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar4 - 0x1fU < 2) {
      iVar10 = piVar4[2];
      piVar4[2] = (int)local_1c;
      local_1c = (int *)*piVar3;
      *piVar3 = iVar10;
    }
    if (local_1c == (int *)0x0) {
      return (int *)0x0;
    }
    iVar10 = *(int *)(param_1 + 0x20);
    if (iVar10 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      return local_1c;
    }
    return (int *)0x0;
  }
  switch((uint)*pbVar13) {
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4e:
  case 0x5a:
    local_1c = (int *)FUN_000fb0c8(param_1);
    break;
  default:
    goto switchD_000f985c_caseD_3a;
  case 0x41:
    pbVar8 = pbVar13 + 1;
    *(byte **)(param_1 + 0xc) = pbVar8;
    if (pbVar13[1] == 0x5f) {
      iVar10 = 0;
    }
    else {
      if (pbVar13[1] - 0x30 < 10) {
        pbVar13 = pbVar8;
        do {
          pbVar13 = pbVar13 + 1;
          *(byte **)(param_1 + 0xc) = pbVar13;
        } while (*pbVar13 - 0x30 < 10);
        iVar10 = FUN_000f953c(param_1,pbVar8,(int)pbVar13 - (int)pbVar8);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x30) = 1;
        iVar10 = FUN_000faa34(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
      }
      if (iVar10 == 0) {
        return (int *)0x0;
      }
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (*pbVar8 != 0x5f) {
        return (int *)0x0;
      }
    }
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x2a,iVar10,uVar6);
    break;
  case 0x43:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x25,uVar6,0);
    break;
  case 0x44:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    if (pbVar13[1] == 0) {
      return (int *)0x0;
    }
    *(byte **)(param_1 + 0xc) = pbVar13 + 2;
    switch(pbVar13[1]) {
    case 0x46:
      iVar10 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar10) {
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xf9fda);
        (*pcVar1)();
      }
      iVar11 = *(int *)(param_1 + 0x10);
      local_1c = (int *)(iVar11 + iVar10 * 0x10);
      local_1c[1] = 0;
      *(int *)(param_1 + 0x14) = iVar10 + 1;
      *(undefined4 *)(iVar11 + iVar10 * 0x10) = 0x2c;
      bVar2 = pbVar13[2];
      *(ushort *)(local_1c + 3) = (ushort)((byte)(bVar2 - 0x30) < 10);
      if ((byte)(bVar2 - 0x30) < 10) {
        FUN_000f4c1c(param_1 + 0xc);
      }
      piVar3 = local_1c;
      iVar10 = __asan_cplus_demangle_type(param_1);
      piVar3[2] = iVar10;
      if (local_1c[2] == 0) {
        return (int *)0x0;
      }
      FUN_000f4c1c(param_1 + 0xc);
      pcVar15 = *(char **)(param_1 + 0xc);
      cVar9 = '\0';
      if (*pcVar15 != '\0') {
        *(char **)(param_1 + 0xc) = pcVar15 + 1;
        cVar9 = *pcVar15;
      }
      *(ushort *)((int)local_1c + 0xe) = (ushort)(cVar9 == 's');
      return local_1c;
    default:
      goto switchD_000f985c_caseD_3a;
    case 0x54:
    case 0x74:
      uVar14 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = 1;
      uVar6 = FUN_000faa34(param_1);
      *(undefined4 *)(param_1 + 0x30) = uVar14;
      local_1c = (int *)FUN_000f4a28(param_1,0x43,uVar6,0);
      if (local_1c == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar15 = *(char **)(param_1 + 0xc);
      if (*pcVar15 == '\0') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar15 + 1;
      if (*pcVar15 != 'E') {
        return (int *)0x0;
      }
      goto LAB_000f99e0;
    case 0x61:
      piVar3 = (int *)FUN_000f953c(param_1,&DAT_0010f4f0,4);
      return piVar3;
    case 99:
      piVar3 = (int *)FUN_000f953c(param_1,"decltype(auto)",0xe);
      return piVar3;
    case 100:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 0x21c;
        *(int *)(param_1 + 0x2c) = iVar5 + 9;
        return piVar3;
      }
      break;
    case 0x65:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 0x230;
        *(int *)(param_1 + 0x2c) = iVar5 + 10;
        return piVar3;
      }
      break;
    case 0x66:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 0x208;
        *(int *)(param_1 + 0x2c) = iVar5 + 9;
        return piVar3;
      }
      break;
    case 0x68:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 0x244;
        *(int *)(param_1 + 0x2c) = iVar5 + 4;
        return piVar3;
      }
      break;
    case 0x69:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 0x280;
        *(int *)(param_1 + 0x2c) = iVar5 + 8;
        return piVar3;
      }
      break;
    case 0x6e:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 0x294;
        *(int *)(param_1 + 0x2c) = iVar5 + 0x11;
        return piVar3;
      }
      break;
    case 0x70:
      uVar6 = __asan_cplus_demangle_type(param_1);
      local_1c = (int *)FUN_000f4a28(param_1,0x4b,uVar6,0);
      goto LAB_000f99dc;
    case 0x73:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 0x26c;
        *(int *)(param_1 + 0x2c) = iVar5 + 8;
        return piVar3;
      }
      break;
    case 0x75:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x1700) + 600;
        *(int *)(param_1 + 0x2c) = iVar5 + 7;
        return piVar3;
      }
      break;
    case 0x76:
      if (pbVar13[2] == 0x5f) {
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        *(byte **)(param_1 + 0xc) = pbVar13 + 3;
        *(undefined4 *)(param_1 + 0x30) = 1;
        iVar10 = FUN_000faa34(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
      }
      else {
        iVar10 = FUN_000f4ca0(param_1);
      }
      if (iVar10 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != '_') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar6 = __asan_cplus_demangle_type(param_1);
      local_1c = (int *)FUN_000f4a28(param_1,0x2d,iVar10,uVar6);
      goto LAB_000f99dc;
    }
LAB_000f9fce:
    local_1c = (int *)0x0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xf9fd4);
    (*pcVar1)();
  case 0x46:
    local_1c = (int *)FUN_000fa478(param_1);
    break;
  case 0x47:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x26,uVar6,0);
    break;
  case 0x4d:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    iVar10 = __asan_cplus_demangle_type(param_1);
    if (iVar10 == 0) {
      return (int *)0x0;
    }
    iVar11 = __asan_cplus_demangle_type(param_1);
    if (iVar11 == 0) {
      return (int *)0x0;
    }
    local_1c = (int *)FUN_000f4a28(param_1,0x2b,iVar10,iVar11);
    break;
  case 0x4f:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x24,uVar6,0);
    break;
  case 0x50:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x22,uVar6,0);
    break;
  case 0x52:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x23,uVar6,0);
    break;
  case 0x53:
    uVar12 = (uint)pbVar13[1];
    bVar19 = 0x5e < uVar12;
    if (uVar12 != 0x5f) {
      bVar19 = 8 < uVar12 - 0x30;
    }
    if ((bVar19 && (uVar12 != 0x5f && uVar12 - 0x30 != 9)) && (0x19 < uVar12 - 0x41)) {
      local_1c = (int *)FUN_000fb0c8(param_1);
      if (local_1c == (int *)0x0) {
        return (int *)0x0;
      }
      if (*local_1c == 0x18) {
        return local_1c;
      }
      goto LAB_000f99e0;
    }
    local_1c = (int *)FUN_000f9634(param_1,0);
    if (**(char **)(param_1 + 0xc) != 'I') {
      return local_1c;
    }
LAB_000f9a7e:
    piVar3 = local_1c;
    uVar6 = FUN_000fb0b4(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,4,piVar3,uVar6);
    break;
  case 0x54:
    local_1c = (int *)FUN_000f4d04(param_1);
    pcVar15 = *(char **)(param_1 + 0xc);
    if (*pcVar15 == 'I') {
      if (*(int *)(param_1 + 0x34) == 0) {
        if (local_1c == (int *)0x0) {
          return (int *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar10) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
        *(int *)(param_1 + 0x20) = iVar10 + 1;
        goto LAB_000f9a7e;
      }
      uVar18 = *(undefined4 *)(param_1 + 0x14);
      uVar17 = *(undefined4 *)(param_1 + 0x20);
      uVar14 = *(undefined4 *)(param_1 + 0x2c);
      uVar6 = FUN_000fb0b4(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        if (local_1c == (int *)0x0) {
          return (int *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar10) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
        *(int *)(param_1 + 0x20) = iVar10 + 1;
        local_1c = (int *)FUN_000f4a28(param_1,4,local_1c,uVar6);
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = uVar14;
        *(char **)(param_1 + 0xc) = pcVar15;
        *(undefined4 *)(param_1 + 0x14) = uVar18;
        *(undefined4 *)(param_1 + 0x20) = uVar17;
      }
    }
    break;
  case 0x55:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    piVar3 = (int *)FUN_000f9568(param_1);
    local_1c = piVar3;
    if (**(char **)(param_1 + 0xc) == 'I') {
      uVar6 = FUN_000fb0b4(param_1);
      local_1c = (int *)FUN_000f4a28(param_1,4,piVar3,uVar6);
    }
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x21,uVar6,local_1c);
    break;
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x73:
  case 0x74:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    iVar11 = *(int *)(param_1 + 0x14);
    iVar10 = (*pbVar13 - 0x61) * 0x14 + *(int *)(iVar10 + 0x1700);
    if (iVar11 < *(int *)(param_1 + 0x18)) {
      iVar16 = *(int *)(param_1 + 0x10);
      iVar7 = *(int *)(iVar10 + 4);
      iVar5 = *(int *)(param_1 + 0x2c);
      piVar3 = (int *)(iVar16 + iVar11 * 0x10);
      piVar3[1] = 0;
      *(int *)(param_1 + 0x14) = iVar11 + 1;
      *(undefined4 *)(iVar16 + iVar11 * 0x10) = 0x27;
      piVar3[2] = iVar10;
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      *(int *)(param_1 + 0x2c) = iVar5 + iVar7;
      return piVar3;
    }
    goto LAB_000f9fce;
  case 0x75:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = FUN_000f9568(param_1);
    local_1c = (int *)FUN_000f4a28(param_1,0x28,uVar6,0);
  }
LAB_000f99dc:
  if (local_1c != (int *)0x0) {
LAB_000f99e0:
    iVar10 = *(int *)(param_1 + 0x20);
    if (iVar10 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      return local_1c;
    }
  }
switchD_000f985c_caseD_3a:
  return (int *)0x0;
}
