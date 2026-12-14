// 功能：实现 opps_reciev：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、strcpy、CsrBtFopen，使用字符串 "opps not init"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：opps_reciev
// 地址：0x147990
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void opps_reciev(char *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  int iVar9;
  char *__dest;

  iVar2 = __stack_chk_guard;
  iVar6 = gPInstOpps;
  if (gPInstOpps == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 1)) {
      uVar4 = 0;
    }
    else {
      __android_log_print(6,&DAT_002fd634,"opps not init");
      uVar4 = 0;
    }
  }
  else {
    iVar9 = *(int *)(gPInstOpps + 0xa8);
    *(undefined1 *)(gPInstOpps + 0x469) = 0x20;
    if (param_2 == 1) {
      __dest = (char *)(iVar6 + 0x25);
      if (param_1 != (char *)0x0) {
        strcpy(__dest,param_1);
      }
      pcVar7 = (char *)(*(int *)(iVar9 + 0x18) + (uint)*(ushort *)(iVar9 + 8));
      if (*(char *)(*(int *)(iVar9 + 0x18) + (uint)*(ushort *)(iVar9 + 8)) != '\0') {
        cVar8 = '\0';
        do {
          pcVar7 = pcVar7 + 1;
          cVar8 = cVar8 + '\x01';
          if (*pcVar7 == '\0') {
            if (cVar8 != '\x1e') goto LAB_00147a8e;
            break;
          }
        } while (cVar8 != '\x1e');
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"WARNING:\n");
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,
                              "Suspiciously long MIME-type. If application crashes \n");
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,
                              "or reports unknown MIME-type the info header setting\n");
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"in the received object is probably not correct\n");
        }
      }
LAB_00147a8e:
      iVar5 = CsrBtFopen(__dest,&DAT_00300144);
      if (iVar5 == 0) {
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
          __android_log_print(6,&DAT_002fd634,"Failed to save object in inbox (%s)!\n",
                              *(undefined4 *)(iVar6 + 0xb0));
        }
        *(undefined1 *)(iVar6 + 0x469) = 0x40;
      }
      else {
        CsrBtFwrite((uint)*(ushort *)(iVar9 + 0xe) + *(int *)(iVar9 + 0x18),1,
                    *(undefined4 *)(iVar9 + 0x10),iVar5);
        CsrBtFclose(iVar5);
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
          __android_log_print(6,&DAT_002fd634,"Saved \"%s\" in inbox.\n",__dest);
        }
        *(undefined1 *)(iVar6 + 0x469) = 0x20;
      }
    }
    else if (param_2 == 2) {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        __android_log_print(6,&DAT_002fd634,"Unsupported. Do not save object (%s)!\n",iVar6 + 0x25);
      }
      *(undefined1 *)(iVar6 + 0x469) = 0x4f;
    }
    else if (param_2 == 3) {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        __android_log_print(6,&DAT_002fd634,"Rejecting received object (%s)\n",iVar6 + 0x25);
      }
      *(undefined1 *)(iVar6 + 0x469) = 0x43;
    }
    *(undefined1 *)(iVar6 + 0x46a) = 0;
    if (*(char *)(iVar6 + 0x471) == '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *puVar3 = 2;
      uVar1 = *(undefined1 *)(iVar6 + 0x469);
      *(undefined1 *)((int)puVar3 + 3) = 0;
      *(undefined1 *)(puVar3 + 1) = uVar1;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar3);
    }
    else {
      *(char *)(iVar6 + 0x471) = *(char *)(iVar6 + 0x471) + -1;
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        __android_log_print(6,&DAT_002fd634,"srmp set in answer to client srmp = %d \n",
                            *(undefined1 *)(iVar6 + 0x471));
      }
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *puVar3 = 2;
      uVar1 = *(undefined1 *)(iVar6 + 0x469);
      *(undefined1 *)((int)puVar3 + 3) = 1;
      *(undefined1 *)(puVar3 + 1) = uVar1;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar3);
    }
    if (*(int *)(iVar6 + 0xa8) != 0) {
      CsrPmemFree(*(undefined4 *)(*(int *)(iVar6 + 0xa8) + 0x18));
      CsrPmemFree(*(undefined4 *)(iVar6 + 0xa8));
      *(undefined4 *)(iVar6 + 0xa8) = 0;
    }
    uVar4 = 1;
    *(undefined1 *)(iVar6 + 8) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
