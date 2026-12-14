// 功能：实现 CsrFileSetEndOfFile：设置、写入或发送数据；调用 lseek、ftruncate、__stack_chk_fail，根据条件分支处理。
// 名称：CsrFileSetEndOfFile
// 地址：0x29221c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileSetEndOfFile(int *param_1)

{
  int iVar1;
  __off_t __length;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __length = lseek(*param_1,0,1);
  if (__length == -1) {
    uVar2 = 1;
  }
  else {
    iVar3 = ftruncate(*param_1,__length);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
