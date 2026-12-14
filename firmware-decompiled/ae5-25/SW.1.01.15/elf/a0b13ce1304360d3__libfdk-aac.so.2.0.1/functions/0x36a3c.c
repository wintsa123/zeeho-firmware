// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_000a46ec，操作全局量 LAB_00036a52、LAB_00036a66，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00036a3c
// 地址：0x36a3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00036a3c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int *param_8)

{
  bool bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint local_24 [2];

  if (param_3 < 6) {
    if (param_3 < 1) {
      if (param_3 != 0) goto LAB_00036a52;
      goto LAB_00036a66;
    }
    if (param_1 == 0) {
      switch(param_7) {
      case 1:
        puVar3 = (undefined1 *)0x0;
        param_1 = *(int *)(&DAT_000b9298 + param_3 * 0xc);
        break;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 0xb:
      case 0xc:
      case 0xe:
      case 0x21:
      case 0x22:
        puVar3 = (undefined1 *)0x0;
        param_1 = *(int *)(&DAT_000b929c + param_3 * 0xc);
        break;
      default:
        goto switchD_00036a86_caseD_8;
      }
      goto LAB_00036b02;
    }
  }
  else {
    if (1 < param_3 - 6U) {
LAB_00036a52:
      *param_8 = 0;
      return (undefined1 *)0x3028;
    }
LAB_00036a66:
    if (param_1 != 0) {
      iVar5 = param_4 >> 1;
      puVar3 = (undefined1 *)0x0;
      if (19999 < iVar5) {
        iVar5 = 20000;
      }
      if (iVar5 <= param_1) {
        param_1 = iVar5;
      }
      goto LAB_00036b02;
    }
    switch(param_7) {
    case 1:
      bVar1 = false;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0x21:
    case 0x22:
      bVar1 = true;
      break;
    default:
switchD_00036a86_caseD_8:
      return &DAT_000030e0;
    }
    if (param_5 == 0x200) {
LAB_00036bea:
      if (param_4 == 32000) {
        iVar5 = 8000;
        iVar9 = 8;
        piVar10 = (int *)&UNK_000b91bc;
        goto LAB_00036c2c;
      }
      if (param_4 < 0x7d01) {
        if (param_4 == 24000) {
          iVar5 = 8000;
          iVar9 = 8;
          piVar10 = (int *)&UNK_000b9228;
        }
        else {
          if (24000 < param_4) goto LAB_00036aca;
          if (param_4 == 12000) {
            iVar5 = 8000;
            iVar9 = 7;
            piVar10 = (int *)&UNK_000b8fe8;
          }
          else if (param_4 < 0x2ee1) {
            if (param_4 == 8000) {
              iVar9 = 7;
              piVar10 = (int *)&UNK_000b8fe8;
              iVar5 = 8000;
            }
            else {
              if (param_4 != 0x2b11) goto LAB_00036aca;
              iVar5 = 8000;
              iVar9 = 7;
              piVar10 = (int *)&UNK_000b8fe8;
            }
          }
          else if (param_4 == 16000) {
            iVar5 = 8000;
            iVar9 = 7;
            piVar10 = (int *)&UNK_000b8fe8;
          }
          else {
            if (param_4 != 0x5622) goto LAB_00036aca;
            iVar5 = 8000;
            iVar9 = 7;
            piVar10 = (int *)&UNK_000b8fe8;
          }
        }
        goto LAB_00036c2c;
      }
      if (param_4 == 0xac44) {
        iVar5 = 8000;
        iVar9 = 10;
        piVar10 = (int *)&UNK_000b9048;
        goto LAB_00036c2c;
      }
      if (0xac43 < param_4) {
        if (param_4 == 0x15888) {
          iVar5 = 8000;
          iVar9 = 10;
          piVar10 = (int *)&UNK_000b90cc;
        }
        else if (param_4 < 0x15889) {
          if (param_4 == 48000) {
            iVar5 = 8000;
            iVar9 = 10;
            piVar10 = (int *)&UNK_000b90cc;
          }
          else {
            if (param_4 != 64000) goto LAB_00036aca;
            iVar5 = 8000;
            iVar9 = 10;
            piVar10 = (int *)&UNK_000b90cc;
          }
        }
        else {
          if (param_4 != 96000) goto LAB_00036aca;
          iVar5 = 8000;
          iVar9 = 10;
          piVar10 = (int *)&UNK_000b90cc;
        }
        goto LAB_00036c2c;
      }
    }
    else {
      if (param_5 < 0x201) {
        if (param_5 == 0xf0) goto LAB_00036bea;
        if (param_5 < 0xf1) {
          if ((param_5 - 0x78U & 0xfffffff7) == 0) goto LAB_00036bea;
        }
        else if ((param_5 == 0x100) || (param_5 == 0x1e0)) goto LAB_00036bea;
        goto LAB_00036aca;
      }
      if ((param_5 - 0x3c0U & 0xffffffbf) != 0) goto LAB_00036aca;
      iVar9 = 8;
      piVar10 = (int *)&UNK_000b9150;
      iVar5 = 0;
LAB_00036c2c:
      iVar4 = FUN_000a90b0(param_2,*(undefined4 *)(param_6 + 8));
      iVar7 = 0;
      piVar2 = piVar10;
      while ((piVar6 = piVar2 + 3, iVar4 < iVar5 || (*piVar6 <= iVar4))) {
        iVar7 = iVar7 + 1;
        if (iVar7 == iVar9) goto LAB_00036aca;
        iVar5 = *piVar6;
        piVar2 = piVar6;
      }
      if (param_5 == 0x200) {
LAB_00036d6e:
        iVar9 = piVar2[5];
        iVar8 = piVar10[iVar7 * 3 + 2];
        if (!bVar1) {
          iVar8 = piVar10[iVar7 * 3 + 1];
          iVar9 = piVar2[4];
        }
        local_24[0] = 0;
        iVar5 = FUN_000a46ec(iVar4 - iVar5,*piVar6 - iVar5,local_24);
        param_1 = (int)((ulonglong)((longlong)iVar5 * (longlong)(iVar9 - iVar8)) >> 0x20) << 1;
        if ((int)local_24[0] < 1) {
          param_1 = param_1 >> (-local_24[0] & 0xff);
        }
        else {
          param_1 = param_1 << (local_24[0] & 0xff);
        }
        param_1 = param_1 + iVar8;
        *param_8 = param_1;
        if (param_1 != -1) goto LAB_00036b00;
        goto LAB_00036ad0;
      }
      if (param_5 < 0x201) {
        if (param_5 == 0xf0) goto LAB_00036d6e;
        if (param_5 < 0xf1) {
          if ((param_5 - 0x78U & 0xfffffff7) == 0) goto LAB_00036d6e;
        }
        else if ((param_5 == 0x100) || (param_5 == 0x1e0)) goto LAB_00036d6e;
      }
      else if ((param_5 - 0x3c0U & 0xffffffbf) == 0) {
        iVar5 = iVar7 * 3 + 1;
        if (bVar1) {
          iVar5 = iVar7 * 3 + 2;
        }
        param_1 = piVar10[iVar5];
        *param_8 = param_1;
        puVar3 = (undefined1 *)0x0;
        if (param_1 != -1) goto LAB_00036b02;
        goto LAB_00036ae8;
      }
    }
LAB_00036aca:
    *param_8 = -1;
LAB_00036ad0:
    if (param_5 != 0xf0) {
      if (param_5 < 0xf1) {
        if ((param_5 - 0x78U & 0xfffffff7) == 0) {
          puVar3 = (undefined1 *)0x0;
          param_1 = 16000;
          goto LAB_00036b02;
        }
      }
      else if (param_5 == 0x100) goto LAB_00036cb8;
LAB_00036ae8:
      puVar3 = (undefined1 *)0x4100;
      param_1 = *param_8;
      goto LAB_00036b02;
    }
LAB_00036cb8:
    param_1 = 16000;
  }
LAB_00036b00:
  puVar3 = (undefined1 *)0x0;
LAB_00036b02:
  iVar5 = param_4 / 2;
  if (param_1 <= param_4 / 2) {
    iVar5 = param_1;
  }
  *param_8 = iVar5;
  return puVar3;
}
