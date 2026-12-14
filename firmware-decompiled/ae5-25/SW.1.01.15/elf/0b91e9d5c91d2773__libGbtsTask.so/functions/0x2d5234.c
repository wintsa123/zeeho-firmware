// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d5234
// 地址：0x2d5234
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5234(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int local_1c;
  undefined2 local_18;
  int local_14;

  uVar1 = *(ushort *)(*(int *)(param_1 + 4) + 0x54);
  local_14 = __stack_chk_guard;
  local_1c = param_1;
  if ((uVar1 & 0x404) == 0x404) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar1 & 4;
    if ((uVar1 & 4) != 0) {
      local_18 = 0x404;
      iVar3 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppIsProcedureMaskSet,&local_1c);
      uVar2 = (ushort)(iVar3 != 0);
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
