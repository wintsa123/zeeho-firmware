// 功能：xfrm4输出准备：调用xfrm_inner_extract_output取得内层信息并准备外层封装。
// 名称：xfrm4_prepare_output
// 地址：0xc06894f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_prepare_output(int param_1,int param_2)

{
  int iVar1;

  iVar1 = xfrm_inner_extract_output();
  if (iVar1 == 0) {
    *(undefined2 *)(param_2 + 0x94) = 8;
    *(ushort *)(param_2 + 0x2c) = *(ushort *)(param_2 + 0x2c) | 2;
                    /* WARNING: Could not recover jumptable at 0xc068951c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1ec) + 8))(param_1,param_2);
    return;
  }
  return;
}
