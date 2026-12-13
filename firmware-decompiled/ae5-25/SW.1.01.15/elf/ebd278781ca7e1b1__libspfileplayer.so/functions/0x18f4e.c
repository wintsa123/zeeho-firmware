// 功能：通过表中偏移 0x124 处的函数指针转发调用。
// 名称：PE_FILE_OpenMetaDataFile
// 地址：0x18f4e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_OpenMetaDataFile(unsigned int, char*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_OpenMetaDataFile(uint param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x124))();
  return;
}
