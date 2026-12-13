// 功能：功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。
// 名称：InitLogSilencerCountOnce
// 地址：0x1bdc4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::InitLogSilencerCountOnce() */

void google::protobuf::internal::InitLogSilencerCountOnce(void)

{
  int iVar1;
  undefined **local_1c;
  code *local_18;
  undefined1 local_14;

  iVar1 = log_silencer_count_init_;
  (*pLinuxKernelMemoryBarrier)();
  if (iVar1 == 2) {
    return;
  }
  local_1c = &PTR__FunctionClosure0_00036ccc;
  local_14 = 0;
  local_18 = InitLogSilencerCount;
  GoogleOnceInitImpl(&log_silencer_count_init_,(Closure *)&local_1c);
  FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  return;
}
