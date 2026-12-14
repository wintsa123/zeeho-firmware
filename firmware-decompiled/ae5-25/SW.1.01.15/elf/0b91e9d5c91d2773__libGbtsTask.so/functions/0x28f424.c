// 功能：实现 CsrBtUtilRfcConStart：初始化、分配或创建对象并建立所需关联；调用 CsrBtUtilBllFreeLinkedList、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "3---------------------GocBtUtilRfcConStart---…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtUtilRfcConStart
// 地址：0x28f424
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilRfcConStart
               (undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined2 param_6,undefined1 param_7,undefined4 *param_8,
               undefined2 param_9,char param_10,char param_11)

{
  int iVar1;
  undefined4 uVar2;
  void *__s;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_3c;
  short local_36;
  int local_34;

  local_34 = __stack_chk_guard;
  local_3c = param_3;
  if (param_2 == (undefined2 *)0x0) {
    CsrBtUtilBllFreeLinkedList(&local_3c,CsrBtUtilBllPfreeWrapper);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,
                          "3---------------------GocBtUtilRfcConStart---------------------");
    }
LAB_0028f5b2:
    uVar2 = 1;
    goto LAB_0028f48c;
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,
                        "+++++++++++++++++++=GocBtUtilRfcConStart+++++++++++++++++++=");
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    if (*(int *)(param_2 + 8) == 0) goto LAB_0028f47a;
    __s = (void *)CsrPmemAlloc(0x50);
    puVar3 = memset(__s,0,0x50);
    *(undefined1 **)(param_2 + 0xc) = puVar3;
    FUN_0028ead8();
    uVar2 = local_3c;
    *(undefined4 *)(puVar3 + 4) = param_4;
    *(undefined4 *)(puVar3 + 8) = param_5;
    *(undefined2 *)(puVar3 + 0x24) = param_6;
    *(undefined4 *)(puVar3 + 0x44) = local_3c;
    puVar3[0x2c] = param_7;
    if (param_10 != -1) {
      puVar3[0x4c] = param_10;
    }
    if (param_11 != '\0') {
      puVar3[0x4e] = param_11;
    }
    *(undefined2 *)(puVar3 + 0x1e) = param_9;
    if (param_8 != (undefined4 *)0x0) {
      puVar3[0x2d] = 1;
      uVar6 = param_8[1];
      *(undefined4 *)(puVar3 + 0x30) = *param_8;
      *(undefined4 *)(puVar3 + 0x34) = uVar6;
      *(undefined2 *)(puVar3 + 0x38) = *(undefined2 *)(param_8 + 2);
    }
    local_36 = 0xff;
    iVar1 = CsrBtUtilBllGetNofEntriesEx(local_3c);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"cmnGetLocalServerChannel");
    }
    iVar4 = 0;
    if (iVar1 != 0) {
      do {
        iVar5 = CsrBtUtilSdrGetLocalServerChannel(uVar2,iVar4,&local_36);
        if ((iVar5 != 0) && (local_36 != 0xff)) {
          goto LAB_0028f560;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar1);
    }
LAB_0028f560:
    puVar3[0x26] = (undefined1)local_36;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s localServerCh:%x","CsrBtUtilRfcConStart",puVar3[0x26])
      ;
    }
    if (puVar3[0x26] != -1) {
      iVar1 = FUN_0028ddf0(param_2,puVar3);
      if (iVar1 != 0) {
        uVar2 = 0;
        *puVar3 = 1;
        goto LAB_0028f48c;
      }
      FUN_0028e344(param_1,param_2,puVar3,2,0xc,0);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,
                            "1---------------------GocBtUtilRfcConStart---------------------");
        uVar2 = 1;
        goto LAB_0028f48c;
      }
      goto LAB_0028f5b2;
    }
    *puVar3 = 5;
    puVar3[0x2e] = 1;
    CsrBtCmRegisterReq_struct(*param_2,*(undefined1 *)(param_2 + 10),0);
    CsrBtCmPutMessageDownstream();
  }
  else {
LAB_0028f47a:
    CsrBtUtilBllFreeLinkedList(&local_3c,CsrBtUtilBllPfreeWrapper);
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,
                        "2---------------------GocBtUtilRfcConStart---------------------");
  }
  uVar2 = 0;
LAB_0028f48c:
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
