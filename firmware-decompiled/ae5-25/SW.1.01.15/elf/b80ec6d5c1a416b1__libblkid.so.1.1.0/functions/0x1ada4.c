// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、__ctype_b_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ada4
// 地址：0x1ada4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

size_t FUN_0001ada4(char *param_1)

{
  size_t sVar1;
  ushort **ppuVar2;
  byte *pbVar3;

  sVar1 = strlen(param_1);
  pbVar3 = (byte *)(param_1 + sVar1);
  while( true ) {
    if (sVar1 == 0) {
      *param_1 = '\0';
      return 0;
    }
    ppuVar2 = __ctype_b_loc();
    pbVar3 = pbVar3 + -1;
    if (-1 < (int)((uint)(*ppuVar2)[*pbVar3] << 0x12)) break;
    sVar1 = sVar1 - 1;
  }
  param_1[sVar1] = '\0';
  return sVar1;
}
