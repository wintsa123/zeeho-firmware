// 功能：通过过程链接表转发对 boost::detail::spread_sort_rec 的调用。
// 名称：spread_sort_rec<unsigned_short*,int,unsigned_short>
// 地址：0x25b6c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void boost::detail::spread_sort_rec<unsigned_short*,int,unsigned_short>
               (ushort *param_1,ushort *param_2,vector *param_3,uint param_4,vector *param_5)

{
  spread_sort_rec<unsigned_short*,int,unsigned_short>(param_1,param_2,param_3,param_4,param_5);
  return;
}
