// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41db7370、FUN_41da6624、wcschrnul，操作全局量 LAB_41db7486、LAB_41db74aa，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41db73e0
// 地址：0x41db73e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41db73e0(int param_1,int param_2,int *param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  uint uVar5;
  wchar_t wVar6;
  int iVar7;
  wchar_t *pwVar8;
  code *pcVar9;
  wchar_t *local_24 [2];

  param_3[9] = -1;
  param_3[4] = 0x20;
  *(ushort *)(param_3 + 3) = *(ushort *)(param_3 + 3) & 0xe207 | 0x400;
  wVar6 = *(wchar_t *)(param_1 + 4);
  pwVar8 = (wchar_t *)(param_1 + 4);
  local_24[0] = pwVar8;
  if ((uint)(wVar6 + L'\xffffffd0') < 10) {
    uVar3 = FUN_41db7370(local_24);
    if ((uVar3 == 0) || (*local_24[0] != L'$')) {
      wVar6 = *(wchar_t *)(param_1 + 4);
      local_24[0] = pwVar8;
    }
    else {
      if (uVar3 != 0xffffffff) {
        param_3[9] = uVar3 - 1;
        if (uVar3 < *param_4) {
          uVar3 = *param_4;
        }
        *param_4 = uVar3;
      }
      wVar6 = local_24[0][1];
      local_24[0] = local_24[0] + 1;
    }
  }
  bVar1 = false;
  pwVar8 = local_24[0];
  do {
    switch(wVar6) {
    case L' ':
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x10;
      break;
    default:
      if (bVar1) {
        local_24[0] = pwVar8;
      }
      goto LAB_41db7486;
    case L'#':
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 8;
      break;
    case L'\'':
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x80;
      break;
    case L'+':
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x40;
      break;
    case L'-':
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
      break;
    case L'0':
      param_3[4] = 0x30;
      break;
    case L'I':
      *(byte *)((int)param_3 + 0xd) = *(byte *)((int)param_3 + 0xd) | 8;
    }
    pwVar8 = pwVar8 + 1;
    wVar6 = *pwVar8;
    bVar1 = true;
  } while (wVar6 != L'\0');
  local_24[0] = pwVar8;
LAB_41db7486:
  iVar7 = 0;
  param_3[1] = 0;
  if ((int)((uint)*(byte *)(param_3 + 3) << 0x1a) < 0) {
    param_3[4] = 0x20;
  }
  param_3[8] = -1;
  if (*local_24[0] == L'*') {
    pwVar8 = local_24[0] + 1;
    if ((uint)(local_24[0][1] + L'\xffffffd0') < 10) {
      local_24[0] = pwVar8;
      uVar3 = FUN_41db7370(local_24);
      if ((uVar3 != 0) && (*local_24[0] == L'$')) {
        if (uVar3 != 0xffffffff) {
          param_3[8] = uVar3 - 1;
          if (uVar3 < *param_4) {
            uVar3 = *param_4;
          }
          *param_4 = uVar3;
        }
        local_24[0] = local_24[0] + 1;
      }
      if (-1 < param_3[8]) {
        iVar7 = 0;
        goto LAB_41db74aa;
      }
    }
    param_3[8] = param_2;
    param_2 = param_2 + 1;
    iVar7 = 1;
    local_24[0] = pwVar8;
  }
  else if ((uint)(*local_24[0] + L'\xffffffd0') < 10) {
    iVar2 = FUN_41db7370(local_24);
    if (iVar2 != -1) {
      param_3[1] = iVar2;
    }
  }
