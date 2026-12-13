// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：move_references<service_utils::NetworkDetectorNotifier>
// 地址：0x17d18
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* void
   android::ReferenceMover::move_references<service_utils::NetworkDetectorNotifier>(android::sp<service_utils::NetworkDetectorNotifier>*,
   android::sp<service_utils::NetworkDetectorNotifier> const*, unsigned int) */

void android::ReferenceMover::move_references<service_utils::NetworkDetectorNotifier>
               (sp *param_1,sp *param_2,uint param_3)

{
  undefined **local_24;
  sp *psStack_20;
  sp *local_1c;

  memmove(param_1,param_2,param_3 << 2);
  local_24 = &PTR_operator___00029d80;
  psStack_20 = param_1;
  local_1c = param_2;
  android::RefBase::renameRefs(param_3,(ReferenceRenamer *)&local_24);
  return;
}
