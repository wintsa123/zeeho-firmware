// 功能：实现 mbedtls_ssl_set_hs_own_cert：设置、写入或发送数据；调用 mbedtls_calloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_ssl_set_hs_own_cert
// 地址：0x27100
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_set_hs_own_cert(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  piVar5 = (int *)(*(int *)(param_1 + 0x30) + 0x18);
  puVar1 = mbedtls_calloc(1,0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0xffff8100;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = 0;
    iVar2 = *piVar5;
    if (iVar2 == 0) {
      *piVar5 = (int)puVar1;
      uVar4 = 0;
    }
    else {
      do {
        iVar3 = iVar2;
        iVar2 = *(int *)(iVar3 + 8);
      } while (iVar2 != 0);
      *(undefined4 **)(iVar3 + 8) = puVar1;
      uVar4 = 0;
    }
  }
  return uVar4;
}
