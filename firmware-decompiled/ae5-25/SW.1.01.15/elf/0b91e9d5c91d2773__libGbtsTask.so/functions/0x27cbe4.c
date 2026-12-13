// 功能：功能未能确认；可见对 att_read_by_type_cfm 的调用。
// 名称：att_read_by_type_req
// 地址：0x27cbe4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_read_by_type_req(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0027c72c(param_1,8,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                       *(undefined2 *)(param_2 + 8),*(undefined2 *)(param_2 + 10),param_2 + 0xc);
  if (iVar2 != 0) {
    att_read_by_type_cfm
              (*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),
               *(undefined2 *)(param_2 + 6),iVar2,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
