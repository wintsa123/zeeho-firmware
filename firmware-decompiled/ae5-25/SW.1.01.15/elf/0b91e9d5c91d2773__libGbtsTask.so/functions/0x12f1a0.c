// 功能：实现 at_send_cmd_top：设置、写入或发送数据；调用 pthread_mutex_lock、pthread_mutex_unlock、CsrPmemAlloc、strlen、memset，使用字符串 "%s,ignore same cmd:%s"，并访问全局量 DAT_0047dac0，根据条件分支处理。
// 名称：at_send_cmd_top
// 地址：0x12f1a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void at_send_cmd_top(char *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  size_t sVar4;
  void *__s;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0047dac0);
  puVar7 = DAT_0047dad8;
  do {
    if (puVar7 == (undefined4 *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
      puVar7 = (undefined4 *)CsrPmemAlloc(0xc);
      sVar4 = strlen(param_1);
      __s = (void *)CsrPmemAlloc(sVar4 + 1);
      puVar7[2] = __s;
      sVar4 = strlen(param_1);
      memset(__s,0,sVar4 + 1);
      *puVar7 = 0;
      puVar7[1] = param_2;
      strcpy((char *)puVar7[2],param_1);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0047dac0);
      if (DAT_0047dad8 == (undefined4 *)0x0) {
        DAT_0047dae4 = puVar7;
      }
      else {
        *puVar7 = DAT_0047dad8;
      }
      DAT_0047dad8 = puVar7;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
      iVar3 = __stack_chk_guard;
      if (DAT_0047dadc == '\0') {
        if (iVar1 == __stack_chk_guard) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0047dac0);
          puVar7 = DAT_0047dad8;
          if (DAT_0047dad8 == (undefined4 *)0x0) {
            DAT_0047dae4 = DAT_0047dad8;
            if (iVar3 == __stack_chk_guard) {
LAB_000e9b34:
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
              return;
            }
          }
          else {
            DAT_0047dad8 = (undefined4 *)*DAT_0047dad8;
            if (DAT_0047dad8 == (undefined4 *)0x0) {
              DAT_0047dae4 = DAT_0047dad8;
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
            }
            else {
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
            }
            puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
            uVar6 = puVar7[2];
            uVar5 = puVar7[1];
            *puVar2 = 0x1c;
            *(undefined4 *)(puVar2 + 4) = uVar6;
            *(undefined4 *)(puVar2 + 2) = uVar5;
            CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar2);
            DAT_0047dadc = '\x01';
            CsrPmemFree(puVar7);
            if (DAT_0047dae0 != 0) {
              CsrSchedTimerCancel(DAT_0047dae0,0);
              DAT_0047dae0 = 0;
            }
            DAT_0047dae0 = CsrSchedTimerSet(6000000,&DAT_0012f129,0);
            if (iVar3 == __stack_chk_guard) {
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        return;
      }
LAB_0012f2a0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar3 = strcmp((char *)puVar7[2],param_1);
    if ((iVar3 == 0) && (puVar7[1] == param_2)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"%s,ignore same cmd:%s","at_send_cmd_top",param_1);
      }
      if (iVar1 == __stack_chk_guard) goto LAB_000e9b34;
      goto LAB_0012f2a0;
    }
    puVar7 = (undefined4 *)*puVar7;
  } while( true );
}
