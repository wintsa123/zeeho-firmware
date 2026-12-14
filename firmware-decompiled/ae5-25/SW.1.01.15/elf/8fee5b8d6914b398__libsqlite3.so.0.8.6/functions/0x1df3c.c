// 功能：实现 sqlite3_complete：处理相关业务逻辑；调用 sqlite3_strnicmp，使用字符串 "create"，并访问全局量 LAB_0001df5a，按多分支选择处理路径。
// 名称：sqlite3_complete
// 地址：0x1df3c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool sqlite3_complete(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  if (*param_1 == 0) {
    return false;
  }
  uVar8 = 0;
  uVar6 = (uint)*param_1;
LAB_0001df5a:
  pbVar2 = param_1;
  switch(uVar6) {
  default:
    if (((&DAT_000841c0)[uVar6] & 0x46) == 0) goto LAB_0001dfca;
    uVar7 = (uint)param_1[1];
    if (((&DAT_000841c0)[uVar7] & 0x46) == 0) {
      if (uVar6 != 0x65) {
        if (uVar6 < 0x66) {
          if (uVar6 == 0x45) goto LAB_0001e114;
          if (uVar6 != 0x54) goto LAB_0001e178;
        }
        else if (uVar6 != 0x74) {
LAB_0001e178:
          iVar4 = 2;
          break;
        }
        goto LAB_0001dfca;
      }
LAB_0001e114:
      uVar7 = (uint)pbVar2[1];
      iVar4 = 2;
    }
    else {
      pbVar2 = param_1 + 1;
      iVar4 = 1;
      do {
        iVar5 = iVar4;
        pbVar2 = pbVar2 + 1;
        iVar4 = iVar5 + 1;
      } while (((&DAT_000841c0)[*pbVar2] & 0x46) != 0);
      if (uVar6 < 0x66) {
        if (0x42 < uVar6) {
          uVar7 = uVar6 - 0x43;
          switch(uVar6) {
          case 0x43:
          case 99:
            if (iVar4 == 6) {
              pbVar2 = param_1 + iVar5;
              iVar4 = sqlite3_strnicmp(param_1,"create",6,uVar7,param_4);
              if (iVar4 == 0) {
                uVar7 = (uint)pbVar2[1];
                iVar4 = 4;
              }
              else {
                uVar7 = (uint)pbVar2[1];
                iVar4 = 2;
              }
              goto LAB_0001dfce;
            }
            break;
          case 0x45:
          case 0x65:
            pbVar2 = param_1 + iVar5;
            if (iVar4 == 3) {
              iVar3 = sqlite3_strnicmp(param_1,&DAT_0007e8f4,3,uVar7,param_4);
              bVar1 = pbVar2[1];
              iVar4 = 7;
            }
            else {
              if (iVar4 != 7) goto LAB_0001e114;
              iVar3 = sqlite3_strnicmp(param_1,"explain",7,uVar7,param_4);
              bVar1 = pbVar2[1];
              iVar4 = 3;
            }
            goto joined_r0x0001e132;
          case 0x54:
            goto switchD_0001e09e_caseD_54;
          }
        }
      }
      else {
        uVar7 = uVar6;
        if (uVar6 == 0x74) {
switchD_0001e09e_caseD_54:
          pbVar2 = param_1 + iVar5;
          if (iVar4 != 7) {
            if (iVar4 == 4) {
              iVar4 = sqlite3_strnicmp(param_1,&DAT_0007e8e0,4,uVar7,param_4);
              bVar1 = pbVar2[1];
            }
            else {
              if (iVar4 != 9) {
                param_1 = pbVar2;
                goto LAB_0001dfca;
              }
              iVar4 = sqlite3_strnicmp(param_1,"temporary",9,uVar7,param_4);
              bVar1 = pbVar2[1];
            }
            uVar7 = (uint)bVar1;
            param_1 = pbVar2;
            if (iVar4 != 0) goto LAB_0001e038;
            iVar4 = 5;
            break;
          }
          iVar3 = sqlite3_strnicmp(param_1,"trigger",7,uVar7,param_4);
          bVar1 = pbVar2[1];
          iVar4 = 6;
joined_r0x0001e132:
          uVar7 = (uint)bVar1;
          param_1 = param_1 + iVar5;
          pbVar2 = param_1;
          if (iVar3 != 0) goto LAB_0001e038;
          break;
        }
      }
      iVar4 = 2;
      uVar7 = (uint)(param_1 + iVar5)[1];
      pbVar2 = param_1 + iVar5;
    }
    break;
  case 0x22:
  case 0x27:
  case 0x60:
    uVar7 = (uint)param_1[1];
    param_1 = param_1 + 1;
    if (uVar7 == 0) {
      return false;
    }
    while (uVar6 != uVar7) {
      param_1 = param_1 + 1;
      uVar7 = (uint)*param_1;
      if (uVar7 == 0) {
        return false;
      }
    }
    goto LAB_0001dfca;
  case 0x2d:
    uVar7 = (uint)param_1[1];
    if (uVar7 != 0x2d) {
LAB_0001e038:
      iVar4 = 2;
      pbVar2 = param_1;
      break;
    }
    bVar1 = *param_1;
    if (!(bVar1 == 10 || bVar1 == 0)) {
      pbVar2 = param_1 + 1;
      bVar1 = 0x2d;
      while (bVar1 != 0 && bVar1 != 10) {
        pbVar2 = pbVar2 + 1;
        bVar1 = *pbVar2;
      }
      if (bVar1 != 0) goto switchD_0001df62_caseD_9;
      goto LAB_0001dfe2;
    }
    if (bVar1 == 0) goto LAB_0001dfe2;
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0x20:
switchD_0001df62_caseD_9:
    uVar7 = (uint)pbVar2[1];
    iVar4 = 1;
    break;
  case 0x2f:
    uVar7 = (uint)param_1[1];
    if (uVar7 != 0x2a) goto LAB_0001e038;
    bVar1 = param_1[2];
    param_1 = param_1 + 2;
    if (bVar1 == 0) {
      return false;
    }
    while ((bVar9 = bVar1 != 0x2a, bVar1 = param_1[1], bVar9 || (bVar1 != 0x2f))) {
      param_1 = param_1 + 1;
      if (bVar1 == 0) {
        return false;
      }
    }
    uVar7 = (uint)param_1[2];
    pbVar2 = param_1 + 1;
    iVar4 = 1;
    break;
  case 0x3b:
    uVar7 = (uint)param_1[1];
    iVar4 = 0;
    break;
  case 0x5b:
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
    if (bVar1 != 0x5d && bVar1 != 0) {
      do {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      } while (bVar1 != 0 && bVar1 != 0x5d);
    }
    if (bVar1 == 0) {
      return false;
    }
LAB_0001dfca:
    uVar7 = (uint)param_1[1];
    iVar4 = 2;
    pbVar2 = param_1;
  }
LAB_0001dfce:
  param_1 = pbVar2 + 1;
  uVar8 = (uint)(byte)(&UNK_000846e4)[uVar8 * 8 + iVar4];
  uVar6 = uVar7;
  if (uVar7 == 0) {
LAB_0001dfe2:
    return uVar8 == 1;
  }
  goto LAB_0001df5a;
}
