// 功能：实现 CsrBtSdGattDbCompareCharacUuid16：检查条件或比较数据并返回判断结果；调用 CsrBtUuid16ToUuid、CsrBtSdGattDbCompareCharacUuid、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtSdGattDbCompareCharacUuid16
// 地址：0x19009c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbCompareCharacUuid16(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_28 [20];
  int local_14;

  local_14 = __stack_chk_guard;
  CsrBtUuid16ToUuid(param_2,auStack_28);
  CsrBtSdGattDbCompareCharacUuid(param_1,auStack_28);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
