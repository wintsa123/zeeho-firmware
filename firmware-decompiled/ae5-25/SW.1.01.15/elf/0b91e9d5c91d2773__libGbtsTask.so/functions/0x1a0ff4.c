// 功能：实现 CsrBtCmDmSmAccessIndHandler：处理相关业务逻辑；调用 CsrMutexLock、CsrMutexUnlock、CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001a10f2，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtCmDmSmAccessIndHandler
// 地址：0x1a0ff4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSmAccessIndHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  if ((*(char *)(iVar3 + 0x14) != '\0') || (*(char *)(iVar3 + 0x1c) == '\0'))
  goto switchD_001a105c_caseD_102;
  piVar4 = param_1 + 0x5d;
  CsrMutexLock(piVar4);
  if (*(char *)((int)param_1 + 0x172) == '\0') {
    if (iVar1 == __stack_chk_guard) {
      CsrMutexUnlock(piVar4);
      return;
    }
    goto LAB_001a10f2;
  }
  CsrMutexUnlock(piVar4);
  switch((short)param_1[0x67]) {
  case 0x101:
  case 0x107:
    if ((param_1[0x174] != 0) && (iVar2 = *(int *)(param_1[0x174] + 0xc), iVar2 != 0)) {
      iVar2 = CsrBtBdAddrEq(iVar3 + 0xc,iVar2 + 0x10);
      goto joined_r0x001a10ac;
    }
    break;
  case 0x109:
    if ((param_1[0x184] != 0) && (iVar2 = *(int *)(param_1[0x184] + 0xc), iVar2 != 0)) {
      iVar2 = CsrBtBdAddrEq(iVar3 + 0xc,iVar2 + 0x38);
      goto joined_r0x001a10ac;
    }
    break;
  case 0x10f:
    iVar2 = CsrBtBdAddrEq(iVar3 + 0xc,param_1[0x1eb] + 4);
joined_r0x001a10ac:
    if (iVar2 != 0) {
      *(undefined1 *)((int)param_1 + 0x106) = *(undefined1 *)(iVar3 + 0x1c);
    }
  }
switchD_001a105c_caseD_102:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001a10f2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
