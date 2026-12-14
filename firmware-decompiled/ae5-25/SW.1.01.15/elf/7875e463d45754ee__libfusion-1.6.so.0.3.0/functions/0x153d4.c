// 功能：实现 fusion_property_init：初始化、分配或创建对象并建立所需关联；调用 direct_recursive_mutex_init、pthread_cond_init、__errno_location、errno2result，根据条件分支处理，读写参数对象字段。
// 名称：fusion_property_init
// 地址：0x153d4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_property_init(int param_1)

{
  int iVar1;
  int *piVar2;

  direct_recursive_mutex_init();
  iVar1 = pthread_cond_init((pthread_cond_t *)(param_1 + 0x18),(pthread_condattr_t *)0x0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}
