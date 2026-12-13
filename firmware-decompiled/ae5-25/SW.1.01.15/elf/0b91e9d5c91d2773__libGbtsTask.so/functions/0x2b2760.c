// 功能：按字段序列化 CsrTmBluecoreDeactivateTransportCfm 消息。
// 名称：CsrTmBluecoreDeactivateTransportCfmSer
// 地址：0x2b2760
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
CsrTmBluecoreDeactivateTransportCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
