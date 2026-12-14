// 功能：实现 CsrBtMapcFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtMapcFreeUpstreamMessageContents
// 地址：0x152eac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcFreeUpstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 300) {
    switch(*param_2) {
    case 0x8000:
    case 0x8003:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      break;
    case 0x8007:
    case 0x8008:
    case 0x800c:
    case 0x8014:
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      break;
    case 0x8009:
    case 0x800a:
    case 0x801a:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      *(undefined4 *)(param_2 + 10) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      *(undefined4 *)(param_2 + 0xe) = 0;
      break;
    case 0x800b:
    case 0x800f:
    case 0x8015:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      break;
    case 0x8018:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
      break;
    case 0x8019:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
      *(undefined4 *)(param_2 + 0xc) = 0;
      break;
    case 0x801b:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
