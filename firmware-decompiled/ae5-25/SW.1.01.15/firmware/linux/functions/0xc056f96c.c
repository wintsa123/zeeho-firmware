// 功能：将调用转交给 _ConvertLogical2Physical。
// 名称：_DefaultLogicalToPhysical
// 地址：0xc056f96c
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DefaultLogicalToPhysical
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _ConvertLogical2Physical(*param_1,param_3,param_4,param_2);
  return;
}
