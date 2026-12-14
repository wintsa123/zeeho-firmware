// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a94c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021398
// 地址：0x21398
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00021398(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_1 & 0xf;
  if (0 < param_3) {
    uVar2 = (int)(uint)*(ushort *)(&DAT_000a94c8 + ((int)param_1 >> 4) * 2) >> uVar5 & 0xffff;
    iVar3 = 0;
    do {
      uVar4 = param_1 + 1;
      iVar6 = (int)param_1 >> 4;
      param_1 = uVar4 & 0x1ff;
      if (uVar5 == 0) {
        uVar2 = (uint)*(ushort *)(&DAT_000a94c8 + iVar6 * 2);
      }
      uVar1 = uVar2 & 1;
      uVar5 = uVar4 & 0xf;
      uVar2 = uVar2 >> 1;
      if (uVar1 != 0) {
        *(int *)(param_2 + iVar3 * 4) = -*(int *)(param_2 + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (param_3 != iVar3);
  }
  return;
}
