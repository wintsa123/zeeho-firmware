// 功能：实现 CsrBtCmL2caConftabMps：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabMps
// 地址：0x1a9860
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabMps(int param_1,ushort *param_2,int param_3,uint param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = (uint)param_5;
  if (param_4 != 0 || uVar3 != 0) {
    if (param_3 == 0) {
      uVar2 = param_4;
      if (param_4 < uVar3) {
        uVar2 = uVar3;
      }
      *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 0x318;
      if (param_4 <= uVar3) {
        uVar3 = param_4;
      }
      *(short *)(param_1 + (*param_2 + 1) * 2) = (short)uVar2;
      *(short *)(param_1 + (*param_2 + 2) * 2) = (short)uVar3;
      *param_2 = *param_2 + 3;
    }
    else {
      uVar2 = param_4;
      if (param_4 < uVar3) {
        uVar2 = uVar3;
      }
      *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 0x317;
      if (param_4 <= uVar3) {
        uVar3 = param_4;
      }
      *(short *)(param_1 + (*param_2 + 1) * 2) = (short)uVar2;
      *(short *)(param_1 + (*param_2 + 2) * 2) = (short)uVar3;
      *param_2 = *param_2 + 3;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
