// 功能：通过过程链接表转发对 testing::internal::FloatingPointLE 的调用。
// 名称：FloatingPointLE<double>
// 地址：0x9a22c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void testing::internal::FloatingPointLE<double>
               (char *param_1,char *param_2,double param_3,double param_4)

{
  FloatingPointLE<double>(param_1,param_2,param_3,param_4);
  return;
}
