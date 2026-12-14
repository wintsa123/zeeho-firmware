// 功能：内部函数：作为内部辅助例程执行数据处理；调用 blkid_partition_get_start、blkid_partition_get_size、CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020400
// 地址：0x20400
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00020400(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;

  if (param_1 != 0) {
    lVar4 = blkid_partition_get_start();
    uVar1 = (uint)((ulonglong)lVar4 >> 0x20);
    lVar5 = blkid_partition_get_size(param_1);
    bVar3 = uVar1 <= param_4;
    if (param_4 == uVar1) {
      bVar3 = (uint)lVar4 <= param_3;
    }
    if (bVar3) {
      uVar1 = param_6 + param_4 + (uint)CARRY4(param_5,param_3);
      uVar2 = (uint)((ulonglong)(lVar4 + lVar5) >> 0x20);
      bVar3 = uVar1 <= uVar2;
      if (uVar2 == uVar1) {
        bVar3 = param_5 + param_3 <= (uint)(lVar4 + lVar5);
      }
      if (bVar3) {
        return 1;
      }
    }
  }
  return 0;
}
