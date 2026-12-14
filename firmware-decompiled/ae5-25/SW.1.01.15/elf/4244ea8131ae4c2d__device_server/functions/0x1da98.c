// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _M_realloc_insert<splus_pps::PPSAttribute_const&>、splus_pps::PPSAttribute::PPSAttribute，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001da98
// 地址：0x1da98
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001da98(vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *param_1,
                 PPSAttribute *param_2,undefined4 param_3,undefined4 param_4)

{
  PPSAttribute *this;

  this = *(PPSAttribute **)(param_1 + 4);
  if (this == *(PPSAttribute **)(param_1 + 8)) {
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::
    _M_realloc_insert<splus_pps::PPSAttribute_const&>(param_1,this,param_2,param_4);
    return;
  }
  splus_pps::PPSAttribute::PPSAttribute(this,param_2);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x30;
  return;
}
