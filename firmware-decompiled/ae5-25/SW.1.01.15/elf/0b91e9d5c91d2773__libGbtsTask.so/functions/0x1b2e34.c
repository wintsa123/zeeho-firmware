// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 1 处的操作。
// 名称：CsrBtCmReturnConnIdLocalRemoteServersStruct
// 地址：0x1b2e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 *
CsrBtCmReturnConnIdLocalRemoteServersStruct
          (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  *(undefined1 *)(param_1 + 1) = param_3;
  *(undefined1 *)((int)param_1 + 5) = param_4;
  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  param_1[2] = param_5;
  param_1[3] = param_6;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
