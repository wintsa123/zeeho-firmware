// 功能：实现 hfAppDialReqHandler：处理相关业务逻辑；调用 strlen、CsrPmemAlloc、memcpy、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_00120ff6，根据条件分支处理，读写参数对象字段。
// 名称：hfAppDialReqHandler
// 地址：0x120fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfAppDialReqHandler(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  void *__dest;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint __n;
  char *__s;

  *(undefined2 *)(param_1 + 0xb14) = *(undefined2 *)(param_2 + 2);
  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0 + 0x24) == '\x01') {
    if (*(char *)(param_2 + 4) == '\0') {
      __s = *(char **)(param_2 + 8);
      sVar3 = strlen(__s);
      __n = sVar3 & 0xff;
      if (__n == 0) goto LAB_00120ff6;
      __dest = (void *)CsrPmemAlloc(__n + 3);
      memcpy(__dest,__s,__n);
      *(undefined1 *)((int)__dest + __n) = 0x3b;
      *(undefined1 *)((int)__dest + (__n + 1 & 0xff)) = 0xd;
      *(undefined1 *)((int)__dest + (__n + 2 & 0xff)) = 0;
      puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar4 = 0x18;
      iVar1 = __stack_chk_guard;
      uVar5 = *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0 + 0x2c);
      *(void **)(puVar4 + 6) = __dest;
      *(undefined1 *)(puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 2) = uVar5;
    }
    else {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar4 = 0x18;
      iVar1 = __stack_chk_guard;
      uVar5 = *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0 + 0x2c);
      *(undefined1 *)(puVar4 + 4) = 2;
      *(undefined4 *)(puVar4 + 6) = 0;
      *(undefined4 *)(puVar4 + 2) = uVar5;
    }
    if (iVar2 == iVar1) {
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
      return;
    }
  }
  else {
LAB_00120ff6:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
