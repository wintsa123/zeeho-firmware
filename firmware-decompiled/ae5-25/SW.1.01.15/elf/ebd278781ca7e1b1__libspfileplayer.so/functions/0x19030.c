// 功能：通过表中偏移 0x180 处的函数指针转发调用。
// 名称：PE_FILE_GetTSProgamNumber
// 地址：0x19030
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetTSProgamNumber(unsigned int, unsigned short*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetTSProgamNumber(uint param_1,ushort *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00019038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x180))();
  return;
}
