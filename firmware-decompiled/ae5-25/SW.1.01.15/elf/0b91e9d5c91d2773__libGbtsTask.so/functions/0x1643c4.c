// 功能：实现 CsrBtAvFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtAvFreeDownstreamMessageContents
// 地址：0x1643c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x11a) {
    switch(*param_2) {
    case 7:
    case 9:
    case 0xf:
    case 0x10:
    case 0x14:
    case 0x15:
    case 0x17:
    case 0x1a:
    case 0x1c:
    case 0x1e:
    case 0x22:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      break;
    case 0xb:
    case 0xd:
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
