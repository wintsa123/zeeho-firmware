// 功能：功能未能确认；检查条件 param_2 == 4。
// 名称：mbedtls_ssl_set_calc_verify_md
// 地址：0x2b3f0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_set_calc_verify_md(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) != 3) {
    return 0xffff9a00;
  }
  if (param_2 == 4) {
    iVar2 = *(int *)(param_1 + 0x30);
    uVar1 = 0x260b9;
  }
  else {
    if (param_2 != 5) {
      return 0xffff9a00;
    }
    iVar2 = *(int *)(param_1 + 0x30);
    uVar1 = 0x263a9;
  }
  *(undefined4 *)(iVar2 + 0x1ec) = uVar1;
  return 0;
}
