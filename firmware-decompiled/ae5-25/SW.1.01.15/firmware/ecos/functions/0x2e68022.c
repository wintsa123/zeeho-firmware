// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e6805c，根据条件分支处理，包含循环遍历，使用常量 0x801。
// 名称：FUN_ram_02e68022
// 地址：0x2e68022
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e68022(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;

  uVar3 = 0;
  if (param_1 != (byte *)0x0) {
    pbVar4 = param_1;
    do {
      bVar2 = *pbVar4;
      if (bVar2 == 0) {
        uVar3 = 1;
        goto LAB_ram_02e6805c;
      }
      bVar1 = (int)pbVar4 - (int)param_1 < 0x801;
      if (((bVar2 != 0xd) && (2 < bVar2 - 8)) && (0x5e < bVar2 - 0x20)) {
        bVar1 = false;
      }
      pbVar4 = pbVar4 + 1;
    } while (bVar1);
    uVar3 = 0;
  }
LAB_ram_02e6805c:
  return uVar3;
}
