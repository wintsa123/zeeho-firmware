// 功能：实现 sm_af_kill_request：处理相关业务逻辑；调用 FUN_00264f5c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_af_kill_request
// 地址：0x265b10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_kill_request(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 == 0) {
    uVar2 = 0xffff;
  }
  else if (*(int *)(iVar3 + 0x24) == 0) {
    FUN_00264f5c(param_1 + 0x50);
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0xffff;
    *(undefined2 *)(iVar3 + 4) = 0x381;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
