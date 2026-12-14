// 功能：实现 __xmlRaiseError：处理异常、断言或终止执行流程；调用 __xmlLastError、__xmlGetWarningsDefaultValue、__xmlStructuredError、__xmlStructuredErrorContext、xmlStrdup，使用字符串 "No error message provided"，并访问全局量 LAB_0003397e，根据条件分支处理。
// 名称：__xmlRaiseError
// 地址：0x338f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void __xmlRaiseError(code *param_1,code *param_2,int *param_3,int *param_4,int param_5,int param_6,
                    int param_7,int param_8,int param_9,uint param_10,int param_11,int param_12,
                    int param_13,int param_14,int param_15,char *param_16,undefined1 param_17)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *__s;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  size_t __maxlen;
  uint uVar13;
  bool bVar14;
  int *local_48;
  code *local_44;
  code *local_3c;
  int *local_38;

  piVar4 = (int *)__xmlLastError();
  if (param_7 == 0) {
    return;
  }
  piVar5 = (int *)__xmlGetWarningsDefaultValue();
  if (*piVar5 == 0 && param_8 == 1) {
    return;
  }
  local_48 = (int *)0x0;
  local_38 = param_3;
  if (((param_6 - 1U < 0x17) && ((int)((0x40009dU >> (param_6 - 1U & 0xff)) << 0x1f) < 0)) &&
     (local_48 = param_4, param_1 == (code *)0x0 && param_4 != (int *)0x0)) {
    iVar11 = *param_4;
    if (((iVar11 == 0) || (*(int *)(iVar11 + 0x6c) != -0x21124151)) ||
       (local_44 = *(code **)(iVar11 + 0x7c), local_44 == (code *)0x0)) goto LAB_0003397e;
    local_38 = (int *)param_4[1];
  }
  else {
    local_44 = param_1;
    if (param_1 == (code *)0x0) {
LAB_0003397e:
      piVar5 = (int *)__xmlStructuredError();
      local_44 = (code *)*piVar5;
      if (local_44 != (code *)0x0) {
        puVar6 = (undefined4 *)__xmlStructuredErrorContext();
        local_38 = (int *)*puVar6;
      }
    }
  }
  if (param_16 == (char *)0x0) {
    __s = (char *)xmlStrdup("No error message provided");
  }
  else {
    __s = (char *)(*xmlMalloc)(0x96);
    if (__s != (char *)0x0) {
      uVar13 = 0xffffffff;
      __maxlen = 0x96;
      do {
        uVar8 = vsnprintf(__s,__maxlen,param_16,&param_17);
        if (uVar8 < __maxlen) {
          if (uVar8 == uVar13) break;
          uVar13 = uVar8;
LAB_000339b6:
          __maxlen = __maxlen + uVar8 + 1;
        }
        else {
          if (-1 < (int)uVar8) goto LAB_000339b6;
          __maxlen = __maxlen + 100;
        }
        pcVar7 = (char *)(*xmlRealloc)(__s,__maxlen);
        if ((pcVar7 == (char *)0x0) || (__s = pcVar7, 63999 < (int)__maxlen)) break;
      } while( true );
    }
  }
  if (local_48 == (int *)0x0) {
    if (param_5 == 0 || param_9 != 0) {
      if (piVar4 == (int *)0x0) goto LAB_00033c1e;
      goto LAB_00033a1a;
    }
    iVar11 = 0;
    if ((*(int *)(param_5 + 0x20) != 0) &&
       (iVar11 = 0, *(int *)(*(int *)(param_5 + 0x20) + 0x48) != 0)) {
      iVar11 = param_5;
    }
    iVar10 = 0;
    do {
      if (*(int *)(param_5 + 4) == 1) {
        if (iVar11 == 0) {
          iVar11 = 0;
          if ((*(int *)(param_5 + 0x20) != 0) &&
             (iVar11 = 0, *(int *)(*(int *)(param_5 + 0x20) + 0x48) != 0)) {
            iVar11 = param_5;
          }
        }
        goto LAB_00033c06;
      }
      param_5 = *(int *)(param_5 + 0x14);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 10 && param_5 != 0);
    if (iVar11 == 0 && param_5 != 0) {
      iVar11 = 0;
      if (*(int *)(param_5 + 0x20) == 0) goto LAB_00033d06;
      iVar10 = *(int *)(param_5 + 4);
      iVar11 = 0;
      if (*(int *)(*(int *)(param_5 + 0x20) + 0x48) != 0) {
        iVar11 = param_5;
      }
LAB_00033d0a:
      if (iVar10 == 1) {
LAB_00033c06:
        param_10 = (uint)*(ushort *)(param_5 + 0x38);
      }
    }
    else if (param_5 != 0) {
LAB_00033d06:
      iVar10 = *(int *)(param_5 + 4);
      goto LAB_00033d0a;
    }
    if (param_10 == 0xffff || param_10 == 0) {
      param_10 = xmlGetLineNo(param_5);
    }
    if (piVar4 == (int *)0x0) {
LAB_00033c1e:
      *piVar4 = (int)piVar4;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x33c20);
      (*pcVar1)();
    }
    if (piVar4[1] != 0) {
      param_9 = 0;
      goto LAB_00033a26;
    }
    *piVar4 = param_6;
    piVar4[1] = param_7;
    piVar4[2] = (int)__s;
    piVar4[3] = param_8;
