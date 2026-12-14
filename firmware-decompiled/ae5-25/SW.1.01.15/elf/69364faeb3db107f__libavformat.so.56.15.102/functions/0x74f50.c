// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Broken file, %skeyframe not correctly marked.…"，并访问全局量 DAT_000b1968，根据条件分支处理。
// 名称：FUN_00074f50
// 地址：0x74f50
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00074f50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;

  if (param_4 == 0) {
    return;
  }
  iVar3 = param_2 * 400;
  iVar6 = **(int **)(param_1 + 0xc);
  iVar7 = iVar6 + iVar3;
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4) + 8) + 0x30);
  if (iVar1 == 0x1f) {
    uVar2 = *(uint *)(iVar7 + 0x14);
    uVar4 = uVar2 ^ (*(byte *)(*(int *)(iVar6 + iVar3) + param_3) ^ 0x40) >> 6;
  }
  else {
    if (iVar1 != 0x8d) {
      return;
    }
    uVar2 = *(uint *)(iVar7 + 0x14);
    uVar4 = ~(uint)*(byte *)(*(int *)(iVar6 + iVar3) + param_3) ^ uVar2;
  }
  if ((uVar4 & 1) == 0) {
    return;
  }
  *(uint *)(iVar7 + 0x14) = uVar2 ^ 1;
  if ((int)((uVar2 ^ 1) << 0x1f) < 0) {
    puVar5 = &DAT_000b1968;
  }
  else {
    puVar5 = &UNK_000c0e7c;
  }
  av_log(param_1,0x18,"Broken file, %skeyframe not correctly marked.\n",puVar5);
  return;
}
