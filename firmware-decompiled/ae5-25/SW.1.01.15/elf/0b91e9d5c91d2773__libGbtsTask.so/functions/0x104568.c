// 功能：实现 hidd_data_send：设置、写入或发送数据；调用 hidd_lock、hidd_unlock、hidd_fifo_input、CsrPmemAlloc、memset，使用字符串 "hidd not connect"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：hidd_data_send
// 地址：0x104568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_data_send(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__s;
  undefined2 *puVar4;
  size_t __n;

  iVar1 = __stack_chk_guard;
  hidd_lock();
  if (DAT_0047a838 == (char *)0x0) {
    hidd_unlock();
    uVar3 = 0;
  }
  else if (*DAT_0047a838 == '\x03') {
    if (DAT_0047a838[0x340] == '\x01') {
      hidd_fifo_input(param_2,param_3);
      hidd_unlock();
      uVar3 = 0;
    }
    else {
      __n = param_3 + 1;
      DAT_0047a838[0x340] = '\x01';
      __s = (void *)CsrPmemAlloc(__n);
      memset(__s,0,__n);
      memcpy((void *)((int)__s + 1),param_2,param_3);
      puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      *(undefined1 *)(puVar4 + 4) = 0;
      *(undefined1 *)((int)puVar4 + 9) = 0;
      *(undefined1 *)(puVar4 + 5) = 0;
      *(undefined1 *)((int)puVar4 + 0xb) = 0;
      puVar4[2] = (short)__n;
      *puVar4 = 3;
      *(void **)(puVar4 + 4) = __s;
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar4);
      hidd_unlock();
      uVar3 = param_3 & 0xff;
    }
  }
  else {
    hidd_unlock();
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hidd not connect");
    }
    uVar3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
