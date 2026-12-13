// 功能：功能未能确认；可见对 att_prepare_write_cfm 的调用。
// 名称：att_prepare_write_req
// 地址：0x27ced4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_prepare_write_req(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = 6;
  uVar2 = 0;
  if (*(short *)(param_2 + 4) != 0) {
    iVar3 = FUN_0027c92c(param_1,0x16,*(short *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                         *(undefined2 *)(param_2 + 8),*(undefined2 *)(param_2 + 10),
                         *(undefined4 *)(param_2 + 0xc));
    if (iVar3 == 0) goto LAB_0027cefe;
    uVar2 = *(undefined2 *)(param_2 + 4);
  }
  att_prepare_write_cfm
            (*(undefined2 *)(param_2 + 2),uVar2,*(undefined2 *)(param_2 + 6),
             *(undefined2 *)(param_2 + 8),iVar3,0,0);
LAB_0027cefe:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
