// 功能：实现 CsrBtAvFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtAvFreeUpstreamMessageContents
// 地址：0x164490
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvFreeUpstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x11a) {
    switch(*param_2) {
    case 0x8004:
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      break;
    case 0x8006:
    case 0x800c:
    case 0x800d:
    case 0x8014:
    case 0x8015:
    case 0x8017:
    case 0x801e:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      break;
    case 0x8008:
    case 0x800a:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
