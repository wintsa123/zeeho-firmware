// 功能：实现 vcard_handle_data：解析输入并执行相应处理流程；调用 FUN_0013b4b8、memset、ap_is_log_enable、get_log_level、__android_log_print，操作全局量 LAB_0013beb4、LAB_0013bea4，根据条件分支处理，包含循环遍历。
// 名称：vcard_handle_data
// 地址：0x13be74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void vcard_handle_data(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar2 = __stack_chk_guard;
  uVar7 = param_2;
  if (1 < param_2) {
    uVar5 = 0;
    uVar7 = 0;
    pcVar4 = param_1;
LAB_0013beb4:
    do {
      cVar1 = *pcVar4;
      if ((int)uVar5 < (int)(param_2 - 1)) {
        if (cVar1 != '\r') goto LAB_0013bea4;
        if (pcVar4[1] != '\n') {
          param_1[uVar7] = '\n';
          goto LAB_0013bec6;
        }
      }
      else {
        if (cVar1 == '\r') {
          param_1[uVar7] = '\n';
LAB_0013bec6:
          uVar7 = uVar7 + 1 & 0xffff;
          uVar5 = uVar5 + 1;
          pcVar4 = pcVar4 + 1;
          if (param_2 <= (uVar5 & 0xffff)) break;
          goto LAB_0013beb4;
        }
LAB_0013bea4:
        param_1[uVar7] = cVar1;
        uVar7 = uVar7 + 1 & 0xffff;
      }
      uVar5 = uVar5 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((uVar5 & 0xffff) < param_2);
  }
  if (DAT_0047f028 == '\0') {
    uVar5 = 0;
  }
  else {
    if (uVar7 == 0) goto LAB_0013befa;
    if (*param_1 == '\n') {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1 & 0xffff;
        if ((int)uVar7 <= (int)uVar5) goto LAB_0013befa;
      } while (param_1[uVar5] != '\n');
    }
    DAT_0047f028 = '\0';
  }
  for (; (int)uVar5 < (int)uVar7; uVar5 = uVar5 + 1 & 0xffff) {
    if (param_1[uVar5] == '\n') {
      if (DAT_0047f026 != 0) {
        (&DAT_0047eea4)[DAT_0047f026] = 0;
        FUN_0013b4b8();
        DAT_0047f026 = 0;
        memset(&DAT_0047eea4,0,0x100);
      }
    }
    else {
      uVar6 = (uint)DAT_0047f026;
      if (uVar6 < 0xff) {
        DAT_0047f026 = DAT_0047f026 + 1;
        (&DAT_0047eea4)[uVar6] = param_1[uVar5];
      }
      else {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,0x30e2e8,&DAT_0047eea4);
        }
        DAT_0047efa3 = 0;
        FUN_0013b4b8();
        DAT_0047f026 = 0;
        memset(&DAT_0047eea4,0,0x100);
        if ((int)uVar5 < (int)uVar7) {
          cVar1 = param_1[uVar5];
          while (cVar1 != '\n') {
            uVar5 = uVar5 + 1 & 0xffff;
            if ((int)uVar7 <= (int)uVar5) goto LAB_0013bfd2;
            cVar1 = param_1[uVar5];
          }
        }
        else {
LAB_0013bfd2:
          DAT_0047f028 = '\x01';
        }
      }
    }
  }
LAB_0013befa:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
