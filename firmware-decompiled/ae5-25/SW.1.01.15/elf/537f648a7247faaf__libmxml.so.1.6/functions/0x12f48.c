// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、_mxml_global、malloc、mxml_error、FUN_00012f2e，使用字符串 "Unable to allocate string buffer!"，并访问全局量 LAB_000132f8，按多分支选择处理路径。
// 名称：FUN_00012f48
// 地址：0x12f48
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001310e) */
/* WARNING: Removing unreachable block (ram,0x00013192) */

int FUN_00012f48(int param_1,undefined4 param_2,code *param_3,code *param_4,code *param_5,
                undefined4 param_6)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *__ptr;
  int iVar8;
  char *pcVar9;
  char *__s1;
  undefined4 uVar10;
  size_t __n;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int local_70;
  uint local_68;
  char *local_4c;
  char *local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar2 = _mxml_global();
  local_4c = malloc(0x40);
  if (local_4c == (char *)0x0) {
    mxml_error("Unable to allocate string buffer!");
    return 0;
  }
  uStack_44 = 0x40;
  local_40 = 0;
  local_48 = local_4c;
  if (param_3 == (code *)0x0) {
    if (param_1 == 0) {
      local_70 = -1;
    }
    else {
      local_70 = 4;
    }
  }
  else if (param_1 == 0) {
    local_70 = -1;
  }
  else {
    local_70 = (*param_3)(param_1);
  }
  iVar13 = 0;
  local_68 = 0;
  iVar12 = param_1;
