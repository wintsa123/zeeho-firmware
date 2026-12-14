// 功能：实现 CsrBtAvrcpCtUtilConvertAVCRspType：转换、编码或序列化数据；调用 __stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtAvrcpCtUtilConvertAVCRspType
// 地址：0x171d84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilConvertAVCRspType(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  switch(param_1) {
  case 8:
  case 10:
    *param_2 = (short)param_1;
    *param_3 = 0x29;
    break;
  case 9:
  case 0xc:
    *param_2 = 0x8000;
    *param_3 = 0x11;
    break;
  default:
    *param_2 = 0x800c;
    *param_3 = 0x11;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