LAB_41db74aa:
  param_3[7] = -1;
  *param_3 = -1;
  if (*local_24[0] == L'.') {
    if (local_24[0][1] == L'*') {
      pwVar8 = local_24[0] + 2;
      if ((uint)(local_24[0][2] + L'\xffffffd0') < 10) {
        local_24[0] = pwVar8;
        uVar3 = FUN_41db7370(local_24);
        if ((uVar3 != 0) && (*local_24[0] == L'$')) {
          if (uVar3 != 0xffffffff) {
            param_3[7] = uVar3 - 1;
            uVar5 = *param_4;
            if (*param_4 < uVar3) {
              uVar5 = uVar3;
            }
            *param_4 = uVar5;
          }
          local_24[0] = local_24[0] + 1;
        }
        if (-1 < param_3[7]) goto LAB_41db76b0;
      }
      param_3[7] = param_2;
      iVar7 = iVar7 + 1;
      param_2 = param_2 + 1;
      local_24[0] = pwVar8;
    }
    else if ((uint)(local_24[0][1] + L'\xffffffd0') < 10) {
      local_24[0] = local_24[0] + 1;
      iVar2 = FUN_41db7370(local_24);
      if (iVar2 != -1) {
        *param_3 = iVar2;
      }
LAB_41db76b0:
    }
    else {
      *param_3 = 0;
      local_24[0] = local_24[0] + 1;
    }
  }
  param_3[3] = param_3[3] & 0xfdf8;
  wVar6 = *local_24[0];
  if ((DAT_41e645a4 == 0) || (*(int *)(DAT_41e645a4 + wVar6 * 4) == 0)) {
LAB_41db74d4:
    pwVar4 = local_24[0] + 1;
    pwVar8 = pwVar4;
    switch(wVar6) {
    case L'L':
    case L'q':
switchD_41db74e0_caseD_4c:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 1;
      pwVar4 = pwVar8 + 1;
      wVar6 = *pwVar8;
      break;
    case L'Z':
    case L't':
    case L'z':
      pwVar4 = local_24[0] + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xfa;
      wVar6 = local_24[0][1];
      break;
    case L'h':
      if (local_24[0][1] == L'h') {
        pwVar4 = local_24[0] + 3;
        *(byte *)((int)param_3 + 0xd) = *(byte *)((int)param_3 + 0xd) | 2;
        wVar6 = local_24[0][2];
      }
      else {
        pwVar4 = local_24[0] + 2;
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 2;
        wVar6 = local_24[0][1];
      }
      break;
    case L'j':
      pwVar4 = local_24[0] + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xfa | 5;
      wVar6 = local_24[0][1];
      break;
    case L'l':
      pwVar4 = local_24[0] + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
      wVar6 = local_24[0][1];
      pwVar8 = pwVar4;
      if (wVar6 == L'l') goto switchD_41db74e0_caseD_4c;
    }
  }
  else {
    iVar2 = FUN_41da6624(local_24,param_3);
    if (iVar2 != 0) {
      wVar6 = *local_24[0];
      goto LAB_41db74d4;
    }
    pwVar4 = local_24[0] + 1;
    wVar6 = *local_24[0];
  }
  param_3[2] = wVar6;
  iVar2 = DAT_41e645a0;
  param_3[0xc] = -1;
  local_24[0] = pwVar4;
  if ((iVar2 != 0 && (uint)wVar6 < 0x100) &&
     (pcVar9 = *(code **)(DAT_41e622a8 + wVar6 * 4), pcVar9 != (code *)0x0)) {
    iVar2 = (*pcVar9)(param_3,1,param_3 + 10,param_3 + 0xc);
    param_3[0xb] = iVar2;
    if (iVar2 < 0) {
      wVar6 = param_3[2];
      goto LAB_41db757c;
    }
    if ((param_3[9] == -1) && (iVar2 != 0)) goto LAB_41db77c2;
    wVar6 = param_3[2];
    goto LAB_41db76f0;
  }
LAB_41db757c:
  param_3[0xb] = 1;
  switch(wVar6) {
  case L'A':
  case L'E':
  case L'F':
  case L'G':
  case L'a':
  case L'e':
  case L'f':
  case L'g':
    if ((int)((uint)*(byte *)(param_3 + 3) << 0x1f) < 0) {
      uVar3 = 0x107;
LAB_41db7714:
      param_3[10] = uVar3;
    }
    else {
      param_3[10] = 7;
    }
    goto LAB_41db7716;
  default:
    param_3[0xb] = 0;
    goto LAB_41db76f0;
  case L'C':
    param_3[10] = 2;
    if (param_3[9] != -1) goto LAB_41db779c;
    iVar2 = 1;
LAB_41db77c2:
    wVar6 = param_3[2];
    goto LAB_41db771e;
  case L'S':
    param_3[10] = 4;
    break;
  case L'X':
  case L'd':
  case L'i':
  case L'o':
  case L'u':
  case L'x':
    uVar3 = (uint)*(byte *)(param_3 + 3);
    if ((int)(uVar3 << 0x1f) < 0) {
      param_3[10] = 0x100;
    }
    else if ((int)(uVar3 << 0x1d) < 0) {
      param_3[10] = 0x200;
    }
    else if ((int)(uVar3 << 0x1e) < 0) {
      param_3[10] = 0x400;
    }
    else {
      uVar3 = *(byte *)((int)param_3 + 0xd) & 2;
      if ((*(byte *)((int)param_3 + 0xd) & 2) == 0) goto LAB_41db7714;
      param_3[10] = 1;
    }
LAB_41db7716:
    if (param_3[9] == -1) goto LAB_41db771c;
    goto LAB_41db76f0;
  case L'c':
    param_3[10] = 1;
    break;
  case L'n':
    param_3[10] = 0x800;
    break;
  case L'p':
    param_3[10] = 5;
    break;
  case L's':
    param_3[10] = 3;
  }
  if (param_3[9] == -1) {
LAB_41db771c:
    iVar2 = 1;
LAB_41db771e:
    iVar7 = iVar7 + iVar2;
    param_3[9] = param_2;
LAB_41db76f0:
    if (wVar6 == L'\0') {
      param_3[5] = (int)(local_24[0] + -1);
      param_3[6] = (int)(local_24[0] + -1);
      return iVar7;
    }
  }
LAB_41db779c:
  param_3[5] = (int)local_24[0];
  pwVar8 = wcschrnul(local_24[0],L'%');
  param_3[6] = (int)pwVar8;
  return iVar7;
}
