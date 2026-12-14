// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a6b8
// 地址：0x9a6b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a6b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  piVar3 = *(int **)(param_1 + 0xc);
  iVar5 = **(int **)(param_1 + 0x1c);
  if (*piVar3 <= piVar3[1]) {
    return 0xdfb9b0bb;
  }
  iVar2 = piVar3[1] * 0x18 + *(int *)(iVar5 + 0x198);
  uVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,*(int *)(iVar2 + 0x10) >> 2,iVar2,
                        param_4);
  iVar7 = *(int *)(iVar5 + 0x198);
  iVar5 = piVar3[1];
  iVar2 = iVar5 + 1;
  piVar3[1] = iVar2;
  iVar7 = iVar5 * 0x18 + iVar7;
  iVar5 = piVar3[3];
  if (iVar2 != *piVar3) {
    iVar5 = piVar3[2];
  }
  uVar4 = *(undefined4 *)(iVar7 + 8);
  uVar6 = *(undefined4 *)(iVar7 + 0xc);
  *(int *)(param_2 + 0x30) = iVar5;
  *(undefined4 *)(param_2 + 0x10) = uVar4;
  *(undefined4 *)(param_2 + 0x14) = uVar6;
  return uVar1;
}
