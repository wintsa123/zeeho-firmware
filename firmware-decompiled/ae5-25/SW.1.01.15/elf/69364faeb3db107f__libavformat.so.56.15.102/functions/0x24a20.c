// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_index_search_timestamp、avio_seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024a20
// 地址：0x24a20
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00024a20(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  uVar5 = av_index_search_timestamp(iVar3);
  iVar1 = (int)uVar5;
  if ((iVar1 < 0) ||
     (puVar2 = (undefined4 *)(iVar1 * 0x18 + *(int *)(iVar3 + 0x198)),
     avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),*puVar2,puVar2[1],0),
     extraout_r1 < 0)) {
    return 0xffffffff;
  }
  *(int *)(iVar4 + 0xc) = iVar1;
  return 0;
}
