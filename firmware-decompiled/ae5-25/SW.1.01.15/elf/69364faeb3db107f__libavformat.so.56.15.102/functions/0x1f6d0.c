// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001f6dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f6d0
// 地址：0x1f6d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

bool FUN_0001f6d0(byte *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;

  pbVar4 = (byte *)*param_2;
  pbVar2 = pbVar4;
  do {
    do {
      pbVar1 = pbVar2;
      if (param_1 <= pbVar1) goto LAB_0001f6dc;
      pbVar2 = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
    } while ((uVar3 & 0xffffffdf) - 0x41 < 0x1a);
    bVar5 = 0x5e < uVar3;
    if (uVar3 != 0x5f) {
      bVar5 = 8 < uVar3 - 0x30;
    }
  } while ((!bVar5 || (uVar3 == 0x5f || uVar3 - 0x30 == 9)) || (uVar3 == 0x2d));
LAB_0001f6dc:
  if (pbVar4 != pbVar1) {
    *param_3 = pbVar4;
    *param_2 = pbVar1;
    *param_4 = pbVar1;
  }
  return pbVar4 != pbVar1;
}
