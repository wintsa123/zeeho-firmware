// 功能：功能未能确认；可见对 software_udf、module_put 的调用。
// 名称：__put_mtd_device
// 地址：0xc05a8884
// 组件：Linux
// 反编译器：Ghidra 12.2

void __put_mtd_device(int param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar2;
  if (iVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05a88aa);
    (*pcVar1)();
  }
  if (*(code **)(param_1 + 0xc4) != (code *)0x0) {
    (**(code **)(param_1 + 0xc4))();
  }
  module_put(*(undefined4 *)(param_1 + 0xf0));
  return;
}
