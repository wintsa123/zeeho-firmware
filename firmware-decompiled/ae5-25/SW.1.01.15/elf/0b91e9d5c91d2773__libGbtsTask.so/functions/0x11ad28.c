// 功能：实现 avAppActivateReqHandler：处理相关业务逻辑；调用 __stack_chk_fail、startActivate，根据条件分支处理，读写参数对象字段。
// 名称：avAppActivateReqHandler
// 地址：0x11ad28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avAppActivateReqHandler(undefined2 *param_1,int param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  sVar1 = *(short *)(param_2 + 4);
  *param_1 = *(undefined2 *)(param_2 + 2);
  if (sVar1 == 0) {
    *(undefined1 *)((int)param_1 + 0x21) = 1;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x21) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  startActivate();
  return;
}
