// 功能：实现 hidd_register：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memcpy，使用字符串 "%s, Hid Init fail"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：hidd_register
// 地址：0x103e28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_register(void *param_1,size_t param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  void *__s;
  void *__s_00;
  undefined2 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  size_t __n;
  bool bVar8;

  pcVar6 = __stack_chk_guard;
  if (DAT_0047a838 == (char *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (pcVar6 != __stack_chk_guard) goto LAB_00104120;
      pcVar5 = "%s, Hid Init fail";
      pcVar6 = "hidd_register";
      goto LAB_000dff8c;
    }
  }
  else {
    if (param_3 != 0) {
      hid_callback = param_3;
    }
    if (DAT_0047a838[0x17] != '\0') {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"%s is pending,wait:%d","hidd_register",
                            DAT_0047a838[0x17]);
      }
      pcVar5 = __stack_chk_guard;
      if (pcVar6 == __stack_chk_guard) {
        pvVar3 = (void *)CsrPmemAlloc(param_2);
        memcpy(pvVar3,param_1,param_2);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s","hidd_register_delay");
        }
        if (g_delay_register_tid != 0) {
          CsrSchedTimerCancel(g_delay_register_tid,0);
          g_delay_register_tid = 0;
        }
        g_delay_register_tid =
             CsrSchedTimerSet(&DAT_000f4240,hidd_register_delay_handle,param_2,pvVar3);
        if (pcVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00104120;
    }
    if (*DAT_0047a838 == '\0') {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"+++++ %s len=%d+++++","hidd_register",param_2);
      }
      DAT_0047a838[0x17] = '\x02';
      pvVar3 = (void *)CsrPmemAlloc(0x46);
      if (pvVar3 == (void *)0x0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          if (pcVar6 != __stack_chk_guard) goto LAB_00104120;
          pcVar5 = "%s malloc err 0";
LAB_00104090:
          pcVar6 = "hidd_register";
LAB_000dff8c:
          __android_log_print(6,&DAT_002fd634,pcVar5,pcVar6);
          return;
        }
      }
      else {
        memset(pvVar3,0,0x46);
        memcpy(pvVar3,&DAT_00301b34,0x46);
        if (param_2 == 0 || param_1 == (void *)0x0) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"register by default hid mouse descriptor");
          }
          __s = (void *)CsrPmemAlloc(0x11b);
          if (__s != (void *)0x0) {
            memset(__s,0,0x11b);
            uVar7 = 0x11b;
            memcpy(__s,&DAT_00301b7c,0x11b);
LAB_00103eec:
            __s_00 = (void *)CsrPmemAlloc(0x30);
            puVar4 = memset(__s_00,0,0x30);
            bVar8 = pcVar6 == __stack_chk_guard;
            uVar1 = *(undefined2 *)(DAT_0047a838 + 8);
            *(void **)(puVar4 + 0x12) = pvVar3;
            puVar4[0x14] = uVar7;
            puVar4[1] = uVar1;
            *(void **)(puVar4 + 0x16) = __s;
            puVar4[10] = 0xffff;
            puVar4[0x10] = 0x46;
            *puVar4 = 0;
            *(undefined4 *)(puVar4 + 0xc) = 0;
            *(undefined1 *)(puVar4 + 0xe) = 0;
            puVar4[0xf] = 0;
            if (bVar8) {
              CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120);
              return;
            }
            goto LAB_00104120;
          }
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            if (pcVar6 != __stack_chk_guard) goto LAB_00104120;
            pcVar5 = "%s malloc err 1";
            goto LAB_00104090;
          }
        }
        else {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"register by user descriptor");
          }
          DAT_0046d4bd = (char)param_2;
          __n = param_2 + 0xde;
          DAT_0046d4b9 = DAT_0046d4bd + '\x04';
          DAT_0046d4b7 = DAT_0046d4bd + '\x06';
          __s = (void *)CsrPmemAlloc(__n);
          if (__s != (void *)0x0) {
            memset(__s,0,__n);
            uVar7 = (undefined2)__n;
            memcpy(__s,&DAT_0046d3e0,0xde);
            memcpy((void *)((int)__s + 0xde),param_1,param_2);
            goto LAB_00103eec;
          }
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            if (pcVar6 != __stack_chk_guard) goto LAB_00104120;
            pcVar5 = "%s malloc err";
            goto LAB_00104090;
          }
        }
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        if (pcVar6 == __stack_chk_guard) {
          pcVar5 = "hidd hidd_register actived";
          pcVar6 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_00104120;
      }
    }
  }
  if (pcVar6 == __stack_chk_guard) {
    return;
  }
LAB_00104120:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
