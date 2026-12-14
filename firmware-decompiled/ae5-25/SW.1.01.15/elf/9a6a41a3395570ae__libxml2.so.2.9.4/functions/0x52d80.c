// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00052d80
// 地址：0x52d80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00052d80(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;

  pbVar3 = (byte *)*param_1;
  uVar2 = (uint)*pbVar3;
  if (9 < uVar2 - 0x30) {
    return 1;
  }
  uVar1 = (uint)pbVar3[1];
  if (uVar1 - 0x30 < 10) {
    if (uVar2 == 0x30) {
      return 1;
    }
    if (pbVar3[2] - 0x30 < 10) {
      if (uVar2 != 0x31) {
        bVar4 = uVar1 == 0x34;
        if (uVar1 < 0x35) {
          bVar4 = uVar2 == 0x32;
        }
        if (!bVar4) {
          if (uVar1 != 0x35 || uVar2 != 0x32) {
            return 1;
          }
          if (pbVar3[2] < 0x30) {
            return 1;
          }
        }
      }
      pbVar3 = pbVar3 + 3;
    }
    else {
      pbVar3 = pbVar3 + 2;
    }
  }
  else {
    pbVar3 = pbVar3 + 1;
  }
  *param_1 = pbVar3;
  return 0;
}
