// 功能：实现 __emutls_register_common：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：__emutls_register_common
// 地址：0x420d9c88
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __emutls_register_common(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
    param_1[3] = 0;
  }
  if (param_1[1] < param_3) {
    param_1[1] = param_3;
  }
  if ((param_4 != 0) && (*param_1 == param_2)) {
    param_1[3] = param_4;
  }
  return;
}
