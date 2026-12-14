// 功能：实现 CsrBtPacSecurityOutReqHandler：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecOutLevel、CsrBtPacSecurityOutCfmSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrBtPacSecurityOutReqHandler
// 地址：0x1526f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtPacSecurityOutReqHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_2 + 4);
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  else {
    uVar4 = 100;
  }
  uVar4 = CsrBtScSetSecOutLevel(param_1 + 8,uVar1,0x60,uVar4,0,1);
  CsrBtPacSecurityOutCfmSend(param_2,uVar4);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}