LAB_00033ab4:
    if (iVar11 != 0) {
      iVar10 = 0;
      iVar12 = iVar11;
      do {
        iVar3 = *(int *)(iVar12 + 0x1c);
        while (iVar2 = iVar3, iVar2 != 0) {
          if (*(int *)(iVar2 + 4) == 0x13) {
            bVar14 = iVar10 == 0;
            iVar10 = iVar10 + -1;
            if (bVar14) {
              *(undefined4 *)(iVar2 + 4) = 1;
              iVar11 = xmlGetProp(iVar2,&DAT_000c45cc);
              piVar4[4] = iVar11;
              *(undefined4 *)(iVar2 + 4) = 0x13;
              goto LAB_00033ae8;
            }
          }
          else if (*(int *)(iVar2 + 4) == 0x14) {
            iVar10 = iVar10 + 1;
          }
          iVar12 = iVar2;
          iVar3 = *(int *)(iVar2 + 0x1c);
        }
        iVar12 = *(int *)(iVar12 + 0x14);
      } while (iVar12 != 0);
      iVar11 = xmlStrdup(*(undefined4 *)(*(int *)(iVar11 + 0x20) + 0x48));
      piVar4[4] = iVar11;
LAB_00033ae8:
      if ((iVar11 == 0 && param_5 != 0) && (*(int *)(param_5 + 0x20) != 0)) {
        iVar11 = xmlStrdup(*(undefined4 *)(*(int *)(param_5 + 0x20) + 0x48));
        piVar4[4] = iVar11;
      }
    }
  }
  else {
    if ((param_9 == 0) && (iVar11 = local_48[9], iVar11 != 0)) {
      param_9 = *(int *)(iVar11 + 4);
      if ((param_9 == 0) && (1 < local_48[10])) {
        iVar11 = *(int *)(local_48[0xc] + (local_48[10] + 0x3ffffffe) * 4);
        if (iVar11 == 0) goto LAB_00033a14;
        param_9 = *(int *)(iVar11 + 4);
      }
      param_10 = *(uint *)(iVar11 + 0x1c);
      param_15 = *(int *)(iVar11 + 0x20);
    }
LAB_00033a14:
    piVar4 = local_48 + 0x60;
LAB_00033a1a:
    if (piVar4[1] == 0) {
      *piVar4 = param_6;
      piVar4[1] = param_7;
      piVar4[2] = (int)__s;
      piVar4[3] = param_8;
      if (param_9 == 0) goto LAB_00033a48;
    }
    else {
      iVar11 = 0;
LAB_00033a26:
      FUN_00033124(piVar4);
      *piVar4 = param_6;
      piVar4[1] = param_7;
      piVar4[2] = (int)__s;
      piVar4[3] = param_8;
      if (param_9 == 0) goto LAB_00033ab4;
    }
    iVar11 = xmlStrdup(param_9);
    piVar4[4] = iVar11;
  }
LAB_00033a48:
  piVar4[5] = param_10;
  if (param_11 != 0) {
    iVar11 = xmlStrdup(param_11);
    piVar4[6] = iVar11;
  }
  if (param_12 != 0) {
    iVar11 = xmlStrdup(param_12);
    piVar4[7] = iVar11;
  }
  if (param_13 != 0) {
    iVar11 = xmlStrdup(param_13);
    piVar4[8] = iVar11;
  }
  piVar4[0xc] = param_5;
  piVar4[9] = param_14;
  piVar4[10] = param_15;
  piVar4[0xb] = (int)param_4;
  piVar5 = (int *)__xmlLastError();
  if (piVar4 != piVar5) {
    uVar9 = __xmlLastError();
    xmlCopyError(piVar4,uVar9);
  }
  if (local_44 != (code *)0x0) {
    (*local_44)(local_38,piVar4);
    return;
  }
  if (local_48 == (int *)0x0 || param_2 != (code *)0x0) {
    local_3c = param_2;
    if (param_2 != (code *)0x0) goto LAB_00033b48;
    puVar6 = (undefined4 *)__xmlGenericError();
    local_3c = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    local_38 = (int *)*puVar6;
  }
  else {
    piVar5 = (int *)__xmlStructuredError();
    if ((*piVar5 == 0) && (iVar11 = *local_48, iVar11 != 0)) {
      local_38 = (int *)local_48[1];
      puVar6 = (undefined4 *)(iVar11 + 0x54);
      if (param_8 != 1) {
        puVar6 = (undefined4 *)(iVar11 + 0x58);
      }
      local_3c = (code *)*puVar6;
    }
    else {
      puVar6 = (undefined4 *)__xmlGenericError();
      local_3c = (code *)*puVar6;
      local_38 = local_48;
    }
  }
  if (local_3c == (code *)0x0) {
    return;
  }
LAB_00033b48:
  if (local_3c == xmlParserValidityWarning + 1 ||
      (local_3c == xmlParserValidityError + 1 ||
      (local_3c == xmlParserError + 1 || local_3c == xmlParserWarning + 1))) {
    FUN_00032cc8(piVar4,local_48,__s,0,0);
    return;
  }
  if (local_3c == fprintf || local_3c == xmlGenericErrorDefaultFunc) {
    FUN_00032cc8(piVar4,local_48,__s,local_3c,local_38);
  }
  else {
    (*local_3c)(local_38,"%s",__s);
  }
  return;
}
