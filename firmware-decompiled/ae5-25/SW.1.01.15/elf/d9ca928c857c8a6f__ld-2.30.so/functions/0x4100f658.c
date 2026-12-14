// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4100f658
// 地址：0x4100f658
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_4100f658(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    return -(uint)*param_2;
  }
  do {
    uVar4 = uVar3 - 0x30;
    if ((uVar4 & 0xff) < 10) {
      uVar3 = *param_2 - 0x30;
      if (9 < (uVar3 & 0xff)) {
        return 1;
      }
      pbVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      bVar2 = *pbVar1;
      while (bVar2 - 0x30 < 10) {
        param_1 = param_1 + 1;
        uVar4 = (uVar4 * 10 + (uint)bVar2) - 0x30;
        bVar2 = *param_1;
      }
      bVar2 = param_2[1];
      param_2 = param_2 + 1;
      while (bVar2 - 0x30 < 10) {
        param_2 = param_2 + 1;
        uVar3 = (uVar3 * 10 + (uint)bVar2) - 0x30;
        bVar2 = *param_2;
      }
      if (uVar3 != uVar4) {
        return uVar4 - uVar3;
      }
    }
    else {
      uVar4 = (uint)*param_2;
      if (uVar4 - 0x30 < 10) {
        return -1;
      }
      if (uVar4 != uVar3) {
        return uVar3 - uVar4;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = (uint)*param_1;
    if (uVar3 == 0) {
      return -(uint)*param_2;
    }
  } while( true );
}
