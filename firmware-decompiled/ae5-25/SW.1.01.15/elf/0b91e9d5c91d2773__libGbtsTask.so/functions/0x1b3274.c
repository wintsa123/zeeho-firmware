// 功能：实现 CsrBtCmRfcSetElementCounter：设置、写入或发送数据；调用 CsrCmnListSearch、__stack_chk_fail，操作全局量 DAT_001b2d31、LAB_001b32c8，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmRfcSetElementCounter
// 地址：0x1b3274
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcSetElementCounter(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = 0xff;
  while( true ) {
    cVar4 = *(char *)(param_1 + 0x5f0) + '\x01';
    if (cVar4 == -1) {
      *(undefined1 *)(param_1 + 0x5f0) = 1;
    }
    else {
      *(char *)(param_1 + 0x5f0) = cVar4;
    }
    iVar2 = CsrCmnListSearch(param_1 + 0x5d8,&DAT_001b2d31,param_1 + 0x5f0);
    if (iVar2 == 0) break;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar3 = 0;
LAB_001b32c8:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  uVar3 = 1;
  goto LAB_001b32c8;
}
