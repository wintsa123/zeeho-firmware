// 功能：实现 CsrMblkCopy：复制、移动或整理数据；调用 CsrMblkGetLength、CsrPmemAlloc、CsrMblkCopyToMemory、CsrMblkDataCreate、__stack_chk_fail，根据条件分支处理。
// 名称：CsrMblkCopy
// 地址：0x2b5558
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkCopy(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (iVar2 = CsrMblkGetLength(), iVar2 == 0)) {
    uVar4 = 0;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    uVar3 = CsrPmemAlloc();
    uVar4 = CsrMblkCopyToMemory(param_1,0,iVar2,uVar3);
    if (iVar1 == __stack_chk_guard) {
      CsrMblkDataCreate(uVar3,iVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}
