// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：move_references<volume::VolumeManagerNotifierItf>
// 地址：0x1efa4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* void
   android::ReferenceMover::move_references<volume::VolumeManagerNotifierItf>(android::wp<volume::VolumeManagerNotifierItf>*,
   android::wp<volume::VolumeManagerNotifierItf> const*, unsigned int) */

void android::ReferenceMover::move_references<volume::VolumeManagerNotifierItf>
               (wp *param_1,wp *param_2,uint param_3)

{
  undefined **local_24;
  wp *pwStack_20;
  wp *local_1c;

  memmove(param_1,param_2,param_3 << 3);
  local_24 = &PTR_operator___00033b68;
  pwStack_20 = param_1;
  local_1c = param_2;
  android::RefBase::renameRefs(param_3,(ReferenceRenamer *)&local_24);
  return;
}
