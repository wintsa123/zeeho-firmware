// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：PE_PreparePEOpenReady
// 地址：0x18d50
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_PreparePEOpenReady(int, int) */

void spfileplayer::SPFilePlayerImpl::PE_PreparePEOpenReady(int param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018d56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x50))();
  return;
}
