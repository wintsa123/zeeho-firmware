// 功能：功能未能确认；可见对 mbedtls_calloc 的调用。
// 名称：mbedtls_md_setup
// 地址：0x2b674
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md_setup(int *param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;

  if ((param_2 == 0) || (param_1 == (int *)0x0)) {
    return 0xffffaf00;
  }
  iVar1 = (**(code **)(param_2 + 0x20))();
  param_1[1] = iVar1;
  if (iVar1 == 0) {
LAB_0002b69c:
    uVar3 = 0xffffae80;
  }
  else {
    if (param_3 != 0) {
      pvVar2 = mbedtls_calloc(2,*(size_t *)(param_2 + 0xc));
      param_1[2] = (int)pvVar2;
      if (pvVar2 == (void *)0x0) {
        (**(code **)(param_2 + 0x24))(param_1[1]);
        goto LAB_0002b69c;
      }
    }
    uVar3 = 0;
    *param_1 = param_2;
  }
  return uVar3;
}
