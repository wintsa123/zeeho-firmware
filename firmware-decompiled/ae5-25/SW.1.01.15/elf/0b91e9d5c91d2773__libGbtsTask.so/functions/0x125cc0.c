// 功能：实现 hfp_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：hfp_connect
// 地址：0x125cc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_connect(uint *param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_ac [128];
  int local_2c;

  puVar2 = hfAppInstData;
  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
      *(undefined1 *)(iVar3 + 0xa4) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_connect",iVar3 + 0xa0);
  }
  if (param_1 == (uint *)0x0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s error addr==NULL","hfp_connect");
      uVar6 = 0;
      goto LAB_00125cfe;
    }
  }
  else if (puVar2 == (undefined1 *)0x0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"stack not start");
    }
LAB_00125d2a:
    ap_send_hf_disconnected(param_1);
  }
  else if (puVar2[0xf4a] == '\0') {
    iVar3 = is_hfp_connected();
    if (iVar3 == 0) {
      iVar3 = hfp_get_connection(param_1);
      if (iVar3 == 0xff) {
        if (DAT_0047da4c != 0) {
          CsrSchedTimerCancel(DAT_0047da4c,0,0);
          DAT_0047da4c = 0;
        }
        iVar3 = ap_get_module();
        if (iVar3 == 0x800e) {
          DAT_0047da4c = CsrSchedTimerSet(0x6ca480,&DAT_00126665,0);
        }
        else {
          DAT_0047da4c = CsrSchedTimerSet(0x2642ec0,&DAT_00126605,0);
        }
        gap_stop_search();
        ap_send_hf_connecting(param_1);
        puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar4 = 4;
        uVar5 = param_1[1];
        *(uint *)(puVar4 + 2) = *param_1;
        *(uint *)(puVar4 + 4) = uVar5;
        *(undefined1 *)(puVar4 + 6) = 1;
        *(undefined1 *)((int)puVar4 + 0xd) = 1;
        CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar4);
        *puVar2 = 8;
        uVar6 = 1;
        puVar2[0xf4a] = 1;
        DAT_0047da50 = *param_1;
        DAT_0047da54 = param_1[1];
      }
      else {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          uVar1 = *(ushort *)((int)param_1 + 6);
          iVar3 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar3 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                   *param_1);
          __android_log_print(6,&DAT_002fd634,"%s %s already connected","hfp_connect",
                              (char *)(iVar3 + 0xa0));
        }
        memset(auStack_ac,0,0x80);
        read_name_by_addr(param_1,auStack_ac,0x80);
        ap_send_hf_connected(param_1,auStack_ac);
        uVar6 = 1;
      }
      goto LAB_00125cfe;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s error, connect pending","hfp_connect");
    }
    iVar3 = CsrBtBdAddrEq(&DAT_0047da50,param_1);
    if (iVar3 == 0) goto LAB_00125d2a;
  }
  uVar6 = 0;
LAB_00125cfe:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
