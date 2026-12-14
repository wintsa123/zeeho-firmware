// 功能：devres 匹配函数：比较资源范围的 start、end 与 flags 是否符合待查找区域。
// 名称：devm_region_match
// 地址：0xc04219dc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_region_match(undefined4 param_1,int *param_2,int *param_3)

{
  if ((*param_2 == *param_3) && (param_2[1] == param_3[1])) {
    return param_2[2] == param_3[2];
  }
  return false;
}
