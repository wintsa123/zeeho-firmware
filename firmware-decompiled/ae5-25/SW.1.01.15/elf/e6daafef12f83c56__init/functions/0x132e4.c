// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffdf。
// 名称：FUN_000132e4
// 地址：0x132e4
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_000132e4(byte *param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;

  if (((0x3e < param_2 - 1U) || (*param_1 == 0x2e)) || (param_1[param_2 - 1U] == 0x2e)) {
    return 0;
  }
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    if (uVar3 == 0x2e) {
      if (pbVar2[-1] == 0x2e) {
        return 0;
      }
    }
    else if (((uVar3 != 0x5f) && (uVar3 != 0x2d)) &&
            ((0x19 < (uVar3 & 0xffffffdf) - 0x41 && (9 < uVar3 - 0x30)))) {
      return 0;
    }
    pbVar2 = pbVar1;
    if (param_1 + param_2 == pbVar1) {
      return 1;
    }
  } while( true );
}
