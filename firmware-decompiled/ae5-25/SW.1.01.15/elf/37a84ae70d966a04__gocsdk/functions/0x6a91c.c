// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006c16c、FUN_0006c424、operator_delete、FUN_0006c6b4、FUN_0007a35c，操作全局量 PTR_FUN_000af790，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006a91c
// 地址：0x6a91c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006a91c(undefined4 *param_1)

{
  void *pvVar1;

  *param_1 = &PTR_FUN_000af790;
  FUN_0006c16c(param_1 + 0x45a);
  pvVar1 = (void *)param_1[0x458];
  if (pvVar1 != (void *)0x0) {
    FUN_0006c424(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_0006c6b4(param_1 + 0x1e);
  FUN_0007a35c(param_1 + 0xf);
  if ((void *)param_1[0xb] != (void *)0x0) {
    operator_delete((void *)param_1[0xb]);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    operator_delete((void *)param_1[8]);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)param_1[5];
    if (pvVar1 == (void *)0x0) {
      return param_1;
    }
  }
  else {
    FUN_0006ab4c(pvVar1);
    operator_delete(pvVar1);
    pvVar1 = (void *)param_1[5];
    if (pvVar1 == (void *)0x0) {
      return param_1;
    }
  }
  FUN_0006ab4c(pvVar1);
  operator_delete(pvVar1);
  return param_1;
}
