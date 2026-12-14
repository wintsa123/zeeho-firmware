// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000358ac
// 地址：0x358ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000358ac(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;

  puVar4 = *(uint **)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar7 = **(int **)(param_1 + 0x1c);
  uVar9 = avio_seek(uVar3,param_2,0,0,1);
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar1 = (uint)uVar9;
  uVar5 = *puVar4;
  uVar6 = puVar4[1];
  bVar8 = uVar6 <= uVar2;
  if (uVar2 == uVar6) {
    bVar8 = uVar5 <= uVar1;
  }
  if (bVar8) {
    return 0xdfb9b0bb;
  }
  iVar7 = *(int *)(iVar7 + 8);
  uVar6 = (uVar6 - uVar2) - (uint)(uVar5 < uVar1);
  *(undefined4 *)(param_2 + 0x20) = 0;
  uVar2 = *(uint *)(iVar7 + 0x1b0);
  bVar8 = (uint)((int)uVar2 >> 0x1f) <= uVar6;
  if (uVar6 == (int)uVar2 >> 0x1f) {
    bVar8 = uVar2 <= uVar5 - uVar1;
  }
  if (!bVar8) {
    uVar2 = uVar5 - uVar1;
  }
  uVar3 = av_get_packet(uVar3,param_2,uVar2);
  return uVar3;
}
