// 功能：实现 CsrBtCmL2caConftabHighDataPriority：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabHighDataPriority
// 地址：0x1a9ae4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabHighDataPriority(int param_1,ushort *param_2,uint param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_3 != 0xffff) {
    if (1 < param_3) {
      param_3 = 2;
    }
    *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 0x24;
    *(short *)(param_1 + (*param_2 + 1) * 2) = (short)param_3;
    *param_2 = *param_2 + 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
