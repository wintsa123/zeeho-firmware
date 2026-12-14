// 功能：实现 CsrFileRemove：清理、释放相关资源或注销对象；调用 unlink、__errno_location、__stack_chk_fail，根据条件分支处理。
// 名称：CsrFileRemove
// 地址：0x2922b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileRemove(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = unlink(param_1);
  uVar4 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0xd) {
      uVar4 = 5;
    }
    else if (*piVar3 == 2) {
      uVar4 = 4;
    }
    else {
      uVar4 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
