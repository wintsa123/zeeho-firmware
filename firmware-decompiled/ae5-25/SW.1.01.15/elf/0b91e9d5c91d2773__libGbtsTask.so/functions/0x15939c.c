// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtObexHeaderIndex、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015939c
// 地址：0x15939c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015939c(undefined4 param_1,int param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  *param_3 = 0;
  iVar1 = CsrBtObexHeaderIndex(param_1,param_2,param_4,&local_1e);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_1e < 4) {
      uVar2 = 0;
    }
    else {
      local_1e = local_1e - 3;
      *param_3 = (short)(iVar1 + 3U);
      iVar1 = (iVar1 + 3U & 0xffff) + (uint)local_1e + -1;
      uVar2 = 1;
      if (*(char *)(param_2 + iVar1) != '\0') {
        uVar2 = 1;
        *(undefined1 *)(param_2 + iVar1) = 0;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
