// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00071046，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00071016
// 地址：0x71016
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00071016(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;

  while( true ) {
    pbVar4 = (byte *)*param_1;
    uVar1 = (uint)*pbVar4;
    uVar3 = uVar1 - 9 & 0xff;
    if (0x17 < uVar3) break;
    if (-1 < (int)((0x800013U >> uVar3) << 0x1f)) goto LAB_00071046;
    *param_1 = pbVar4 + 1;
  }
  if (uVar1 == 0x2a) {
    *param_1 = pbVar4 + 1;
  }
  else {
LAB_00071046:
    if (uVar1 - 0x30 < 10) {
      iVar2 = 0;
      while( true ) {
        uVar1 = *(byte *)*param_1 - 0x30;
        if (9 < (uVar1 & 0xff)) break;
        *param_1 = (byte *)*param_1 + 1;
        iVar2 = iVar2 * 10 + uVar1;
      }
      return iVar2;
    }
  }
  return -1;
}
