// 功能：实现 CsrBtCmL2caConftabFlow：处理相关业务逻辑；调用 CsrBtCmL2caConftabExtendedFeatures、CsrBtCmL2caConftabMps、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabFlow
// 地址：0x1a9a1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabFlow(int param_1,ushort *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;

  iVar2 = __stack_chk_guard;
  if (param_3 == (byte *)0x0) {
    CsrBtCmL2caConftabExtendedFeatures();
    return;
  }
  uVar3 = (ushort)*param_3 << 8;
  if (param_4 != 0) {
    uVar3 = uVar3 | 1;
  }
  *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 0x12;
  *(ushort *)(param_1 + (*param_2 + 1) * 2) = uVar3;
  uVar3 = *param_2;
  *param_2 = uVar3 + 2;
  bVar1 = param_3[1];
  *(undefined2 *)(param_1 + (uint)(ushort)(uVar3 + 2) * 2) = 0x313;
  *(ushort *)(param_1 + (*param_2 + 1) * 2) = (ushort)bVar1;
  *(ushort *)(param_1 + (*param_2 + 2) * 2) = (ushort)bVar1;
  uVar3 = *param_2;
  *param_2 = uVar3 + 3;
  *(undefined2 *)(param_1 + (uint)(ushort)(uVar3 + 3) * 2) = 0x315;
  *(undefined2 *)(param_1 + (*param_2 + 1) * 2) = 0xff;
  *(undefined2 *)(param_1 + (*param_2 + 2) * 2) = 0;
  *param_2 = *param_2 + 3;
  CsrBtCmL2caConftabMps(param_1,param_2,1,*(undefined2 *)(param_3 + 8),*(undefined2 *)(param_3 + 8))
  ;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
