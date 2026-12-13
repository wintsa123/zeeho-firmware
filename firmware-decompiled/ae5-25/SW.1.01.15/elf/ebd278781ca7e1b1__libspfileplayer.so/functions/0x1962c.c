// 功能：通过表中偏移 0xd4 处的函数指针转发调用。
// 名称：PE_FILE_OpenFileStream
// 地址：0x1962c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_OpenFileStream(unsigned int,
   spfileplayer::_PE_SourceInputRoutines_t*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_OpenFileStream
               (uint param_1,_PE_SourceInputRoutines_t *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00019634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xd4))();
  return;
}
