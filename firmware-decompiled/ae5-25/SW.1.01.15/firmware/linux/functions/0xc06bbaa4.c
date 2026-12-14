// 功能：为IPv6输出准备xfrm模板：调用xfrm_inner_extract_output提取内层头并计算封装参数。
// 名称：xfrm6_prepare_output
// 地址：0xc06bbaa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_prepare_output(int param_1,int param_2)

{
  int iVar1;

  iVar1 = xfrm_inner_extract_output();
  if (iVar1 == 0) {
    *(undefined2 *)(param_2 + 0x94) = 0xdd86;
    *(byte *)(param_2 + 100) = *(byte *)(param_2 + 100) | 8;
                    /* WARNING: Could not recover jumptable at 0xc06bbad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1ec) + 8))(param_1,param_2);
    return;
  }
  return;
}
