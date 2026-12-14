// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00150094
// 地址：0x150094
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00150094(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  iVar2 = __stack_chk_guard;
  uVar4 = (uint)*(ushort *)(param_1 + 10);
  if (uVar4 < param_2) {
    uVar6 = *(uint *)(param_1 + 0xc);
    pbVar3 = *(byte **)(param_1 + 0x10);
    do {
      uVar7 = 0x18 - uVar4;
      *(byte **)(param_1 + 0x10) = pbVar3 + 1;
      uVar5 = uVar4 + 8;
      bVar1 = *pbVar3;
      uVar4 = uVar5 & 0xffff;
      *(short *)(param_1 + 10) = (short)uVar5;
      uVar6 = uVar6 | (uint)bVar1 << (uVar7 & 0xff);
      *(uint *)(param_1 + 0xc) = uVar6;
      pbVar3 = pbVar3 + 1;
    } while (uVar4 < param_2);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0xc);
  }
  bVar8 = iVar2 != __stack_chk_guard;
  *(short *)(param_1 + 10) = (short)uVar4 - (short)param_2;
  *(uint *)(param_1 + 0xc) = uVar6 << (param_2 & 0xff);
  if (bVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6 >> (0x20 - param_2 & 0xff) & (1 << (param_2 & 0xff)) - 1U & 0xffff);
  }
  return;
}
