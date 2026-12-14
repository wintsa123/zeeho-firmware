// 功能：实现 InitLogSilencerCountOnce：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::InitLogSilencerCountOnce、GoogleOnceInitImpl、FunctionClosure0::~FunctionClosure0，操作全局量 PTR__FunctionClosure0_00036ccc，根据条件分支处理，返回处理结果。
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
