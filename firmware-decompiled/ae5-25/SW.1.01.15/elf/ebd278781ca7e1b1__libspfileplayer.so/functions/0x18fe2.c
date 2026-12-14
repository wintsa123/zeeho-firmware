// 功能：实现 PE_FILE_SetTSPLDRVInfo：设置、写入或发送数据；调用 spfileplayer::SPFilePlayerImpl::PE_FILE_SetTSPLDRVInfo，读写参数对象字段，返回处理结果。
// 名称：PE_FILE_SetTSPLDRVInfo
// 地址：0x18fe2
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetTSPLDRVInfo(unsigned int, unsigned long long, unsigned
   long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetTSPLDRVInfo
               (uint param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,ulonglong param_5
               ,ulonglong param_6,ulonglong param_7)

{
  undefined4 in_r1;

                    /* WARNING: Could not recover jumptable at 0x00018ff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x164))
            (*(int **)(param_1 + 8),in_r1,(int)param_2,(int)(param_2 >> 0x20));
  return;
}
