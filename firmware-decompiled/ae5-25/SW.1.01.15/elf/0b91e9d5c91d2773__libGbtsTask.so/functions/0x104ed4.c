// 功能：实现 hidd_activate：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memcpy，使用字符串 "Hid Activating... please wait"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hidd_activate
// 地址：0x104ed4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_activate(char *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  void *__dest_00;
  void *__s;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  if (*param_1 == '\0') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Hid Activating...   please wait");
    }
    __dest = (void *)CsrPmemAlloc();
    memcpy(__dest,&DAT_00301d6c,0x102);
    __dest_00 = (void *)CsrPmemAlloc(0x46);
    memcpy(__dest_00,&DAT_00301b34,0x46);
    __s = (void *)CsrPmemAlloc(0x30);
    puVar4 = memset(__s,0,0x30);
    iVar3 = __stack_chk_guard;
    uVar1 = *(undefined2 *)(param_1 + 8);
    puVar4[0x14] = 0x102;
    puVar4[0x10] = 0x46;
    puVar4[1] = uVar1;
    *(void **)(puVar4 + 0x12) = __dest_00;
    *(void **)(puVar4 + 0x16) = __dest;
    puVar4[10] = 0xffff;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 0xc) = 0;
    *(undefined1 *)(puVar4 + 0xe) = 0;
    puVar4[0xf] = 0;
    if (iVar2 == iVar3) {
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar4);
      return;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"hidd already actived");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
