// 功能：实现 CsrFileSeek：处理相关业务逻辑；调用 lseek、__errno_location、__stack_chk_fail，根据条件分支处理。
// 名称：CsrFileSeek
// 地址：0x29218c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileSeek(int *param_1,__off_t param_2,int param_3)

{
  int iVar1;
  __off_t _Var2;
  undefined4 uVar3;
  int *piVar4;
  int __whence;

  iVar1 = __stack_chk_guard;
  __whence = 1;
  if (param_3 != 1) {
    if (param_3 == 2) {
      __whence = 2;
    }
    else {
      __whence = 0;
    }
  }
  _Var2 = lseek(*param_1,param_2,__whence);
  if (_Var2 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 == 9) {
      uVar3 = 5;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
