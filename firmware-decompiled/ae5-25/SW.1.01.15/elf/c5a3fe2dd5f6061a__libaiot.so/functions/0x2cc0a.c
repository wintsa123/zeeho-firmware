// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_pk_get_type、mbedtls_pk_get_bitlen，根据条件分支处理，返回处理结果。
// 名称：FUN_0002cc0a
// 地址：0x2cc0a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cc0a(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = mbedtls_pk_get_type(param_2);
  if ((iVar1 == 1) || (iVar1 == 6)) {
    uVar2 = mbedtls_pk_get_bitlen(param_2);
    uVar3 = 0xffffffff;
    if (*param_1 <= uVar2) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
