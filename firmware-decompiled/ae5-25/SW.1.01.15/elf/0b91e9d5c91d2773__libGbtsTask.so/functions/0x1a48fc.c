// 功能：实现 CsrBtCmRoleSwitchConfigReqHandler：处理相关业务逻辑；调用 CsrStateEventExceptionWithInfo、__stack_chk_fail，操作全局量 DAT_003157dc，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtCmRoleSwitchConfigReqHandler
// 地址：0x1a48fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRoleSwitchConfigReqHandler(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  switch(*(undefined4 *)((undefined2 *)*param_1 + 2)) {
  case 0:
    *(undefined1 *)(param_1 + 0x164) = 0;
    *(undefined1 *)((int)param_1 + 0x592) = 0;
    *(undefined1 *)((int)param_1 + 0x591) = 1;
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x164) = 1;
    *(undefined1 *)((int)param_1 + 0x591) = 1;
    break;
  case 2:
    *(undefined1 *)((int)param_1 + 0x591) = 0;
    break;
  case 3:
    *(undefined1 *)((int)param_1 + 0x592) = 1;
    break;
  case 4:
    *(undefined1 *)((int)param_1 + 0x591) = 1;
    break;
  case 5:
    *(undefined1 *)((int)param_1 + 0x592) = 0;
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x164) = 1;
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x164) = 0;
    break;
  default:
    CsrStateEventExceptionWithInfo(&DAT_003157dc,0x104,*(undefined2 *)*param_1,0,0x317138,0x19e);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
