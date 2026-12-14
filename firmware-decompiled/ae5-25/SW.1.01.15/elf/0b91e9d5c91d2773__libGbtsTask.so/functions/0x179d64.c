// 功能：实现 CsrBtHfXStateCmSdsRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memcpy、__stack_chk_fail、CsrBtCmSdsRegisterReqExtSend、FUN_00179008，操作全局量 DAT_00313e2c、DAT_00313de0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateCmSdsRegisterCfmHandler
// 地址：0x179d64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateCmSdsRegisterCfmHandler(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  void *__dest;
  undefined4 uVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar5 + 8) != 0xc0000) {
    if (*(char *)(param_1 + 3) == *(char *)(iVar5 + 0xc)) {
      __dest = (void *)CsrPmemAlloc(0x45);
      memcpy(__dest,&DAT_00313e2c,0x45);
      iVar5 = __stack_chk_guard;
      *(undefined1 *)((int)__dest + 0x1e) = *(undefined1 *)(param_1 + 3);
      *(char *)((int)__dest + 0x3c) = (char)(((*(uint *)(param_1 + 0x3c) ^ 4) & 7) >> 2);
      if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar1 = *(undefined1 *)(param_1 + 3);
      uVar4 = 0x45;
    }
    else {
      __dest = (void *)CsrPmemAlloc(0x4b);
      memcpy(__dest,&DAT_00313de0,0x4b);
      *(undefined1 *)((int)__dest + 0x1b) = *(undefined1 *)(param_1 + 2);
      bVar2 = (byte)*(undefined4 *)(param_1 + 0x48) & 0x1f;
      *(byte *)((int)__dest + 0x42) = bVar2;
      if (*(int *)(param_1 + 0x48) << 0x18 < 0) {
        *(byte *)((int)__dest + 0x42) = bVar2 | 0x20;
      }
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar1 = *(undefined1 *)(param_1 + 2);
      uVar4 = 0x4b;
    }
    CsrBtCmSdsRegisterReqExtSend(CSR_BT_HF_IFACEQUEUE,__dest,uVar4,uVar1);
    return;
  }
  if (*(char *)(param_1 + 2) == *(char *)(iVar5 + 0xc)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 4);
  }
  else {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar5 + 4);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00179008(param_1);
  return;
}
