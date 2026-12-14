// 功能：实现 a2dp_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：a2dp_connect
// 地址：0x11da64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_connect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  iVar4 = Av2Instance;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x8c),"null",4);
      *(undefined1 *)(iVar3 + 0x90) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"a2dp_connect",iVar3 + 0x8c);
  }
  if (iVar4 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","a2dp_connect");
    }
    uVar7 = 0;
    ap_send_a2dp_disconnected(param_1);
    goto LAB_0011dab8;
  }
  if (param_1 == (uint *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s error addr==NULL","a2dp_connect");
      uVar7 = 0;
      goto LAB_0011dab8;
    }
  }
  else {
    if (DAT_0047d284 != '\0') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"%s error connect_pending","a2dp_connect");
      }
      iVar4 = CsrBtBdAddrEq(&DAT_0047d288,param_1);
      uVar7 = 0;
      if (iVar4 != 0) {
        uVar7 = 1;
      }
      goto LAB_0011dab8;
    }
    iVar3 = a2dp_get_connection(param_1);
    if (iVar3 != 0xff) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
        __android_log_print(6,&DAT_002fd634,"%s error %s already connected","a2dp_connect",
                            (char *)(iVar4 + 0x8c));
      }
      ap_send_a2dp_connected(param_1,0);
      uVar7 = 1;
      goto LAB_0011dab8;
    }
    if (Av2Instance != 0) {
      iVar3 = 0;
      if (*(char *)(Av2Instance + 0x25) != '\0') {
        if (*(char *)(Av2Instance + 0x55) == '\0') {
          iVar3 = 1;
        }
        else {
          if (*(char *)(Av2Instance + 0x85) != '\0') goto LAB_0011db6e;
          iVar3 = 2;
        }
      }
      uVar5 = param_1[1];
      puVar6 = (uint *)(iVar4 + (iVar3 + 0x22) * 8);
      *puVar6 = *param_1;
      puVar6[1] = uVar5;
      *(char *)(iVar4 + 0x10) = (char)iVar3;
      DAT_0047d288 = *param_1;
      DAT_0047d28c = param_1[1];
      DAT_0047d284 = '\x01';
      if (DAT_0047d290 != 0) {
        CsrSchedTimerCancel(DAT_0047d290,0);
        DAT_0047d290 = 0;
      }
      uVar7 = 1;
      DAT_0047d290 = CsrSchedTimerSet(0x2642ec0,&DAT_0011e169,0);
      startConnecting(iVar4);
      goto LAB_0011dab8;
    }
LAB_0011db6e:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
      __android_log_print(6,&DAT_002fd634,"%s error %s connection full","a2dp_connect",
                          (char *)(iVar4 + 0x8c));
      uVar7 = 0;
      goto LAB_0011dab8;
    }
  }
  uVar7 = 0;
LAB_0011dab8:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
