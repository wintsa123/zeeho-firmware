// 功能：实现 CsrBtCmL2caSetElementCounter：设置、写入或发送数据；调用 CsrCmnListSearch、__stack_chk_fail，操作全局量 DAT_001ac4bd、LAB_001ac5cc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmL2caSetElementCounter
// 地址：0x1ac578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caSetElementCounter(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = 0xff;
  while( true ) {
    cVar4 = *(char *)(param_1 + 0x61c) + '\x01';
    if (cVar4 == -1) {
      *(undefined1 *)(param_1 + 0x61c) = 1;
    }
    else {
      *(char *)(param_1 + 0x61c) = cVar4;
    }
    iVar2 = CsrCmnListSearch(param_1 + 0x5f8,&DAT_001ac4bd,param_1 + 0x61c);
    if (iVar2 == 0) break;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar3 = 0;
LAB_001ac5cc:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  uVar3 = 1;
  goto LAB_001ac5cc;
}
