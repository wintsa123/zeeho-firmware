// 功能：判断位图区间 [index, index+size) 是否跨越 limit 边界：跨越则返回 true，参数组合非法时由 software_udf 标记为不可达。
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
