// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a5134，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0011536c
// 地址：0x11536c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0011536c(char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  if ((param_1 != (char *)0x0) && (uVar3 = 0, *param_1 != '\0')) {
    uVar4 = 0x100;
    uVar3 = 0;
    do {
      uVar2 = FUN_000a5134();
      uVar2 = uVar2 | uVar4;
      param_1 = param_1 + 1;
      uVar4 = uVar4 + 0x100;
      uVar1 = 0x20 - ((uVar2 ^ uVar2 >> 2) & 0xf) & 0x1f;
      uVar3 = (uVar3 >> uVar1 | uVar3 << 0x20 - uVar1) ^ uVar2 * uVar2;
    } while (*param_1 != '\0');
    uVar3 = uVar3 ^ uVar3 >> 0x10;
  }
  return uVar3;
}
