// 功能：通过表中偏移 0x1a0 处的函数指针转发调用。
// 名称：PE_FILE_CloseTtxChan
// 地址：0x1969e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_CloseTtxChan(unsigned int, unsigned short) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_CloseTtxChan(uint param_1,ushort param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000196a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1a0))(*(int **)(param_1 + 8),param_2);
  return;
}
