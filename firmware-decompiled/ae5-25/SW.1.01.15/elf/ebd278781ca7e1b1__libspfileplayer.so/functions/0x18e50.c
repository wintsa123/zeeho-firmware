// 功能：通过表中偏移 0xc4 处的函数指针转发调用。
// 名称：PE_FILE_GetFileVideoAttribute
// 地址：0x18e50
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileVideoAttribute(unsigned int,
   spfileplayer::_PE_FILE_VideoAttribute_t*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetFileVideoAttribute
               (uint param_1,_PE_FILE_VideoAttribute_t *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xc4))();
  return;
}
