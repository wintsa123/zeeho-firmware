// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::remove、sp，返回处理结果。
// 名称：FUN_0001d846
// 地址：0x1d846
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d846(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  uVar1 = android::SortedVectorImpl::remove(param_1);
  android::sp<volume::VolumeManagerNotifierDeathRecipient>::~sp
            ((sp<volume::VolumeManagerNotifierDeathRecipient> *)&local_14);
  return uVar1;
}