LAB_000132f8:
  do {
    iVar6 = (*param_4)(param_2,&local_40);
    if (iVar6 == -1) goto LAB_00012ff0;
    if ((iVar6 == 0x3c) ||
       (((iVar7 = FUN_00012f2e(), iVar7 != 0 && (local_70 != 2)) && (local_70 != 5)))) {
      if (local_4c < local_48) {
        *local_48 = '\0';
        switch(local_70) {
        case 1:
          lVar3 = strtol(local_4c,&local_48,0);
          iVar7 = mxmlNewInteger(iVar12,lVar3);
          break;
        case 2:
          iVar7 = mxmlNewOpaque(iVar12,local_4c);
          break;
        case 3:
          strtod(local_4c,&local_48);
          iVar7 = mxmlNewReal(iVar12);
          break;
        case 4:
          iVar7 = mxmlNewText(iVar12,local_68,local_4c);
          break;
        case 5:
          iVar7 = 0;
          if (*(int *)(iVar2 + 0x19c) != 0) {
            iVar7 = mxmlNewCustom(iVar12,0);
            iVar5 = (**(code **)(iVar2 + 0x19c))(iVar7,local_4c);
            if (iVar5 != 0) {
              if (iVar12 == 0) {
                puVar11 = &DAT_000157a4;
              }
              else {
                puVar11 = *(undefined **)(iVar12 + 0x18);
              }
              mxml_error("Bad custom value \'%s\' in parent <%s>!",local_4c,puVar11);
              mxmlDelete(iVar7);
              goto switchD_00013342_default;
            }
          }
          break;
        default:
switchD_00013342_default:
          iVar7 = 0;
        }
        if (*local_48 != '\0') {
          if (local_70 == 1) {
            pcVar9 = "integer";
          }
          else {
            pcVar9 = "real";
          }
          if (iVar12 == 0) {
            puVar11 = &DAT_000157a4;
          }
          else {
            puVar11 = *(undefined **)(iVar12 + 0x18);
          }
          mxml_error("Bad %s value \'%s\' in parent <%s>!",pcVar9,local_4c,puVar11);
          goto LAB_00012ff0;
        }
        local_48 = local_4c;
        local_68 = FUN_00012f2e(iVar6);
        if (local_68 != 0) {
          local_68 = (uint)(local_70 == 4);
        }
        if ((iVar7 != 0) || (local_70 == -1)) {
          if (param_5 != (code *)0x0) {
            (*param_5)(iVar7,2,param_6);
            iVar5 = mxmlRelease(iVar7);
            if (iVar5 == 0) {
              iVar7 = 0;
            }
          }
          if (iVar13 == 0) {
            iVar13 = iVar7;
          }
          goto LAB_00013110;
        }
        if (iVar12 == 0) {
          pcVar9 = "null";
        }
        else {
          pcVar9 = *(char **)(iVar12 + 0x18);
        }
        pcVar4 = "Unable to add value node of type %s to parent <%s>!";
        __s1 = (&PTR_s_MXML_ELEMENT_00026ee8)[local_70];
      }
      else {
        iVar7 = FUN_00012f2e(iVar6);
        if ((iVar7 == 0) || (local_70 != 4)) {
LAB_00013110:
          if (iVar6 != 0x3c) goto LAB_0001313e;
          if ((local_68 != 0) && (local_70 == 4)) goto LAB_00013120;
        }
        else {
          if (iVar6 != 0x3c) {
            local_68 = 1;
            goto LAB_0001313e;
          }
LAB_00013120:
          if (iVar12 == 0) {
            local_68 = 0;
          }
          else {
            iVar6 = mxmlNewText(iVar12,1,"");
            if (param_5 != (code *)0x0) {
              (*param_5)(iVar6,2,param_6);
              iVar7 = mxmlRelease(iVar6);
              if (iVar7 == 0) {
                iVar6 = 0;
              }
            }
            if (iVar13 == 0) {
              iVar13 = iVar6;
            }
            local_68 = 0;
          }
        }
        local_48 = local_4c;
LAB_000131ac:
        do {
          iVar6 = (*param_4)(param_2,&local_40);
          if (((iVar6 == -1) || (iVar7 = FUN_00012f2e(), iVar7 != 0)) || (iVar6 == 0x3e)) break;
          if (iVar6 == 0x2f) {
            if (local_4c < local_48) break;
          }
          else {
            if (iVar6 == 0x3c) {
              pcVar9 = "Bare < in element!";
              goto LAB_0001320c;
            }
            if (iVar6 == 0x26) {
              iVar6 = FUN_00012a68(iVar12,param_2,&local_40,param_4);
              if ((iVar6 == -1) ||
                 (iVar6 = FUN_00012b70(iVar6,&local_48,&local_4c,&uStack_44), iVar6 != 0))
              goto LAB_00013234;
              goto LAB_000131ac;
            }
            if ((iVar6 < 0x30) && ((iVar6 != 0x21 && (2 < iVar6 - 0x2dU)))) goto LAB_00013234;
          }
          iVar7 = FUN_00012b70(iVar6,&local_48,&local_4c,&uStack_44);
          if (iVar7 != 0) goto LAB_00013234;
          __n = (int)local_48 - (int)local_4c;
          if (__n != 1) {
            if (__n == 3) {
              pcVar9 = "!--";
            }
            else {
              if (__n != 8) goto LAB_000131ac;
              pcVar9 = "![CDATA[";
            }
            iVar7 = strncmp(local_4c,pcVar9,__n);
            if (iVar7 == 0) break;
            goto LAB_000131ac;
          }
        } while (*local_4c != '?');
        __s1 = local_4c;
        *local_48 = '\0';
        iVar7 = strcmp(local_4c,"!--");
        if (iVar7 == 0) {
          while( true ) {
            iVar6 = (*param_4)(param_2,&local_40);
            if (iVar6 == -1) {
              pcVar9 = "Early EOF in comment node!";
              goto LAB_0001320c;
            }
            if ((((iVar6 == 0x3e) && (local_4c + 4 < local_48)) && (local_48[-3] != '-')) &&
               ((local_48[-2] == '-' && (local_48[-1] == '-')))) break;
            iVar6 = FUN_00012b70(iVar6,&local_48,&local_4c,&uStack_44);
            if (iVar6 != 0) goto LAB_00013234;
          }
          *local_48 = '\0';
          if ((iVar12 != 0) || (iVar13 == 0)) {
            iVar6 = mxmlNewElement(iVar12,local_4c);
            if (iVar6 == 0) {
              if (iVar12 == 0) {
                puVar11 = &DAT_000157a4;
              }
              else {
                puVar11 = *(undefined **)(iVar12 + 0x18);
              }
              mxml_error("Unable to add comment node to parent <%s>!",puVar11);
              goto LAB_00012ff0;
            }
            if (param_5 != (code *)0x0) {
              uVar10 = 1;
LAB_0001335c:
              (*param_5)(iVar6,uVar10,param_6);
              iVar7 = mxmlRelease(iVar6);
              if (iVar7 == 0) goto LAB_000132f4;
            }
LAB_000132ee:
            if (iVar13 == 0) {
              iVar13 = iVar6;
            }
            goto LAB_000132f4;
          }
          pcVar9 = *(char **)(iVar13 + 0x18);
          pcVar4 = "<%s> cannot be a second root node after <%s>";
          __s1 = local_4c;
        }
        else {
          iVar7 = strcmp(__s1,"![CDATA[");
          if (iVar7 == 0) {
            while( true ) {
              iVar6 = (*param_4)(param_2,&local_40);
              pcVar9 = local_48;
              if (iVar6 == -1) {
                pcVar9 = "Early EOF in CDATA node!";
                goto LAB_0001320c;
              }
              if ((iVar6 == 0x3e) && (iVar7 = strncmp(local_48 + -2,"]]",2), iVar7 == 0)) break;
              iVar6 = FUN_00012b70(iVar6,&local_48,&local_4c,&uStack_44);
              if (iVar6 != 0) goto LAB_00013234;
            }
            pcVar9[-2] = '\0';
            *local_48 = '\0';
            if ((iVar12 != 0) || (iVar13 == 0)) {
              iVar6 = mxmlNewElement(iVar12,local_4c);
              if (iVar6 != 0) {
                if (param_5 != (code *)0x0) {
                  uVar10 = 0;
                  goto LAB_0001335c;
                }
                goto LAB_000132ee;
              }
              if (iVar12 == 0) {
                puVar11 = &DAT_000157a4;
              }
              else {
                puVar11 = *(undefined **)(iVar12 + 0x18);
              }
              pcVar9 = "Unable to add CDATA node to parent <%s>!";
LAB_000133ee:
              mxml_error(pcVar9,puVar11);
              goto LAB_00013234;
            }
            pcVar9 = *(char **)(iVar13 + 0x18);
            pcVar4 = "<%s> cannot be a second root node after <%s>";
            __s1 = local_4c;
          }
          else {
            cVar1 = *__s1;
            if (cVar1 == '?') {
              while( true ) {
                iVar6 = (*param_4)(param_2,&local_40);
                if (iVar6 == -1) {
                  pcVar9 = "Early EOF in processing instruction node!";
                  goto LAB_0001320c;
                }
                if (((iVar6 == 0x3e) && (local_4c < local_48)) && (local_48[-1] == '?')) break;
                iVar6 = FUN_00012b70(iVar6,&local_48,&local_4c,&uStack_44);
                if (iVar6 != 0) goto LAB_00013234;
              }
              *local_48 = '\0';
              if ((iVar12 != 0) || (iVar13 == 0)) {
                iVar7 = mxmlNewElement(iVar12,local_4c);
                if (iVar7 == 0) {
                  if (iVar12 == 0) {
                    puVar11 = &DAT_000157a4;
                  }
                  else {
                    puVar11 = *(undefined **)(iVar12 + 0x18);
                  }
                  pcVar9 = "Unable to add processing instruction node to parent <%s>!";
                  goto LAB_000133ee;
                }
LAB_000134e4:
                if (param_5 != (code *)0x0) {
                  (*param_5)(iVar7,3,param_6);
                  iVar6 = mxmlRelease(iVar7);
                  if (iVar6 == 0) goto LAB_000132f4;
                }
                if (iVar13 == 0) {
                  iVar13 = iVar7;
                }
                if (iVar12 != 0) goto LAB_000132f4;
                if (param_3 != (code *)0x0) {
LAB_000134fc:
                  local_70 = (*param_3)(iVar7);
                  goto LAB_0001355c;
                }
LAB_000138e6:
                local_70 = 4;
                iVar12 = iVar7;
LAB_000132f4:
                local_48 = local_4c;
                goto LAB_000132f8;
              }
              pcVar9 = *(char **)(iVar13 + 0x18);
              pcVar4 = "<%s> cannot be a second root node after <%s>";
              __s1 = local_4c;
            }
            else if (cVar1 == '!') {
              while (iVar6 != 0x3e) {
                if (((iVar6 == 0x26) &&
                    (iVar6 = FUN_00012a68(iVar12,param_2,&local_40,param_4), iVar6 == -1)) ||
                   (iVar6 = FUN_00012b70(iVar6,&local_48,&local_4c,&uStack_44), iVar6 != 0))
                goto LAB_00013234;
                iVar6 = (*param_4)(param_2,&local_40);
                if (iVar6 == -1) {
                  pcVar9 = "Early EOF in declaration node!";
                  goto LAB_0001320c;
                }
              }
              *local_48 = '\0';
              if ((iVar12 != 0) || (iVar13 == 0)) {
                iVar7 = mxmlNewElement(iVar12,local_4c);
                if (iVar7 != 0) goto LAB_000134e4;
                if (iVar12 == 0) {
                  puVar11 = &DAT_000157a4;
                }
                else {
                  puVar11 = *(undefined **)(iVar12 + 0x18);
                }
                pcVar9 = "Unable to add declaration node to parent <%s>!";
                goto LAB_000133ee;
              }
              pcVar9 = *(char **)(iVar13 + 0x18);
              pcVar4 = "<%s> cannot be a second root node after <%s>";
              __s1 = local_4c;
            }
            else if (cVar1 == '/') {
              if (iVar12 == 0) {
                pcVar9 = "(null)";
              }
              else {
                pcVar9 = *(char **)(iVar12 + 0x18);
                iVar7 = strcmp(__s1 + 1,pcVar9);
                if (iVar7 == 0) {
                  while ((iVar6 != 0x3e && (iVar6 != -1))) {
                    iVar6 = (*param_4)(param_2,&local_40);
                  }
                  iVar7 = *(int *)(iVar12 + 0xc);
                  if (param_5 != (code *)0x0) {
                    (*param_5)(iVar12,4,param_6);
                    iVar6 = mxmlRelease(iVar12);
                    if ((iVar6 == 0) && (iVar13 == iVar12)) {
                      iVar13 = 0;
                    }
                  }
                  if ((param_3 != (code *)0x0) && (iVar7 != 0)) goto LAB_000134fc;
LAB_0001355c:
                  iVar12 = iVar7;
                  goto LAB_000132f4;
                }
              }
              pcVar4 = "Mismatched close tag <%s> under parent <%s>!";
            }
            else {
              if ((iVar12 != 0) || (iVar13 == 0)) {
                iVar7 = mxmlNewElement(iVar12,__s1);
                if (iVar7 == 0) {
                  if (iVar12 == 0) {
                    puVar11 = &DAT_000157a4;
                  }
                  else {
                    puVar11 = *(undefined **)(iVar12 + 0x18);
                  }
                  pcVar9 = "Unable to add element node to parent <%s>!";
                  goto LAB_000133ee;
                }
                iVar5 = FUN_00012f2e(iVar6);
                if (iVar5 == 0) {
                  if ((iVar6 != 0x2f) || (iVar5 = (*param_4)(param_2,&local_40), iVar5 == 0x3e)) {
LAB_00013662:
                    if (param_5 != (code *)0x0) {
                      (*param_5)(iVar7,5,param_6);
                    }
                    if (iVar13 == 0) {
                      iVar13 = iVar7;
                    }
                    if (iVar6 == -1) {
LAB_00012ff0:
                      free(local_4c);
                      if (iVar12 == 0) {
                        return iVar13;
                      }
                      for (iVar2 = iVar12; (iVar2 != param_1 && (*(int *)(iVar2 + 0xc) != 0));
                          iVar2 = *(int *)(iVar2 + 0xc)) {
                      }
                      if (iVar2 == iVar12) {
                        return iVar2;
                      }
                      if (*(int *)(iVar12 + 0xc) == 0) {
                        pcVar9 = "(null)";
                      }
                      else {
                        pcVar9 = *(char **)(*(int *)(iVar12 + 0xc) + 0x18);
                      }
                      mxml_error("Missing close tag </%s> under parent <%s>!",
                                 *(undefined4 *)(iVar12 + 0x18),pcVar9);
                      mxmlDelete(iVar13);
                      return 0;
                    }
                    if (iVar6 == 0x2f) {
                      if (param_5 != (code *)0x0) {
                        (*param_5)(iVar7,4,param_6);
                        iVar6 = mxmlRelease(iVar7);
                        if ((iVar6 == 0) && (iVar13 == iVar7)) {
                          iVar13 = 0;
                        }
                      }
                    }
                    else {
                      if (param_3 == (code *)0x0) goto LAB_000138e6;
                      local_70 = (*param_3)(iVar7);
                      iVar12 = iVar7;
                    }
                    goto LAB_000132f4;
                  }
                  mxml_error("Expected > but got \'%c\' instead for element <%s/>!",iVar5,local_4c);
                  mxmlDelete(iVar7);
                }
                else {
                  __ptr = malloc(0x40);
                  local_3c = __ptr;
                  if (__ptr == (undefined1 *)0x0) {
                    pcVar9 = "Unable to allocate memory for name!";
                  }
                  else {
                    local_30 = 0x40;
                    local_38 = malloc(0x40);
                    if (local_38 != (undefined1 *)0x0) {
                      local_2c[0] = 0x40;
                      do {
                        do {
                          iVar6 = (*param_4)(param_2,&local_40);
                          if (iVar6 == -1) goto LAB_00013650;
                          iVar5 = FUN_00012f2e();
                        } while (iVar5 != 0);
                        if ((iVar6 == 0x2f) || (iVar6 == 0x3f)) {
                          iVar5 = (*param_4)(param_2,&local_40);
                          if (iVar5 == 0x3e) goto LAB_00013650;
                          mxml_error("Expected \'>\' after \'%c\' for element %s, but got \'%c\'!",
                                     iVar6,*(undefined4 *)(iVar7 + 0x18),iVar5);
LAB_0001362a:
                          free(local_3c);
                          free(local_38);
                          goto LAB_00013234;
                        }
                        if (iVar6 == 0x3c) {
                          mxml_error("Bare < in element %s!",*(undefined4 *)(iVar7 + 0x18));
                          goto LAB_0001362a;
                        }
                        if (iVar6 == 0x3e) break;
                        *local_3c = (char)iVar6;
                        local_34 = local_3c + 1;
                        if ((iVar6 == 0x22) || (iVar6 == 0x27)) {
                          do {
                            iVar5 = (*param_4)(param_2,&local_40);
                            if (iVar5 == -1) goto LAB_000137e6;
                            if (((iVar5 == 0x26) &&
                                (iVar5 = FUN_00012a68(iVar7,param_2,&local_40,param_4), iVar5 == -1)
                                ) || (iVar8 = FUN_00012b70(iVar5,&local_34,&local_3c,&local_30),
                                     iVar8 != 0)) goto LAB_0001362a;
                          } while (iVar6 != iVar5);
                        }
                        else {
                          while (iVar5 = (*param_4)(param_2,&local_40), iVar5 != -1) {
                            iVar6 = FUN_00012f2e();
                            if (((iVar6 != 0) || (iVar5 == 0x3d)) ||
                               ((iVar5 == 0x2f || ((iVar5 == 0x3e || (iVar5 == 0x3f))))))
                            goto LAB_00013736;
                            if (((iVar5 == 0x26) &&
                                (iVar5 = FUN_00012a68(iVar7,param_2,&local_40,param_4), iVar5 == -1)
                                ) || (iVar6 = FUN_00012b70(iVar5,&local_34,&local_3c,&local_30),
                                     iVar6 != 0)) goto LAB_0001362a;
                          }
LAB_000137e6:
                          iVar5 = -1;
                        }
LAB_00013736:
                        *local_34 = 0;
                        iVar6 = mxmlElementGetAttr(iVar7,local_3c);
                        if (iVar6 != 0) goto LAB_0001362a;
                        while( true ) {
                          if (iVar5 == -1) goto LAB_00013880;
                          iVar6 = FUN_00012f2e(iVar5);
                          if (iVar6 == 0) break;
                          iVar5 = (*param_4)(param_2,&local_40);
                        }
                        if (iVar5 != 0x3d) {
LAB_00013880:
                          uVar10 = *(undefined4 *)(iVar7 + 0x18);
LAB_00013888:
                          mxml_error("Missing value for attribute \'%s\' in element %s!",local_3c,
                                     uVar10);
                          goto LAB_0001362a;
                        }
                        do {
                          iVar6 = (*param_4)(param_2,&local_40);
                          if (iVar6 == -1) {
                            uVar10 = *(undefined4 *)(iVar7 + 0x18);
                            goto LAB_00013888;
                          }
                          iVar5 = FUN_00012f2e();
                        } while (iVar5 != 0);
                        if ((iVar6 == 0x27) || (iVar6 == 0x22)) {
                          local_34 = local_38;
                          while ((iVar5 = (*param_4)(param_2,&local_40), iVar5 != -1 &&
                                 (iVar6 != iVar5))) {
                            if (((iVar5 == 0x26) &&
                                (iVar5 = FUN_00012a68(iVar7,param_2,&local_40,param_4), iVar5 == -1)
                                ) || (iVar5 = FUN_00012b70(iVar5,&local_34,&local_38,local_2c),
                                     iVar5 != 0)) goto LAB_0001362a;
                          }
                        }
                        else {
                          *local_38 = (char)iVar6;
                          local_34 = local_38 + 1;
                          while ((((iVar5 = (*param_4)(param_2,&local_40), iVar5 != -1 &&
                                   (iVar6 = FUN_00012f2e(), iVar6 == 0)) && (iVar5 != 0x3d)) &&
                                 ((iVar5 != 0x2f && (iVar5 != 0x3e))))) {
                            if (((iVar5 == 0x26) &&
                                (iVar5 = FUN_00012a68(iVar7,param_2,&local_40,param_4), iVar5 == -1)
                                ) || (iVar6 = FUN_00012b70(iVar5,&local_34,&local_38,local_2c),
                                     iVar6 != 0)) goto LAB_0001362a;
                          }
                        }
                        *local_34 = 0;
                        mxmlElementSetAttr(iVar7,local_3c,local_38);
                        if ((iVar5 == 0x2f) || (iVar5 == 0x3f)) {
                          iVar8 = (*param_4)(param_2,&local_40);
                          iVar6 = iVar5;
                          if (iVar8 != 0x3e) {
                            iVar6 = -1;
                            mxml_error("Expected \'>\' after \'%c\' for element %s, but got \'%c\'!"
                                       ,iVar5,*(undefined4 *)(iVar7 + 0x18),iVar8);
                          }
                          goto LAB_00013650;
                        }
                      } while (iVar5 != 0x3e);
                      iVar6 = 0x3e;
LAB_00013650:
                      free(local_3c);
                      free(local_38);
                      if (iVar6 != -1) goto LAB_00013662;
                      goto LAB_00013234;
                    }
                    free(__ptr);
                    pcVar9 = "Unable to allocate memory for value!";
                  }
LAB_0001320c:
                  mxml_error(pcVar9);
                }
                goto LAB_00013234;
              }
              pcVar9 = *(char **)(iVar13 + 0x18);
              pcVar4 = "<%s> cannot be a second root node after <%s>";
            }
          }
        }
      }
      mxml_error(pcVar4,__s1,pcVar9);
      goto LAB_00013234;
    }
LAB_0001313e:
    if (iVar6 == 0x26) {
      iVar6 = FUN_00012a68(iVar12,param_2,&local_40,param_4);
      if (iVar6 == -1) goto LAB_00013234;
    }
    else if (((local_70 != 2) && (local_70 != 5)) && (iVar7 = FUN_00012f2e(iVar6), iVar7 != 0))
    goto LAB_000132f8;
    iVar6 = FUN_00012b70(iVar6,&local_48,&local_4c,&uStack_44);
    if (iVar6 != 0) {
LAB_00013234:
      mxmlDelete(iVar13);
      free(local_4c);
      return 0;
    }
  } while( true );
}
