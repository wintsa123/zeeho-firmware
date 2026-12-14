// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、CsrBtAvStopStreamTimer、CsrPmemAlloc、memcpy、CsrBtAvSecurityControlCfmSend，操作全局量 LAB_0016619c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00166168
// 地址：0x166168
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00166168(int param_1,uint param_2)

{
  int iVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint __n;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x774);
  uVar3 = 0;
  iVar2 = param_1;
  while ((*(byte *)(iVar2 + 0x1b3) != param_2 ||
         (*(byte *)(iVar2 + 0x1ae) != **(byte **)(iVar4 + 0xc) >> 4))) {
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1bc;
    if (uVar3 == 4) {
LAB_0016619c:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  iVar2 = CsrBtAvStopStreamTimer(param_1,uVar3 & 0xff);
  if (iVar2 != 0) {
    __n = (uint)(ushort)(*(short *)(iVar4 + 8) - 2);
    __dest = (void *)0x0;
    if (__n != 0) {
      __dest = (void *)CsrPmemAlloc(__n);
      memcpy(__dest,(void *)(*(int *)(iVar4 + 0xc) + 2),__n);
    }
    CsrBtAvSecurityControlCfmSend
              (param_1,uVar3 & 0xff,**(byte **)(iVar4 + 0xc) >> 4,__n,__dest,0x8000,0x14);
    *(undefined1 *)(param_1 + uVar3 * 0x1bc + 0x1ae) = 0xff;
  }
  goto LAB_0016619c;
}
