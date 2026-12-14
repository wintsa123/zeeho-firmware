// 功能：实现 mbedtls_entropy_add_source：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc2。
// 名称：mbedtls_entropy_add_source
// 地址：0x22ddc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_entropy_add_source
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xe0);
  if (iVar3 < 0x14) {
    iVar2 = iVar3 * 0x14 + param_1;
    *(undefined4 *)(iVar2 + 0xf0) = param_4;
    *(undefined4 *)(iVar2 + 0xe4) = param_2;
    *(undefined4 *)(iVar2 + 0xe8) = param_3;
    *(undefined4 *)(iVar2 + 0xf4) = param_5;
    *(int *)(param_1 + 0xe0) = iVar3 + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffc2;
  }
  return uVar1;
}
