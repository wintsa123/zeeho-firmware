// 功能：实现 PE_ResumeGoto：处理相关业务逻辑；调用 spfileplayer::SPFilePlayerImpl::PE_ResumeGoto，读写参数对象字段，返回处理结果。
// 名称：PE_ResumeGoto
// 地址：0x190f0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_ResumeGoto(unsigned int, long long, unsigned long long) */

void spfileplayer::SPFilePlayerImpl::PE_ResumeGoto(uint param_1,longlong param_2,ulonglong param_3)

{
  undefined4 in_r1;

                    /* WARNING: Could not recover jumptable at 0x00019100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1e4))
            (*(int **)(param_1 + 8),in_r1,(int)param_2,(int)((ulonglong)param_2 >> 0x20));
  return;
}
