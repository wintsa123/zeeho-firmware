// 功能：通过表中偏移 0xa4 处的函数指针转发调用。
// 名称：PE_Get_CurPrimaryPESTCNonBlock
// 地址：0x18e0a
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Get_CurPrimaryPESTCNonBlock(long long*) */

void spfileplayer::SPFilePlayerImpl::PE_Get_CurPrimaryPESTCNonBlock(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018e12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 1) + 0xa4))();
  return;
}
