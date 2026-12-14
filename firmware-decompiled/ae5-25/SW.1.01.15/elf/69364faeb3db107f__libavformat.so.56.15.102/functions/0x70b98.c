// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_index_search_timestamp、avio_seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00070b98
// 地址：0x70b98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00070b98(int param_1,int param_2)

{
  int extraout_r1;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  puVar5 = *(undefined4 **)(iVar2 + 0xc);
  uVar6 = av_index_search_timestamp(iVar2);
  if (-1 < (int)uVar6) {
    iVar3 = (int)uVar6 * 0x18;
    puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x198) + iVar3);
    avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),*puVar1,puVar1[1],0);
    if (-1 < extraout_r1) {
      *puVar5 = *(undefined4 *)(iVar3 + *(int *)(iVar2 + 0x198) + 8);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
