// 功能：实现 EC_GROUP_new_curve_GF2m：初始化、分配或创建对象并建立所需关联；调用 EC_GF2m_simple_method、EC_GROUP_new、EC_GROUP_set_curve_GF2m、EC_GROUP_clear_free，根据条件分支处理。
// 名称：EC_GROUP_new_curve_GF2m
// 地址：0x1ff190
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP *
EC_GROUP_new_curve_GF2m(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EC_METHOD *meth;
  EC_GROUP *group;
  int iVar1;

  meth = (EC_METHOD *)EC_GF2m_simple_method();
  group = EC_GROUP_new(meth);
  if (group != (EC_GROUP *)0x0) {
    iVar1 = EC_GROUP_set_curve_GF2m(group,param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      EC_GROUP_clear_free(group);
      group = (EC_GROUP *)0x0;
    }
  }
  return group;
}
