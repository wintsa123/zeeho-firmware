// 功能：实现 CsrBtCmL2caConftabExtendedFeatures：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabExtendedFeatures
// 地址：0x1a99cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabExtendedFeatures(int param_1,ushort *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 0x420;
  iVar2 = __stack_chk_guard;
  *(short *)(param_1 + (*param_2 + 1) * 2) = (short)((uint)param_3 >> 0x10);
  *(short *)(param_1 + (*param_2 + 2) * 2) = (short)param_3;
  *param_2 = *param_2 + 3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
