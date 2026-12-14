// 功能：实现 CID_FsmConnectCfmTimeout：初始化、分配或创建对象并建立所需关联；调用 CID_SendConnectCfm、CID_StandardDestroy、__stack_chk_fail，根据条件分支处理。
// 名称：CID_FsmConnectCfmTimeout
// 地址：0x273834
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmTimeout(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_SendConnectCfm(param_1,0x803);
  CID_StandardDestroy(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
