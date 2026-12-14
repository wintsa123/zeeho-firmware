// 功能：实现 _nss_files_parse_spent：解析输入并执行相应处理流程；调用 strchr、strtoul、coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_parse_spent
// 地址：0x41e0c188
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool _nss_files_parse_spent(byte *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  undefined4 extraout_r2;
  byte bVar5;
  undefined4 extraout_r3;
  undefined4 uVar6;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint uVar7;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  byte *pbVar8;
  byte *__nptr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_1c;

  pcVar2 = strchr((char *)param_1,10);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  *param_2 = param_1;
  bVar5 = *param_1;
  if (bVar5 != 0x3a && bVar5 != 0) {
    do {
      param_1 = param_1 + 1;
      bVar5 = *param_1;
    } while (bVar5 != 0 && bVar5 != 0x3a);
  }
  pbVar8 = param_1;
  if (bVar5 != 0) {
    pbVar8 = param_1 + 1;
    *param_1 = 0;
  }
  if ((*pbVar8 == 0) && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0xffffffff;
    param_2[6] = 0xffffffff;
    param_2[7] = 0xffffffff;
    param_2[8] = 0xffffffff;
    return true;
  }
  param_2[1] = pbVar8;
  bVar5 = *pbVar8;
  if (bVar5 != 0 && bVar5 != 0x3a) {
    do {
      pbVar8 = pbVar8 + 1;
      bVar5 = *pbVar8;
    } while (bVar5 != 0 && bVar5 != 0x3a);
  }
  __nptr = pbVar8;
  if (bVar5 != 0) {
    __nptr = pbVar8 + 1;
    *pbVar8 = 0;
  }
  if (*__nptr != 0) {
    uVar3 = strtoul((char *)__nptr,(char **)&local_1c,10);
    uVar6 = extraout_r3;
    if (local_1c == __nptr) {
      uVar6 = 0xffffffff;
    }
    param_2[2] = uVar3;
    if (local_1c == __nptr) {
      param_2[2] = uVar6;
    }
    if (*local_1c == 0x3a) {
      pbVar8 = local_1c + 1;
    }
    else {
      pbVar8 = local_1c;
      if (*local_1c != 0) {
        return false;
      }
    }
    if (*pbVar8 != 0) {
      uVar3 = strtoul((char *)pbVar8,(char **)&local_1c,10);
      uVar6 = extraout_r3_00;
      if (local_1c == pbVar8) {
        uVar6 = 0xffffffff;
      }
      param_2[3] = uVar3;
      if (local_1c == pbVar8) {
        param_2[3] = uVar6;
      }
      if (*local_1c == 0x3a) {
        pbVar8 = local_1c + 1;
      }
      else {
        pbVar8 = local_1c;
        if (*local_1c != 0) {
          return false;
        }
      }
      if (*pbVar8 != 0) {
        uVar3 = strtoul((char *)pbVar8,(char **)&local_1c,10);
        uVar6 = extraout_r3_01;
        if (local_1c == pbVar8) {
          uVar6 = 0xffffffff;
        }
        param_2[4] = uVar3;
        if (local_1c == pbVar8) {
          param_2[4] = uVar6;
        }
        if (*local_1c == 0x3a) {
          pbVar8 = local_1c + 1;
        }
        else {
          pbVar8 = local_1c;
          if (*local_1c != 0) {
            return false;
          }
        }
        iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar7 = (uint)*pbVar8;
        uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar4) + uVar7 * 2);
        while ((int)((uint)uVar1 << 0x12) < 0) {
          pbVar8 = pbVar8 + 1;
          uVar7 = (uint)*pbVar8;
          uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar4) + uVar7 * 2);
        }
        if (uVar7 == 0) {
          param_2[5] = 0xffffffff;
          param_2[6] = 0xffffffff;
          param_2[7] = 0xffffffff;
          param_2[8] = 0xffffffff;
          return true;
        }
        uVar3 = strtoul((char *)pbVar8,(char **)&local_1c,10);
        uVar6 = extraout_r3_02;
        if (local_1c == pbVar8) {
          uVar6 = 0xffffffff;
        }
        param_2[5] = uVar3;
        if (local_1c == pbVar8) {
          param_2[5] = uVar6;
        }
        if (*local_1c == 0x3a) {
          pbVar8 = local_1c + 1;
        }
        else {
          pbVar8 = local_1c;
          if (*local_1c != 0) {
            return false;
          }
        }
        if (*pbVar8 != 0) {
          uVar3 = strtoul((char *)pbVar8,(char **)&local_1c,10);
          uVar6 = extraout_r3_03;
          if (local_1c == pbVar8) {
            uVar6 = 0xffffffff;
          }
          param_2[6] = uVar3;
          if (local_1c == pbVar8) {
            param_2[6] = uVar6;
          }
          if (*local_1c == 0x3a) {
            pbVar8 = local_1c + 1;
          }
          else {
            pbVar8 = local_1c;
            if (*local_1c != 0) {
              return false;
            }
          }
          if (*pbVar8 != 0) {
            uVar3 = strtoul((char *)pbVar8,(char **)&local_1c,10);
            uVar6 = extraout_r3_04;
            if (local_1c == pbVar8) {
              uVar6 = 0xffffffff;
            }
            param_2[7] = uVar3;
            if (local_1c == pbVar8) {
              param_2[7] = uVar6;
            }
            if (*local_1c == 0x3a) {
              local_1c = local_1c + 1;
            }
            else if (*local_1c != 0) {
              return false;
            }
            pbVar8 = local_1c;
            if (*local_1c == 0) {
              param_2[8] = 0xffffffff;
              return true;
            }
            uVar3 = strtoul((char *)local_1c,(char **)&local_1c,10);
            uVar6 = extraout_r2;
            if (local_1c == pbVar8) {
              uVar6 = 0xffffffff;
            }
            param_2[8] = uVar3;
            if (local_1c == pbVar8) {
              param_2[8] = uVar6;
            }
            return *local_1c == 0;
          }
        }
      }
    }
  }
  return false;
}
