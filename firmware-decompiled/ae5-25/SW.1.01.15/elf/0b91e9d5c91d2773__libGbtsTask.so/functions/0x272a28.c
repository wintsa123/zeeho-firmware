// 功能：实现 CID_SmAccessCfm：处理相关业务逻辑；调用 CHME_GetConHandleBdAddr、CIDME_GetCidcbWithHandle、CsrPmemFree、CID_FsmRun、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_SmAccessCfm
// 地址：0x272a28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_SmAccessCfm(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  short sVar5;
  char local_1d;
  int local_1c;

  local_1d = *(char *)(param_1 + 0x1c);
  local_1c = __stack_chk_guard;
  iVar2 = CHME_GetConHandleBdAddr(param_1 + 8,0);
  if ((iVar2 != 0) &&
     (iVar2 = CIDME_GetCidcbWithHandle(iVar2,*(undefined2 *)(param_1 + 0x18)), iVar2 != 0)) {
    psVar4 = *(short **)(iVar2 + 0x18);
    if (psVar4 == (short *)0x0) {
      sVar5 = 2;
      sVar1 = *(short *)(*(int *)(iVar2 + 0x20) + 6);
    }
    else {
      sVar5 = *psVar4;
      sVar1 = psVar4[1];
      CsrPmemFree(psVar4);
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    if ((*(short *)(param_1 + 4) == sVar5) && (*(short *)(param_1 + 6) == sVar1)) {
      if (local_1d == '\0') {
        uVar3 = 6;
      }
      else {
        uVar3 = 7;
      }
      CID_FsmRun(iVar2,uVar3,&local_1d);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
