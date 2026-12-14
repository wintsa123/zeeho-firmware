// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d0438、DAT_000d043a，根据条件分支处理，使用常量 0x28be60dc、0x400、0x200，返回处理结果。
// 名称：FUN_0009f1ac
// 地址：0x9f1ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009f1ac(int param_1,uint param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar3 = (int)((ulonglong)((longlong)param_1 * 0x28be60dc) >> 0x20) << 1;
  uVar4 = (int)uVar3 >> (0x15 - param_2 & 0xff);
  if ((uVar4 & 0x400) == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = -1;
  }
  if ((uVar4 + 0x200 & 0x400) == 0) {
    iVar6 = 1;
  }
  else {
    iVar6 = -1;
  }
  if ((int)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  uVar4 = uVar4 & 0x3ff;
  if (0x200 < uVar4) {
    uVar4 = 0x400 - uVar4;
  }
  if ((int)uVar4 < 0x101) {
    sVar1 = *(short *)(&DAT_000d0438 + uVar4 * 4);
    sVar2 = *(short *)(&DAT_000d043a + uVar4 * 4);
  }
  else {
    sVar2 = *(short *)(&DAT_000d0438 + (0x200 - uVar4) * 4);
    sVar1 = *(short *)(&DAT_000d043a + (0x200 - uVar4) * 4);
  }
  return sVar1 * iVar6 * 0x10000 +
         (int)((ulonglong)
               ((longlong)(sVar2 * iVar5 * 0x10000) *
               (longlong)
               (((int)((ulonglong)
                       ((longlong)(int)((1 << (0x15 - param_2 & 0xff)) - 1U & uVar3) * 0x6487ed51)
                      >> 0x20) << 3) << (param_2 & 0xff))) >> 0x20) * -2;
}
