// 功能：从输入缓冲区逐字段反序列化 CsrUtf16String 消息。
// 名称：CsrUtf16StringDes
// 地址：0x2b6d70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16StringDes(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrUint32Des(&local_20);
  iVar1 = CsrPmemAlloc(local_20 << 1);
  *param_1 = iVar1;
  if (local_20 != 0) {
    uVar2 = 0;
    while( true ) {
      CsrUint16Des(iVar1 + uVar2 * 2,param_2,param_3);
      uVar2 = uVar2 + 1;
      if (local_20 <= uVar2) break;
      iVar1 = *param_1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
