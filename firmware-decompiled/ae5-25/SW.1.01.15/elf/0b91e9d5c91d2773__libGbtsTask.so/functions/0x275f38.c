// 功能：实现 L2CA_BadMessage：输出日志或调试信息；调用 block、CsrMemDup、__stack_chk_fail、SBORROW4、CsrPmemFree，操作全局量 UNK_00260bcc，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_BadMessage
// 地址：0x275f38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00260bb8) */
/* WARNING: Removing unreachable block (ram,0x00260bb4) */
/* WARNING: Removing unreachable block (ram,0x00260bc0) */

void L2CA_BadMessage(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r8;
  undefined2 *unaff_r9;

  iVar3 = __stack_chk_guard;
  CsrMemDup(param_2,param_1);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (SBORROW4(iVar3,__stack_chk_guard)) {
    unaff_r4 = unaff_r6;
  }
  piVar5 = *(int **)(&UNK_00260bcc + unaff_r5 + unaff_r4);
  iVar3 = *piVar5;
  if (**(short **)(unaff_r4 + 0x264df4) == -1) {
    if (iVar3 == *piVar5) {
      CsrPmemFree();
      return;
    }
  }
  else if (unaff_r9 == (undefined2 *)0x0) {
    if (iVar3 == *piVar5) {
      return;
    }
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar2 = 0x34f;
    iVar4 = *piVar5;
    puVar2[2] = (short)unaff_r6;
    *(undefined1 *)(puVar2 + 3) = 5;
    uVar1 = *unaff_r9;
    puVar2[5] = unaff_r8;
    *(undefined2 **)(puVar2 + 6) = unaff_r9;
    puVar2[4] = uVar1;
    if (iVar3 == iVar4) {
      DM_SendMessageAMphandle();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
