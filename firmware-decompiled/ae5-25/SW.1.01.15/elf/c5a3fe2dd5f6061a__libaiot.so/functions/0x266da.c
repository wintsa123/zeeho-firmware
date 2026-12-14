// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000266da
// 地址：0x266da
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000266da(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2 * 0xc + param_1;
  if ((int)((uint)*(byte *)(iVar1 + 0x60) << 0x1f) < 0) {
    iVar2 = param_2 * 0xc + param_1;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - *(int *)(iVar1 + 0x68);
    mbedtls_free(*(void **)(iVar1 + 100));
    *(undefined8 *)(iVar2 + 0x60) = 0;
    *(undefined8 *)(iVar2 + 100) = 0;
  }
  return;
}
