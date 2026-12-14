// 功能：实现 CsrBtCmStoreDownstreamEScoParms：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmStoreDownstreamEScoParms
// 地址：0x1a86fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmStoreDownstreamEScoParms
               (undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,undefined2 param_6,undefined2 param_7,undefined1 param_8,
               char param_9)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  if (param_9 == '\0') {
    param_1[0x1c] = param_3;
    param_1[0x1d] = param_4;
    param_1[0x1e] = param_5;
    *(undefined2 *)(param_1 + 0x20) = param_6;
    *(undefined2 *)(param_1 + 0x22) = param_7;
    param_1[0x24] = param_8;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
