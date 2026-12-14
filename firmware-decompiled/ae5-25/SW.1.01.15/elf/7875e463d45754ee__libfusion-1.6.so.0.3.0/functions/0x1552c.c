// 功能：实现 fusion_reactor_new：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_util_recursive_pthread_mutex_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_reactor_new
// 地址：0x1552c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_reactor_new(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = direct_calloc(1,0x4c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x40) = param_1;
    *(undefined4 *)(iVar1 + 0x44) = param_3;
    direct_util_recursive_pthread_mutex_init(iVar1 + 8);
    direct_util_recursive_pthread_mutex_init(iVar1 + 0x24);
  }
  return iVar1;
}
