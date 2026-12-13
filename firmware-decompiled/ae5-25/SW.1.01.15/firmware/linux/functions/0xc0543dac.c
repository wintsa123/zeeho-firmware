// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：iommu_is_span_boundary
// 地址：0xc0543dac
// 组件：Linux
// 反编译器：Ghidra 12.2

bool iommu_is_span_boundary(int param_1,int param_2,int param_3,uint param_4)

{
  code *pcVar1;

  if (param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0543dae);
    (*pcVar1)();
  }
  if ((param_4 & param_4 - 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0543dcc);
    (*pcVar1)();
  }
  return param_4 < (param_3 + param_1 & param_4 - 1) + param_2;
}
