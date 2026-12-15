<!-- index_readmes.py -->

# libwapm.so · ARM:LE:32:v8 · d0f8399a7646 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,413 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 19 · 已判定 3 · 待运行验证 16

建议从 0x26488 → 0x268b8 → 0x268f4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x24bcc–0x3a5f6](#range-0) · [0x3a5fa–0x43e54](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x24bcc](0x24bcc.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x24bf0](0x24bf0.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x24bfc](0x24bfc.c) | `webrtc::EchoControlMobileImpl::ProcessCaptureAudio` | 通过过程链接表转发对 webrtc::EchoControlMobileImpl::ProcessCaptureAudio 的调用。 | 已注释 | — |
| [0x24c08](0x24c08.c) | `<EXTERNAL>::sched_get_priority_min` | 通过过程链接表转发对 sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x24c14](0x24c14.c) | `WebRtcSpl_UpBy2IntToInt` | 通过过程链接表转发对 WebRtcSpl\_UpBy2IntToInt 的调用。 | 已注释 | — |
| [0x24c20](0x24c20.c) | `webrtc::HighPassFilterImpl::ProcessCaptureAudio` | 通过过程链接表转发对 webrtc::HighPassFilterImpl::ProcessCaptureAudio 的调用。 | 已注释 | — |
| [0x24c2c](0x24c2c.c) | `webrtc::CriticalSectionScoped::CriticalSectionScoped` | 通过过程链接表转发对 webrtc::CriticalSectionScoped::CriticalSectionScoped 的调用。 | 已注释 | — |
| [0x24c38](0x24c38.c) | `std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::push_back` | 通过过程链接表转发对 std::\_\_cxx11::list::push\_back 的调用。 | 已注释 | — |
| [0x24c44](0x24c44.c) | `WebRtcSpl_LPBy2IntToInt` | 通过过程链接表转发对 WebRtcSpl\_LPBy2IntToInt 的调用。 | 已注释 | — |
| [0x24c50](0x24c50.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::erase[abi:cxx11]` | 通过过程链接表转发对 std::\_Rb\_tree::erase\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x24c5c](0x24c5c.c) | `WebRtcVad_GaussianProbability` | 通过过程链接表转发对 WebRtcVad\_GaussianProbability 的调用。 | 已注释 | — |
| [0x24c68](0x24c68.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x24c78](0x24c78.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x24c84](0x24c84.c) | `webrtc::EchoCancellationImpl::ProcessCaptureAudio` | 通过过程链接表转发对 webrtc::EchoCancellationImpl::ProcessCaptureAudio 的调用。 | 已注释 | — |
| [0x24c90](0x24c90.c) | `WebRtcAec_ResampleLinear` | 通过过程链接表转发对 WebRtcAec\_ResampleLinear 的调用。 | 已注释 | — |
| [0x24c9c](0x24c9c.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x24ca8](0x24ca8.c) | `WebRtcVad_LogOfEnergy` | 通过过程链接表转发对 WebRtcVad\_LogOfEnergy 的调用。 | 已注释 | — |
| [0x24cb4](0x24cb4.c) | `WebRtcSpl_Resample16khzTo22khz` | 通过过程链接表转发对 WebRtcSpl\_Resample16khzTo22khz 的调用。 | 已注释 | — |
| [0x24cc0](0x24cc0.c) | `webrtc::AudioProcessingImpl::AudioProcessingImpl` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::AudioProcessingImpl 的调用。 | 已注释 | — |
| [0x24ccc](0x24ccc.c) | `webrtc::CriticalSectionScoped::~CriticalSectionScoped` | 通过过程链接表转发对 webrtc::CriticalSectionScoped::\~CriticalSectionScoped 的调用。 | 已注释 | — |
| [0x24cd8](0x24cd8.c) | `WebRtcNsx_FeatureParameterExtraction` | 通过过程链接表转发对 WebRtcNsx\_FeatureParameterExtraction 的调用。 | 已注释 | — |
| [0x24ce4](0x24ce4.c) | `<EXTERNAL>::pthread_mutexattr_init` | 通过过程链接表转发对 pthread\_mutexattr\_init 的调用。 | 已注释 | — |
| [0x24cf0](0x24cf0.c) | `WebRtcAgc_Version` | 通过过程链接表转发对 WebRtcAgc\_Version 的调用。 | 已注释 | — |
| [0x24cfc](0x24cfc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x24d0c](0x24d0c.c) | `webrtc::ProcessingComponent::is_component_enabled` | 通过过程链接表转发对 webrtc::ProcessingComponent::is\_component\_enabled 的调用。 | 已注释 | — |
| [0x24d18](0x24d18.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x24d24](0x24d24.c) | `webrtc::TraceImpl::AddMessageToList` | 通过过程链接表转发对 webrtc::TraceImpl::AddMessageToList 的调用。 | 已注释 | — |
| [0x24d30](0x24d30.c) | `boost::detail::spread_sort_rec<short*,int,short>` | 通过过程链接表转发对 boost::detail::spread\_sort\_rec 的调用。 | 已注释 | — |
| [0x24d3c](0x24d3c.c) | `WebRtcNs_ComputeSpectralDifference` | 通过过程链接表转发对 WebRtcNs\_ComputeSpectralDifference 的调用。 | 已注释 | — |
| [0x24d48](0x24d48.c) | `WebRtcVad_CalcVad16khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad16khz 的调用。 | 已注释 | — |
| [0x24d54](0x24d54.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x24d60](0x24d60.c) | `webrtc::TraceImpl::AddModuleAndId` | 通过过程链接表转发对 webrtc::TraceImpl::AddModuleAndId 的调用。 | 已注释 | — |
| [0x24d7c](0x24d7c.c) | `WebRtcNsx_ComputeSpectralDifference` | 通过过程链接表转发对 WebRtcNsx\_ComputeSpectralDifference 的调用。 | 已注释 | — |
| [0x24d8c](0x24d8c.c) | `webrtc::Resampler::Reset` | 通过过程链接表转发对 webrtc::Resampler::Reset 的调用。 | 已注释 | — |
| [0x24d98](0x24d98.c) | `webrtc::CpuLinux::~CpuLinux` | 通过过程链接表转发对 webrtc::CpuLinux::\~CpuLinux 的调用。 | 已注释 | — |
| [0x24da8](0x24da8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x24db4](0x24db4.c) | `webrtc::ListItem::~ListItem` | 通过过程链接表转发对 webrtc::ListItem::\~ListItem 的调用。 | 已注释 | — |
| [0x24dc0](0x24dc0.c) | `std::vector<webrtc::SortKey<short>*,std::allocator<webrtc::SortKey<short>*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x24dcc](0x24dcc.c) | `WebRtcSpl_ResetResample22khzTo16khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample22khzTo16khz 的调用。 | 已注释 | — |
| [0x24dd8](0x24dd8.c) | `WebRtcSpl_Sqrt` | 通过过程链接表转发对 WebRtcSpl\_Sqrt 的调用。 | 已注释 | — |
| [0x24de4](0x24de4.c) | `WebRtcSpl_Resample16khzTo48khz` | 通过过程链接表转发对 WebRtcSpl\_Resample16khzTo48khz 的调用。 | 已注释 | — |
| [0x24df0](0x24df0.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x24dfc](0x24dfc.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x24e08](0x24e08.c) | `webrtc::ListWrapper::PushBackImpl` | 通过过程链接表转发对 webrtc::ListWrapper::PushBackImpl 的调用。 | 已注释 | — |
| [0x24e14](0x24e14.c) | `std::__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x24e20](0x24e20.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x24e2c](0x24e2c.c) | `webrtc::RWLockWrapperGeneric::RWLockWrapperGeneric` | 通过过程链接表转发对 webrtc::RWLockWrapperGeneric::RWLockWrapperGeneric 的调用。 | 已注释 | — |
| [0x24e38](0x24e38.c) | `<EXTERNAL>::sincos` | 通过过程链接表转发对 sincos 的调用。 | 已注释 | — |
| [0x24e44](0x24e44.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x24e50](0x24e50.c) | `webrtc::VoiceDetectionImpl::ProcessCaptureAudio` | 通过过程链接表转发对 webrtc::VoiceDetectionImpl::ProcessCaptureAudio 的调用。 | 已注释 | — |
| [0x24e5c](0x24e5c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x24e68](0x24e68.c) | `webrtc::GainControlImpl::~GainControlImpl` | 通过过程链接表转发对 webrtc::GainControlImpl::\~GainControlImpl 的调用。 | 已注释 | — |
| [0x24e74](0x24e74.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x24e80](0x24e80.c) | `WebRtc_InitBuffer` | 通过过程链接表转发对 WebRtc\_InitBuffer 的调用。 | 已注释 | — |
| [0x24e8c](0x24e8c.c) | `webrtc::EchoControlMobileImpl::EchoControlMobileImpl` | 通过过程链接表转发对 webrtc::EchoControlMobileImpl::EchoControlMobileImpl 的调用。 | 已注释 | — |
| [0x24ea8](0x24ea8.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x24eb4](0x24eb4.c) | `webrtc::TraceImpl::Process` | 通过过程链接表转发对 webrtc::TraceImpl::Process 的调用。 | 已注释 | — |
| [0x24eb8](0x24eb8.c) | `webrtc::TraceImpl::Process` | 通过过程链接表转发对 webrtc::TraceImpl::Process 的调用。 | 已注释 | — |
| [0x24ec4](0x24ec4.c) | `WebRtcAgc_SaturationCtrl` | 通过过程链接表转发对 WebRtcAgc\_SaturationCtrl 的调用。 | 已注释 | — |
| [0x24ed0](0x24ed0.c) | `WebRtcAec_InitAec` | 通过过程链接表转发对 WebRtcAec\_InitAec 的调用。 | 已注释 | — |
| [0x24edc](0x24edc.c) | `webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl` | 通过过程链接表转发对 webrtc::NoiseSuppressionImpl::\~NoiseSuppressionImpl 的调用。 | 已注释 | — |
| [0x24ee8](0x24ee8.c) | `webrtc::EchoCancellationImpl::ProcessRenderAudio` | 通过过程链接表转发对 webrtc::EchoCancellationImpl::ProcessRenderAudio 的调用。 | 已注释 | — |
| [0x24ef4](0x24ef4.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x24f00](0x24f00.c) | `std::__insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_insertion\_sort 的调用。 | 已注释 | — |
| [0x24f0c](0x24f0c.c) | `webrtc::ProcessingComponent::~ProcessingComponent` | 通过过程链接表转发对 webrtc::ProcessingComponent::\~ProcessingComponent 的调用。 | 已注释 | — |
| [0x24f18](0x24f18.c) | `webrtc::ListItem::ListItem` | 通过过程链接表转发对 webrtc::ListItem::ListItem 的调用。 | 已注释 | — |
| [0x24f34](0x24f34.c) | `WebRtcSpl_ResetResample22khzTo8khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample22khzTo8khz 的调用。 | 已注释 | — |
| [0x24f40](0x24f40.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x24f50](0x24f50.c) | `WebRtcAecm_Free` | 通过过程链接表转发对 WebRtcAecm\_Free 的调用。 | 已注释 | — |
| [0x24f5c](0x24f5c.c) | `WebRtcAecm_InitEchoPathCore` | 通过过程链接表转发对 WebRtcAecm\_InitEchoPathCore 的调用。 | 已注释 | — |
| [0x24f68](0x24f68.c) | `webrtc::Trace::Add` | 通过过程链接表转发对 webrtc::Trace::Add 的调用。 | 已注释 | — |
| [0x24f74](0x24f74.c) | `webrtc::TraceImpl::AddLevel` | 通过过程链接表转发对 webrtc::TraceImpl::AddLevel 的调用。 | 已注释 | — |
| [0x24f80](0x24f80.c) | `webrtc::TraceImpl::GetTrace` | 通过过程链接表转发对 webrtc::TraceImpl::GetTrace 的调用。 | 已注释 | — |
| [0x24f8c](0x24f8c.c) | `webrtc::Resampler::Push` | 通过过程链接表转发对 webrtc::Resampler::Push 的调用。 | 已注释 | — |
| [0x24f98](0x24f98.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x24fa4](0x24fa4.c) | `<EXTERNAL>::powf` | 通过过程链接表转发对 powf 的调用。 | 已注释 | — |
| [0x24fb4](0x24fb4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x24fc0](0x24fc0.c) | `std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x24fcc](0x24fcc.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x24fd8](0x24fd8.c) | `std::swap<webrtc::SortKey<unsigned_long_long>>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x24fe4](0x24fe4.c) | `boost::detail::spread_sort_rec<int*,int,int>` | 通过过程链接表转发对 boost::detail::spread\_sort\_rec 的调用。 | 已注释 | — |
| [0x25000](0x25000.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x2500c](0x2500c.c) | `WebRtcAec_get_version` | 通过过程链接表转发对 WebRtcAec\_get\_version 的调用。 | 已注释 | — |
| [0x25018](0x25018.c) | `WebRtcNsx_CalcParametricNoiseEstimate` | 通过过程链接表转发对 WebRtcNsx\_CalcParametricNoiseEstimate 的调用。 | 已注释 | — |
| [0x25024](0x25024.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x25030](0x25030.c) | `webrtc::EventPosix::Process` | 通过过程链接表转发对 webrtc::EventPosix::Process 的调用。 | 已注释 | — |
| [0x25034](0x25034.c) | `webrtc::EventPosix::Process` | 通过过程链接表转发对 webrtc::EventPosix::Process 的调用。 | 已注释 | — |
| [0x25044](0x25044.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x25050](0x25050.c) | `std::vector<int*,std::allocator<int*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x2505c](0x2505c.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x25068](0x25068.c) | `WebRtcAec_CreateAec` | 通过过程链接表转发对 WebRtcAec\_CreateAec 的调用。 | 已注释 | — |
| [0x25074](0x25074.c) | `WebRtc_InitBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_InitBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x25080](0x25080.c) | `WebRtcAecm_get_error_code` | 通过过程链接表转发对 WebRtcAecm\_get\_error\_code 的调用。 | 已注释 | — |
| [0x2508c](0x2508c.c) | `webrtc::VoiceDetectionImpl::VoiceDetectionImpl` | 通过过程链接表转发对 webrtc::VoiceDetectionImpl::VoiceDetectionImpl 的调用。 | 已注释 | — |
| [0x25098](0x25098.c) | `WebRtcSpl_MemSetW32` | 通过过程链接表转发对 WebRtcSpl\_MemSetW32 的调用。 | 已注释 | — |
| [0x250a4](0x250a4.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x250b0](0x250b0.c) | `WebRtcSpl_Resample22khzTo16khz` | 通过过程链接表转发对 WebRtcSpl\_Resample22khzTo16khz 的调用。 | 已注释 | — |
| [0x250bc](0x250bc.c) | `webrtc::NoiseSuppressionImpl::ProcessCaptureAudio` | 通过过程链接表转发对 webrtc::NoiseSuppressionImpl::ProcessCaptureAudio 的调用。 | 已注释 | — |
| [0x250cc](0x250cc.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x250d8](0x250d8.c) | `WebRtcSpl_ResetResample8khzTo22khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample8khzTo22khz 的调用。 | 已注释 | — |
| [0x250e4](0x250e4.c) | `WebRtcSpl_IncreaseSeed` | 通过过程链接表转发对 WebRtcSpl\_IncreaseSeed 的调用。 | 已注释 | — |
| [0x250f0](0x250f0.c) | `WebRtcSpl_SqrtLocal` | 通过过程链接表转发对 WebRtcSpl\_SqrtLocal 的调用。 | 已注释 | — |
| [0x250fc](0x250fc.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x25108](0x25108.c) | `webrtc::CriticalSectionPosix::~CriticalSectionPosix` | 通过过程链接表转发对 webrtc::CriticalSectionPosix::\~CriticalSectionPosix 的调用。 | 已注释 | — |
| [0x25114](0x25114.c) | `std::vector<webrtc::SortKey<unsigned_char>*,std::allocator<webrtc::SortKey<unsigned_char>*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x25120](0x25120.c) | `webrtc::EchoControlMobileImpl::ProcessRenderAudio` | 通过过程链接表转发对 webrtc::EchoControlMobileImpl::ProcessRenderAudio 的调用。 | 已注释 | — |
| [0x2512c](0x2512c.c) | `WebRtcAecm_ProcessFrame` | 通过过程链接表转发对 WebRtcAecm\_ProcessFrame 的调用。 | 已注释 | — |
| [0x25138](0x25138.c) | `boost::detail::spread_sort_rec<char*,int,char>` | 通过过程链接表转发对 boost::detail::spread\_sort\_rec 的调用。 | 已注释 | — |
| [0x25144](0x25144.c) | `<EXTERNAL>::tanh` | 通过过程链接表转发对 tanh 的调用。 | 已注释 | — |
| [0x25150](0x25150.c) | `WebRtcAgc_Create` | 通过过程链接表转发对 WebRtcAgc\_Create 的调用。 | 已注释 | — |
| [0x2515c](0x2515c.c) | `webrtc::EchoControlMobile::echo_path_size_bytes` | 通过过程链接表转发对 webrtc::EchoControlMobile::echo\_path\_size\_bytes 的调用。 | 已注释 | — |
| [0x25168](0x25168.c) | `WebRtc_DelayEstimatorProcessFix` | 通过过程链接表转发对 WebRtc\_DelayEstimatorProcessFix 的调用。 | 已注释 | — |
| [0x25174](0x25174.c) | `webrtc::ConditionVariablePosix::Construct` | 通过过程链接表转发对 webrtc::ConditionVariablePosix::Construct 的调用。 | 已注释 | — |
| [0x25180](0x25180.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x2518c](0x2518c.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x25198](0x25198.c) | `WebRtcAec_GetSkew` | 通过过程链接表转发对 WebRtcAec\_GetSkew 的调用。 | 已注释 | — |
| [0x251a4](0x251a4.c) | `std::__cxx11::_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::_M_clear` | 通过过程链接表转发对 std::\_\_cxx11::\_List\_base::\_M\_clear 的调用。 | 已注释 | — |
| [0x251b4](0x251b4.c) | `WebRtcAec_set_config` | 通过过程链接表转发对 WebRtcAec\_set\_config 的调用。 | 已注释 | — |
| [0x251d0](0x251d0.c) | `webrtc::ConditionVariablePosix::ConditionVariablePosix` | 通过过程链接表转发对 webrtc::ConditionVariablePosix::ConditionVariablePosix 的调用。 | 已注释 | — |
| [0x251dc](0x251dc.c) | `WebRtcSpl_RandUArray` | 通过过程链接表转发对 WebRtcSpl\_RandUArray 的调用。 | 已注释 | — |
| [0x251e8](0x251e8.c) | `WebRtcNs_FeatureParameterExtraction` | 通过过程链接表转发对 WebRtcNs\_FeatureParameterExtraction 的调用。 | 已注释 | — |
| [0x251f4](0x251f4.c) | `webrtc::AudioBuffer::high_pass_split_data` | 通过过程链接表转发对 webrtc::AudioBuffer::high\_pass\_split\_data 的调用。 | 已注释 | — |
| [0x25200](0x25200.c) | `webrtc::EventPosix::EventPosix` | 通过过程链接表转发对 webrtc::EventPosix::EventPosix 的调用。 | 已注释 | — |
| [0x2520c](0x2520c.c) | `<EXTERNAL>::ctime` | 通过过程链接表转发对 ctime 的调用。 | 已注释 | — |
| [0x25218](0x25218.c) | `WebRtcAgc_ProcessAnalog` | 通过过程链接表转发对 WebRtcAgc\_ProcessAnalog 的调用。 | 已注释 | — |
| [0x25224](0x25224.c) | `WebRtcAgc_AddMic` | 通过过程链接表转发对 WebRtcAgc\_AddMic 的调用。 | 已注释 | — |
| [0x25230](0x25230.c) | `webrtc::AudioBuffer::num_channels` | 通过过程链接表转发对 webrtc::AudioBuffer::num\_channels 的调用。 | 已注释 | — |
| [0x2523c](0x2523c.c) | `webrtc::CpuLinux::GetNumCores` | 通过过程链接表转发对 webrtc::CpuLinux::GetNumCores 的调用。 | 已注释 | — |
| [0x25248](0x25248.c) | `WebRtcSpl_DownBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_DownBy2ShortToInt 的调用。 | 已注释 | — |
| [0x25264](0x25264.c) | `webrtc::RWLockPosix::~RWLockPosix` | 通过过程链接表转发对 webrtc::RWLockPosix::\~RWLockPosix 的调用。 | 已注释 | — |
| [0x25270](0x25270.c) | `webrtc::TracePosix::TracePosix` | 通过过程链接表转发对 webrtc::TracePosix::TracePosix 的调用。 | 已注释 | — |
| [0x2527c](0x2527c.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x25288](0x25288.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x25294](0x25294.c) | `WebRtc_MoveReadPtr` | 通过过程链接表转发对 WebRtc\_MoveReadPtr 的调用。 | 已注释 | — |
| [0x252a0](0x252a0.c) | `WebRtc_ReadBuffer` | 通过过程链接表转发对 WebRtc\_ReadBuffer 的调用。 | 已注释 | — |
| [0x252ac](0x252ac.c) | `WebRtcNs_NoiseEstimation` | 通过过程链接表转发对 WebRtcNs\_NoiseEstimation 的调用。 | 已注释 | — |
| [0x252b8](0x252b8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x252c4](0x252c4.c) | `webrtc::EventPosix::Create` | 通过过程链接表转发对 webrtc::EventPosix::Create 的调用。 | 已注释 | — |
| [0x252c8](0x252c8.c) | `webrtc::EventPosix::Create` | 通过过程链接表转发对 webrtc::EventPosix::Create 的调用。 | 已注释 | — |
| [0x252d4](0x252d4.c) | `WebRtcSpl_SynthesisQMF` | 通过过程链接表转发对 WebRtcSpl\_SynthesisQMF 的调用。 | 已注释 | — |
| [0x252d8](0x252d8.c) | `WebRtcSpl_SynthesisQMF` | 通过过程链接表转发对 WebRtcSpl\_SynthesisQMF 的调用。 | 已注释 | — |
| [0x252e4](0x252e4.c) | `webrtc::AudioBuffer::is_muted` | 通过过程链接表转发对 webrtc::AudioBuffer::is\_muted 的调用。 | 已注释 | — |
| [0x252f0](0x252f0.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x2530c](0x2530c.c) | `<EXTERNAL>::atoll` | 通过过程链接表转发对 atoll 的调用。 | 已注释 | — |
| [0x25318](0x25318.c) | `WebRtcVad_Process` | 通过过程链接表转发对 WebRtcVad\_Process 的调用。 | 已注释 | — |
| [0x25324](0x25324.c) | `WebRtcVad_get_features` | 通过过程链接表转发对 WebRtcVad\_get\_features 的调用。 | 已注释 | — |
| [0x25330](0x25330.c) | `std::__adjust_heap<unsigned_int*,int,unsigned_int,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x2533c](0x2533c.c) | `WebRtcAecm_CalcEnergies` | 通过过程链接表转发对 WebRtcAecm\_CalcEnergies 的调用。 | 已注释 | — |
| [0x25348](0x25348.c) | `WebRtc_DelayEstimatorProcessFloat` | 通过过程链接表转发对 WebRtc\_DelayEstimatorProcessFloat 的调用。 | 已注释 | — |
| [0x25354](0x25354.c) | `webrtc::RWLockWrapper::~RWLockWrapper` | 通过过程链接表转发对 webrtc::RWLockWrapper::\~RWLockWrapper 的调用。 | 已注释 | — |
| [0x25360](0x25360.c) | `WebRtcAec_InitResampler` | 通过过程链接表转发对 WebRtcAec\_InitResampler 的调用。 | 已注释 | — |
| [0x2536c](0x2536c.c) | `WebRtcVad_GmmProbability` | 通过过程链接表转发对 WebRtcVad\_GmmProbability 的调用。 | 已注释 | — |
| [0x25378](0x25378.c) | `webrtc::ThreadWrapper::CreateThread` | 通过过程链接表转发对 webrtc::ThreadWrapper::CreateThread 的调用。 | 已注释 | — |
| [0x25384](0x25384.c) | `WebRtcSpl_MaxValueW16` | 通过过程链接表转发对 WebRtcSpl\_MaxValueW16 的调用。 | 已注释 | — |
| [0x25390](0x25390.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x2539c](0x2539c.c) | `WebRtcVad_Create` | 通过过程链接表转发对 WebRtcVad\_Create 的调用。 | 已注释 | — |
| [0x253a8](0x253a8.c) | `WebRtcAgc_ProcessDigital` | 通过过程链接表转发对 WebRtcAgc\_ProcessDigital 的调用。 | 已注释 | — |
| [0x253b4](0x253b4.c) | `WebRtcSpl_Resample32khzTo24khz` | 通过过程链接表转发对 WebRtcSpl\_Resample32khzTo24khz 的调用。 | 已注释 | — |
| [0x253c0](0x253c0.c) | `webrtc::TraceImpl::TraceFileImpl` | 通过过程链接表转发对 webrtc::TraceImpl::TraceFileImpl 的调用。 | 已注释 | — |
| [0x253cc](0x253cc.c) | `WebRtcSpl_DivW32W16ResW16` | 通过过程链接表转发对 WebRtcSpl\_DivW32W16ResW16 的调用。 | 已注释 | — |
| [0x253d8](0x253d8.c) | `aec_rdft_forward_128` | 通过过程链接表转发对 aec\_rdft\_forward\_128 的调用。 | 已注释 | — |
| [0x253e4](0x253e4.c) | `WebRtcNs_ProcessCore` | 通过过程链接表转发对 WebRtcNs\_ProcessCore 的调用。 | 已注释 | — |
| [0x253e8](0x253e8.c) | `WebRtcNs_ProcessCore` | 通过过程链接表转发对 WebRtcNs\_ProcessCore 的调用。 | 已注释 | — |
| [0x253f4](0x253f4.c) | `std::__adjust_heap<unsigned_short*,int,unsigned_short,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x25400](0x25400.c) | `webrtc::RWLockWrapperGeneric::~RWLockWrapperGeneric` | 通过过程链接表转发对 webrtc::RWLockWrapperGeneric::\~RWLockWrapperGeneric 的调用。 | 已注释 | — |
| [0x2540c](0x2540c.c) | `std::vector<webrtc::SortKey<unsigned_short>*,std::allocator<webrtc::SortKey<unsigned_short>*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x25418](0x25418.c) | `webrtc::RWLockWrapperGeneric::Init` | 通过过程链接表转发对 webrtc::RWLockWrapperGeneric::Init 的调用。 | 已注释 | — |
| [0x25428](0x25428.c) | `webrtc::ListWrapper::Erase` | 通过过程链接表转发对 webrtc::ListWrapper::Erase 的调用。 | 已注释 | — |
| [0x25444](0x25444.c) | `webrtc::ListWrapper::First` | 通过过程链接表转发对 webrtc::ListWrapper::First 的调用。 | 已注释 | — |
| [0x25450](0x25450.c) | `webrtc::LevelEstimatorImpl::LevelEstimatorImpl` | 通过过程链接表转发对 webrtc::LevelEstimatorImpl::LevelEstimatorImpl 的调用。 | 已注释 | — |
| [0x2545c](0x2545c.c) | `WebRtcAecm_BufferFarFrame` | 通过过程链接表转发对 WebRtcAecm\_BufferFarFrame 的调用。 | 已注释 | — |
| [0x25468](0x25468.c) | `WebRtcSpl_DotProductWithScale` | 通过过程链接表转发对 WebRtcSpl\_DotProductWithScale 的调用。 | 已注释 | — |
| [0x25474](0x25474.c) | `WebRtcSpl_Resample48khzTo16khz` | 通过过程链接表转发对 WebRtcSpl\_Resample48khzTo16khz 的调用。 | 已注释 | — |
| [0x25484](0x25484.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x25490](0x25490.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x2549c](0x2549c.c) | `WebRtcSpl_UpsampleBy2` | 通过过程链接表转发对 WebRtcSpl\_UpsampleBy2 的调用。 | 已注释 | — |
| [0x254a8](0x254a8.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x254b4](0x254b4.c) | `WebRtcSpl_ComplexIFFT` | 通过过程链接表转发对 WebRtcSpl\_ComplexIFFT 的调用。 | 已注释 | — |
| [0x254c0](0x254c0.c) | `WebRtcSpl_AnalysisQMF` | 通过过程链接表转发对 WebRtcSpl\_AnalysisQMF 的调用。 | 已注释 | — |
| [0x254c4](0x254c4.c) | `WebRtcSpl_AnalysisQMF` | 通过过程链接表转发对 WebRtcSpl\_AnalysisQMF 的调用。 | 已注释 | — |
| [0x254d0](0x254d0.c) | `webrtc::AudioBuffer::CopyAndMixLowPass` | 通过过程链接表转发对 webrtc::AudioBuffer::CopyAndMixLowPass 的调用。 | 已注释 | — |
| [0x254dc](0x254dc.c) | `WebRtcAgc_InitVad` | 通过过程链接表转发对 WebRtcAgc\_InitVad 的调用。 | 已注释 | — |
| [0x254e8](0x254e8.c) | `WebRtcNs_set_feature_extraction_parameters` | 通过过程链接表转发对 WebRtcNs\_set\_feature\_extraction\_parameters 的调用。 | 已注释 | — |
| [0x254f4](0x254f4.c) | `WebRtcSpl_Resample48khzTo32khz` | 通过过程链接表转发对 WebRtcSpl\_Resample48khzTo32khz 的调用。 | 已注释 | — |
| [0x25500](0x25500.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x2550c](0x2550c.c) | `<EXTERNAL>::floorf` | 通过过程链接表转发对 floorf 的调用。 | 已注释 | — |
| [0x25518](0x25518.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x25524](0x25524.c) | `webrtc::ConditionVariableWrapper::CreateConditionVariable` | 通过过程链接表转发对 webrtc::ConditionVariableWrapper::CreateConditionVariable 的调用。 | 已注释 | — |
| [0x25530](0x25530.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x2553c](0x2553c.c) | `webrtc::EventPosix::Wait` | 通过过程链接表转发对 webrtc::EventPosix::Wait 的调用。 | 已注释 | — |
| [0x25548](0x25548.c) | `webrtc::TraceImpl::~TraceImpl` | 通过过程链接表转发对 webrtc::TraceImpl::\~TraceImpl 的调用。 | 已注释 | — |
| [0x25564](0x25564.c) | `WebRtcAgc_ProcessVad` | 通过过程链接表转发对 WebRtcAgc\_ProcessVad 的调用。 | 已注释 | — |
| [0x25570](0x25570.c) | `webrtc::TraceImpl::AddImpl` | 通过过程链接表转发对 webrtc::TraceImpl::AddImpl 的调用。 | 已注释 | — |
| [0x2557c](0x2557c.c) | `WebRtcSpl_DownsampleBy2` | 通过过程链接表转发对 WebRtcSpl\_DownsampleBy2 的调用。 | 已注释 | — |
| [0x25588](0x25588.c) | `webrtc::TraceImpl::TraceImpl` | 通过过程链接表转发对 webrtc::TraceImpl::TraceImpl 的调用。 | 已注释 | — |
| [0x25594](0x25594.c) | `webrtc::AudioBuffer::DeinterleaveFrom` | 通过过程链接表转发对 webrtc::AudioBuffer::DeinterleaveFrom 的调用。 | 已注释 | — |
| [0x255a0](0x255a0.c) | `WebRtc_CreateBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_CreateBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x255ac](0x255ac.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::resize` | 通过过程链接表转发对 std::vector::resize 的调用。 | 已注释 | — |
| [0x255b8](0x255b8.c) | `webrtc::GainControlImpl::ProcessCaptureAudio` | 通过过程链接表转发对 webrtc::GainControlImpl::ProcessCaptureAudio 的调用。 | 已注释 | — |
| [0x255c4](0x255c4.c) | `webrtc::AudioBuffer::samples_per_channel` | 通过过程链接表转发对 webrtc::AudioBuffer::samples\_per\_channel 的调用。 | 已注释 | — |
| [0x255d0](0x255d0.c) | `webrtc::AudioBuffer::InterleaveTo` | 通过过程链接表转发对 webrtc::AudioBuffer::InterleaveTo 的调用。 | 已注释 | — |
| [0x255dc](0x255dc.c) | `WebRtcSpl_MemSetW16` | 通过过程链接表转发对 WebRtcSpl\_MemSetW16 的调用。 | 已注释 | — |
| [0x255e8](0x255e8.c) | `std::swap<webrtc::SortKey<double>>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x255f4](0x255f4.c) | `<EXTERNAL>::sched_get_priority_max` | 通过过程链接表转发对 sched\_get\_priority\_max 的调用。 | 已注释 | — |
| [0x25600](0x25600.c) | `webrtc::HighPassFilterImpl::HighPassFilterImpl` | 通过过程链接表转发对 webrtc::HighPassFilterImpl::HighPassFilterImpl 的调用。 | 已注释 | — |
| [0x2561c](0x2561c.c) | `webrtc::AudioBuffer::synthesis_filter_state1` | 通过过程链接表转发对 webrtc::AudioBuffer::synthesis\_filter\_state1 的调用。 | 已注释 | — |
| [0x25628](0x25628.c) | `WebRtcAgc_AddFarendToDigital` | 通过过程链接表转发对 WebRtcAgc\_AddFarendToDigital 的调用。 | 已注释 | — |
| [0x25634](0x25634.c) | `WebRtcAgc_VirtualMic` | 通过过程链接表转发对 WebRtcAgc\_VirtualMic 的调用。 | 已注释 | — |
| [0x25640](0x25640.c) | `WebRtcSpl_LPBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_LPBy2ShortToInt 的调用。 | 已注释 | — |
| [0x2564c](0x2564c.c) | `webrtc::AudioProcessingImpl::Initialize` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::Initialize 的调用。 | 已注释 | — |
| [0x25658](0x25658.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x25664](0x25664.c) | `webrtc::FileWrapper::Create` | 通过过程链接表转发对 webrtc::FileWrapper::Create 的调用。 | 已注释 | — |
| [0x25670](0x25670.c) | `std::vector<webrtc::SortKey<int>*,std::allocator<webrtc::SortKey<int>*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x2567c](0x2567c.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x25688](0x25688.c) | `WebRtcAec_CreateResampler` | 通过过程链接表转发对 WebRtcAec\_CreateResampler 的调用。 | 已注释 | — |
| [0x25694](0x25694.c) | `WebRtcVad_SplitFilter` | 通过过程链接表转发对 WebRtcVad\_SplitFilter 的调用。 | 已注释 | — |
| [0x256a0](0x256a0.c) | `std::__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x256ac](0x256ac.c) | `webrtc::AudioProcessingImpl::was_stream_delay_set` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::was\_stream\_delay\_set 的调用。 | 已注释 | — |
| [0x256b8](0x256b8.c) | `webrtc::AudioProcessingImpl::analysis_needed` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::analysis\_needed 的调用。 | 已注释 | — |
| [0x256c4](0x256c4.c) | `<EXTERNAL>::__cxa_throw_bad_array_new_length` | 通过过程链接表转发对 \_\_cxa\_throw\_bad\_array\_new\_length 的调用。 | 已注释 | — |
| [0x256d0](0x256d0.c) | `std::__adjust_heap<int*,int,int,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x256dc](0x256dc.c) | `WebRtcVad_InitCore` | 通过过程链接表转发对 WebRtcVad\_InitCore 的调用。 | 已注释 | — |
| [0x256e8](0x256e8.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x256f4](0x256f4.c) | `webrtc::TraceImpl::UpdateFileName` | 通过过程链接表转发对 webrtc::TraceImpl::UpdateFileName 的调用。 | 已注释 | — |
| [0x25700](0x25700.c) | `std::vector<short*,std::allocator<short*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x2570c](0x2570c.c) | `aec_rdft_inverse_128` | 通过过程链接表转发对 aec\_rdft\_inverse\_128 的调用。 | 已注释 | — |
| [0x25718](0x25718.c) | `std::__insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_insertion\_sort 的调用。 | 已注释 | — |
| [0x25724](0x25724.c) | `WebRtc_InitDelayEstimator` | 通过过程链接表转发对 WebRtc\_InitDelayEstimator 的调用。 | 已注释 | — |
| [0x2573c](0x2573c.c) | `webrtc::AudioProcessingImpl::crit` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::crit 的调用。 | 已注释 | — |
| [0x25748](0x25748.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x25754](0x25754.c) | `<EXTERNAL>::pthread_mutexattr_settype` | 通过过程链接表转发对 pthread\_mutexattr\_settype 的调用。 | 已注释 | — |
| [0x25760](0x25760.c) | `std::vector<int,std::allocator<int>>::_M_fill_assign` | 通过过程链接表转发对 std::vector::\_M\_fill\_assign 的调用。 | 已注释 | — |
| [0x2576c](0x2576c.c) | `std::vector<unsigned_short*,std::allocator<unsigned_short*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x25778](0x25778.c) | `WebRtcNs_set_policy_core` | 通过过程链接表转发对 WebRtcNs\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x2577c](0x2577c.c) | `WebRtcNs_set_policy_core` | 通过过程链接表转发对 WebRtcNs\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x25788](0x25788.c) | `WebRtcAecm_InitEchoPath` | 通过过程链接表转发对 WebRtcAecm\_InitEchoPath 的调用。 | 已注释 | — |
| [0x25794](0x25794.c) | `WebRtcAgc_InitDigital` | 通过过程链接表转发对 WebRtcAgc\_InitDigital 的调用。 | 已注释 | — |
| [0x257a0](0x257a0.c) | `webrtc::AudioBuffer::mixed_data` | 通过过程链接表转发对 webrtc::AudioBuffer::mixed\_data 的调用。 | 已注释 | — |
| [0x257ac](0x257ac.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x257b8](0x257b8.c) | `WebRtcAgc_ExpCurve` | 通过过程链接表转发对 WebRtcAgc\_ExpCurve 的调用。 | 已注释 | — |
| [0x257c4](0x257c4.c) | `WebRtcSpl_DivW32HiLow` | 通过过程链接表转发对 WebRtcSpl\_DivW32HiLow 的调用。 | 已注释 | — |
| [0x257d0](0x257d0.c) | `webrtc::ProcessingComponent::~ProcessingComponent` | 通过过程链接表转发对 webrtc::ProcessingComponent::\~ProcessingComponent 的调用。 | 已注释 | — |
| [0x257dc](0x257dc.c) | `webrtc::ProcessingComponent::ProcessingComponent` | 通过过程链接表转发对 webrtc::ProcessingComponent::ProcessingComponent 的调用。 | 已注释 | — |
| [0x257ec](0x257ec.c) | `webrtc::ProcessingComponent::Initialize` | 通过过程链接表转发对 webrtc::ProcessingComponent::Initialize 的调用。 | 已注释 | — |
| [0x257f8](0x257f8.c) | `WebRtcAgc_Init` | 通过过程链接表转发对 WebRtcAgc\_Init 的调用。 | 已注释 | — |
| [0x25804](0x25804.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x25810](0x25810.c) | `WebRtcAec_BufferFarendPartition` | 通过过程链接表转发对 WebRtcAec\_BufferFarendPartition 的调用。 | 已注释 | — |
| [0x2582c](0x2582c.c) | `WebRtcSpl_AllPassQMF` | 通过过程链接表转发对 WebRtcSpl\_AllPassQMF 的调用。 | 已注释 | — |
| [0x25838](0x25838.c) | `WebRtcAec_InitMetrics` | 通过过程链接表转发对 WebRtcAec\_InitMetrics 的调用。 | 已注释 | — |
| [0x25844](0x25844.c) | `webrtc::AudioBuffer::analysis_filter_state1` | 通过过程链接表转发对 webrtc::AudioBuffer::analysis\_filter\_state1 的调用。 | 已注释 | — |
| [0x25850](0x25850.c) | `WebRtcSpl_GetScalingSquare` | 通过过程链接表转发对 WebRtcSpl\_GetScalingSquare 的调用。 | 已注释 | — |
| [0x2585c](0x2585c.c) | `WebRtcAecm_FreeCore` | 通过过程链接表转发对 WebRtcAecm\_FreeCore 的调用。 | 已注释 | — |
| [0x25868](0x25868.c) | `webrtc::TraceImpl::StopThread` | 通过过程链接表转发对 webrtc::TraceImpl::StopThread 的调用。 | 已注释 | — |
| [0x25874](0x25874.c) | `WebRtc_available_read` | 通过过程链接表转发对 WebRtc\_available\_read 的调用。 | 已注释 | — |
| [0x25880](0x25880.c) | `WebRtcVad_Free` | 通过过程链接表转发对 WebRtcVad\_Free 的调用。 | 已注释 | — |
| [0x2588c](0x2588c.c) | `boost::detail::spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>` | 通过过程链接表转发对 boost::detail::spread\_sort\_rec 的调用。 | 已注释 | — |
| [0x25898](0x25898.c) | `webrtc::AudioBuffer::CopyLowPassToReference` | 通过过程链接表转发对 webrtc::AudioBuffer::CopyLowPassToReference 的调用。 | 已注释 | — |
| [0x258a4](0x258a4.c) | `WebRtcSpl_RandU` | 通过过程链接表转发对 WebRtcSpl\_RandU 的调用。 | 已注释 | — |
| [0x258b0](0x258b0.c) | `webrtc::Resampler::~Resampler` | 通过过程链接表转发对 webrtc::Resampler::\~Resampler 的调用。 | 已注释 | — |
| [0x258bc](0x258bc.c) | `WebRtcAec_ProcessFrame` | 通过过程链接表转发对 WebRtcAec\_ProcessFrame 的调用。 | 已注释 | — |
| [0x258c8](0x258c8.c) | `webrtc::TraceImpl::SetTraceFileImpl` | 通过过程链接表转发对 webrtc::TraceImpl::SetTraceFileImpl 的调用。 | 已注释 | — |
| [0x258d4](0x258d4.c) | `WebRtc_FreeBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_FreeBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x258e0](0x258e0.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x258ec](0x258ec.c) | `boost::detail::spread_sort_rec<unsigned_char*,int,unsigned_char>` | 通过过程链接表转发对 boost::detail::spread\_sort\_rec 的调用。 | 已注释 | — |
| [0x258fc](0x258fc.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x25908](0x25908.c) | `WebRtcVad_get_version` | 通过过程链接表转发对 WebRtcVad\_get\_version 的调用。 | 已注释 | — |
| [0x25914](0x25914.c) | `webrtc::EchoControlMobileImpl::~EchoControlMobileImpl` | 通过过程链接表转发对 webrtc::EchoControlMobileImpl::\~EchoControlMobileImpl 的调用。 | 已注释 | — |
| [0x25920](0x25920.c) | `webrtc::EventPosix::Construct` | 通过过程链接表转发对 webrtc::EventPosix::Construct 的调用。 | 已注释 | — |
| [0x2592c](0x2592c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x25938](0x25938.c) | `WebRtcVad_Allpass` | 通过过程链接表转发对 WebRtcVad\_Allpass 的调用。 | 已注释 | — |
| [0x25944](0x25944.c) | `webrtc::MapItem::MapItem` | 通过过程链接表转发对 webrtc::MapItem::MapItem 的调用。 | 已注释 | — |
| [0x25950](0x25950.c) | `webrtc::EventWrapper::Create` | 通过过程链接表转发对 webrtc::EventWrapper::Create 的调用。 | 已注释 | — |
| [0x2595c](0x2595c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x25968](0x25968.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x25974](0x25974.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x25980](0x25980.c) | `webrtc::ListWrapper::PushFrontImpl` | 通过过程链接表转发对 webrtc::ListWrapper::PushFrontImpl 的调用。 | 已注释 | — |
| [0x25990](0x25990.c) | `WebRtcSpl_UpBy2IntToShort` | 通过过程链接表转发对 WebRtcSpl\_UpBy2IntToShort 的调用。 | 已注释 | — |
| [0x259a0](0x259a0.c) | `WebRtcSpl_ZerosArrayW16` | 通过过程链接表转发对 WebRtcSpl\_ZerosArrayW16 的调用。 | 已注释 | — |
| [0x259ac](0x259ac.c) | `webrtc::AudioProcessingImpl::split_sample_rate_hz` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::split\_sample\_rate\_hz 的调用。 | 已注释 | — |
| [0x259b8](0x259b8.c) | `WebRtcVad_Init` | 通过过程链接表转发对 WebRtcVad\_Init 的调用。 | 已注释 | — |
| [0x259c4](0x259c4.c) | `webrtc::TraceImpl::SetTraceCallbackImpl` | 通过过程链接表转发对 webrtc::TraceImpl::SetTraceCallbackImpl 的调用。 | 已注释 | — |
| [0x259d0](0x259d0.c) | `<EXTERNAL>::exp` | 通过过程链接表转发对 exp 的调用。 | 已注释 | — |
| [0x259dc](0x259dc.c) | `WebRtcNsx_ProcessCore` | 通过过程链接表转发对 WebRtcNsx\_ProcessCore 的调用。 | 已注释 | — |
| [0x259e0](0x259e0.c) | `WebRtcNsx_ProcessCore` | 通过过程链接表转发对 WebRtcNsx\_ProcessCore 的调用。 | 已注释 | — |
| [0x259ec](0x259ec.c) | `webrtc::AudioBuffer::mixed_low_pass_data` | 通过过程链接表转发对 webrtc::AudioBuffer::mixed\_low\_pass\_data 的调用。 | 已注释 | — |
| [0x259f8](0x259f8.c) | `WebRtcSpl_Resample8khzTo22khz` | 通过过程链接表转发对 WebRtcSpl\_Resample8khzTo22khz 的调用。 | 已注释 | — |
| [0x25a04](0x25a04.c) | `webrtc::CriticalSectionScoped::CriticalSectionScoped` | 通过过程链接表转发对 webrtc::CriticalSectionScoped::CriticalSectionScoped 的调用。 | 已注释 | — |
| [0x25a10](0x25a10.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x25a1c](0x25a1c.c) | `std::__insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_insertion\_sort 的调用。 | 已注释 | — |
| [0x25a28](0x25a28.c) | `std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x25a34](0x25a34.c) | `<EXTERNAL>::sqrtf` | 通过过程链接表转发对 sqrtf 的调用。 | 已注释 | — |
| [0x25a50](0x25a50.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x25a5c](0x25a5c.c) | `WebRtcSpl_ResetResample16khzTo22khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample16khzTo22khz 的调用。 | 已注释 | — |
| [0x25a68](0x25a68.c) | `WebRtcNsx_DataSynthesis` | 通过过程链接表转发对 WebRtcNsx\_DataSynthesis 的调用。 | 已注释 | — |
| [0x25a74](0x25a74.c) | `WebRtcAecm_ProcessBlock` | 通过过程链接表转发对 WebRtcAecm\_ProcessBlock 的调用。 | 已注释 | — |
| [0x25a80](0x25a80.c) | `webrtc::LevelEstimatorImpl::~LevelEstimatorImpl` | 通过过程链接表转发对 webrtc::LevelEstimatorImpl::\~LevelEstimatorImpl 的调用。 | 已注释 | — |
| [0x25a8c](0x25a8c.c) | `WebRtcNsx_InitCore` | 通过过程链接表转发对 WebRtcNsx\_InitCore 的调用。 | 已注释 | — |
| [0x25a90](0x25a90.c) | `WebRtcNsx_InitCore` | 通过过程链接表转发对 WebRtcNsx\_InitCore 的调用。 | 已注释 | — |
| [0x25aa0](0x25aa0.c) | `WebRtcAgc_set_config` | 通过过程链接表转发对 WebRtcAgc\_set\_config 的调用。 | 已注释 | — |
| [0x25aac](0x25aac.c) | `WebRtc_FreeBuffer` | 通过过程链接表转发对 WebRtc\_FreeBuffer 的调用。 | 已注释 | — |
| [0x25ab8](0x25ab8.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x25ac4](0x25ac4.c) | `WebRtcAecm_InitCore` | 通过过程链接表转发对 WebRtcAecm\_InitCore 的调用。 | 已注释 | — |
| [0x25ad0](0x25ad0.c) | `webrtc::Resampler::Resampler` | 通过过程链接表转发对 webrtc::Resampler::Resampler 的调用。 | 已注释 | — |
| [0x25adc](0x25adc.c) | `webrtc::FileWrapperImpl::~FileWrapperImpl` | 通过过程链接表转发对 webrtc::FileWrapperImpl::\~FileWrapperImpl 的调用。 | 已注释 | — |
| [0x25ae8](0x25ae8.c) | `WebRtcAecm_GetEchoPath` | 通过过程链接表转发对 WebRtcAecm\_GetEchoPath 的调用。 | 已注释 | — |
| [0x25af4](0x25af4.c) | `WebRtcNsx_Process` | 通过过程链接表转发对 WebRtcNsx\_Process 的调用。 | 已注释 | — |
| [0x25b00](0x25b00.c) | `std::vector<void*,std::allocator<void*>>::_M_fill_insert` | 通过过程链接表转发对 std::vector::\_M\_fill\_insert 的调用。 | 已注释 | — |
| [0x25b0c](0x25b0c.c) | `webrtc::TraceImpl::~TraceImpl` | 通过过程链接表转发对 webrtc::TraceImpl::\~TraceImpl 的调用。 | 已注释 | — |
| [0x25b18](0x25b18.c) | `WebRtcAec_Process` | 通过过程链接表转发对 WebRtcAec\_Process 的调用。 | 已注释 | — |
| [0x25b24](0x25b24.c) | `WebRtcVad_set_mode_core` | 通过过程链接表转发对 WebRtcVad\_set\_mode\_core 的调用。 | 已注释 | — |
| [0x25b30](0x25b30.c) | `WebRtcSpl_Resample44khzTo32khz` | 通过过程链接表转发对 WebRtcSpl\_Resample44khzTo32khz 的调用。 | 已注释 | — |
| [0x25b3c](0x25b3c.c) | `WebRtcAecm_FetchFarFrame` | 通过过程链接表转发对 WebRtcAecm\_FetchFarFrame 的调用。 | 已注释 | — |
| [0x25b48](0x25b48.c) | `webrtc::AudioBuffer::low_pass_split_data` | 通过过程链接表转发对 webrtc::AudioBuffer::low\_pass\_split\_data 的调用。 | 已注释 | — |
| [0x25b54](0x25b54.c) | `WebRtc_available_write` | 通过过程链接表转发对 WebRtc\_available\_write 的调用。 | 已注释 | — |
| [0x25b60](0x25b60.c) | `webrtc::EchoCancellationImpl::EchoCancellationImpl` | 通过过程链接表转发对 webrtc::EchoCancellationImpl::EchoCancellationImpl 的调用。 | 已注释 | — |
| [0x25b6c](0x25b6c.c) | `boost::detail::spread_sort_rec<unsigned_short*,int,unsigned_short>` | 通过过程链接表转发对 boost::detail::spread\_sort\_rec 的调用。 | 已注释 | — |
| [0x25b78](0x25b78.c) | `webrtc::AudioBuffer::samples_per_split_channel` | 通过过程链接表转发对 webrtc::AudioBuffer::samples\_per\_split\_channel 的调用。 | 已注释 | — |
| [0x25b84](0x25b84.c) | `webrtc::GainControlImpl::GainControlImpl` | 通过过程链接表转发对 webrtc::GainControlImpl::GainControlImpl 的调用。 | 已注释 | — |
| [0x25b90](0x25b90.c) | `WebRtc_MeanEstimatorFix` | 通过过程链接表转发对 WebRtc\_MeanEstimatorFix 的调用。 | 已注释 | — |
| [0x25b9c](0x25b9c.c) | `webrtc::TraceImpl::AddMessage` | 通过过程链接表转发对 webrtc::TraceImpl::AddMessage 的调用。 | 已注释 | — |
| [0x25ba8](0x25ba8.c) | `webrtc::ListWrapper::~ListWrapper` | 通过过程链接表转发对 webrtc::ListWrapper::\~ListWrapper 的调用。 | 已注释 | — |
| [0x25bb4](0x25bb4.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x25bc0](0x25bc0.c) | `<EXTERNAL>::std::_Rb_tree_rebalance_for_erase` | 通过过程链接表转发对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 已注释 | — |
| [0x25bcc](0x25bcc.c) | `WebRtc_FreeDelayEstimator` | 通过过程链接表转发对 WebRtc\_FreeDelayEstimator 的调用。 | 已注释 | — |
| [0x25bd8](0x25bd8.c) | `webrtc::SplittingFilterSynthesis` | 通过过程链接表转发对 webrtc::SplittingFilterSynthesis 的调用。 | 已注释 | — |
| [0x25be4](0x25be4.c) | `webrtc::RWLockWrapper::~RWLockWrapper` | 通过过程链接表转发对 webrtc::RWLockWrapper::\~RWLockWrapper 的调用。 | 已注释 | — |
| [0x25bf0](0x25bf0.c) | `WebRtcAec_get_error_code` | 通过过程链接表转发对 WebRtcAec\_get\_error\_code 的调用。 | 已注释 | — |
| [0x25bfc](0x25bfc.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x25c08](0x25c08.c) | `WebRtc_rdft` | 通过过程链接表转发对 WebRtc\_rdft 的调用。 | 已注释 | — |
| [0x25c14](0x25c14.c) | `webrtc::AudioProcessingImpl::stream_data_changed` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::stream\_data\_changed 的调用。 | 已注释 | — |
| [0x25c20](0x25c20.c) | `std::vector<char*,std::allocator<char*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x25c2c](0x25c2c.c) | `webrtc::ThreadPosix::Create` | 通过过程链接表转发对 webrtc::ThreadPosix::Create 的调用。 | 已注释 | — |
| [0x25c30](0x25c30.c) | `webrtc::ThreadPosix::Create` | 通过过程链接表转发对 webrtc::ThreadPosix::Create 的调用。 | 已注释 | — |
| [0x25c3c](0x25c3c.c) | `webrtc::TraceImpl::CreateFileName` | 通过过程链接表转发对 webrtc::TraceImpl::CreateFileName 的调用。 | 已注释 | — |
| [0x25c48](0x25c48.c) | `WebRtcAec_BufferFarend` | 通过过程链接表转发对 WebRtcAec\_BufferFarend 的调用。 | 已注释 | — |
| [0x25c54](0x25c54.c) | `webrtc::TracePosix::~TracePosix` | 通过过程链接表转发对 webrtc::TracePosix::\~TracePosix 的调用。 | 已注释 | — |
| [0x25c60](0x25c60.c) | `WebRtcAecm_Init` | 通过过程链接表转发对 WebRtcAecm\_Init 的调用。 | 已注释 | — |
| [0x25c6c](0x25c6c.c) | `WebRtcVad_HpOutput` | 通过过程链接表转发对 WebRtcVad\_HpOutput 的调用。 | 已注释 | — |
| [0x25c78](0x25c78.c) | `webrtc::AudioBuffer::synthesis_filter_state2` | 通过过程链接表转发对 webrtc::AudioBuffer::synthesis\_filter\_state2 的调用。 | 已注释 | — |
| [0x25c84](0x25c84.c) | `WebRtcSpl_CopyFromEndW16` | 通过过程链接表转发对 WebRtcSpl\_CopyFromEndW16 的调用。 | 已注释 | — |
| [0x25c90](0x25c90.c) | `webrtc::NoiseSuppressionImpl::NoiseSuppressionImpl` | 通过过程链接表转发对 webrtc::NoiseSuppressionImpl::NoiseSuppressionImpl 的调用。 | 已注释 | — |
| [0x25c9c](0x25c9c.c) | `webrtc::FileWrapperImpl::FileWrapperImpl` | 通过过程链接表转发对 webrtc::FileWrapperImpl::FileWrapperImpl 的调用。 | 已注释 | — |
| [0x25cac](0x25cac.c) | `WebRtcAecm_set_config` | 通过过程链接表转发对 WebRtcAecm\_set\_config 的调用。 | 已注释 | — |
| [0x25cb8](0x25cb8.c) | `webrtc::CriticalSectionWrapper::CreateCriticalSection` | 通过过程链接表转发对 webrtc::CriticalSectionWrapper::CreateCriticalSection 的调用。 | 已注释 | — |
| [0x25cc4](0x25cc4.c) | `WebRtcAgc_UpdateAgcThresholds` | 通过过程链接表转发对 WebRtcAgc\_UpdateAgcThresholds 的调用。 | 已注释 | — |
| [0x25cd0](0x25cd0.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x25cdc](0x25cdc.c) | `WebRtcAgc_CalculateGainTable` | 通过过程链接表转发对 WebRtcAgc\_CalculateGainTable 的调用。 | 已注释 | — |
| [0x25ce8](0x25ce8.c) | `WebRtcAecm_Create` | 通过过程链接表转发对 WebRtcAecm\_Create 的调用。 | 已注释 | — |
| [0x25cf4](0x25cf4.c) | `webrtc::ThreadPosix::Run` | 通过过程链接表转发对 webrtc::ThreadPosix::Run 的调用。 | 已注释 | — |
| [0x25d00](0x25d00.c) | `<EXTERNAL>::cos` | 通过过程链接表转发对 cos 的调用。 | 已注释 | — |
| [0x25d0c](0x25d0c.c) | `WebRtcAgc_AddFarend` | 通过过程链接表转发对 WebRtcAgc\_AddFarend 的调用。 | 已注释 | — |
| [0x25d18](0x25d18.c) | `WebRtcAec_FreeAec` | 通过过程链接表转发对 WebRtcAec\_FreeAec 的调用。 | 已注释 | — |
| [0x25d24](0x25d24.c) | `WebRtcAecm_CalcStepSize` | 通过过程链接表转发对 WebRtcAecm\_CalcStepSize 的调用。 | 已注释 | — |
| [0x25d30](0x25d30.c) | `<EXTERNAL>::pthread_rwlock_destroy` | 通过过程链接表转发对 pthread\_rwlock\_destroy 的调用。 | 已注释 | — |
| [0x25d3c](0x25d3c.c) | `WebRtcVad_set_mode` | 通过过程链接表转发对 WebRtcVad\_set\_mode 的调用。 | 已注释 | — |
| [0x25d48](0x25d48.c) | `webrtc::CpuLinux::GetData` | 通过过程链接表转发对 webrtc::CpuLinux::GetData 的调用。 | 已注释 | — |
| [0x25d54](0x25d54.c) | `webrtc::EventPosix::~EventPosix` | 通过过程链接表转发对 webrtc::EventPosix::\~EventPosix 的调用。 | 已注释 | — |
| [0x25d60](0x25d60.c) | `webrtc::ProcessingComponent::handle` | 通过过程链接表转发对 webrtc::ProcessingComponent::handle 的调用。 | 已注释 | — |
| [0x25d6c](0x25d6c.c) | `webrtc::ThreadPosix::Construct` | 通过过程链接表转发对 webrtc::ThreadPosix::Construct 的调用。 | 已注释 | — |
| [0x25d78](0x25d78.c) | `std::vector<webrtc::SortKey<unsigned_int>*,std::allocator<webrtc::SortKey<unsigned_int>*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x25d84](0x25d84.c) | `webrtc::TraceImpl::WriteToFile` | 通过过程链接表转发对 webrtc::TraceImpl::WriteToFile 的调用。 | 已注释 | — |
| [0x25d90](0x25d90.c) | `WebRtcAgc_ZeroCtrl` | 通过过程链接表转发对 WebRtcAgc\_ZeroCtrl 的调用。 | 已注释 | — |
| [0x25d9c](0x25d9c.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x25da8](0x25da8.c) | `webrtc::SplittingFilterAnalysis` | 通过过程链接表转发对 webrtc::SplittingFilterAnalysis 的调用。 | 已注释 | — |
| [0x25db4](0x25db4.c) | `webrtc::GainControlImpl::AnalyzeCaptureAudio` | 通过过程链接表转发对 webrtc::GainControlImpl::AnalyzeCaptureAudio 的调用。 | 已注释 | — |
| [0x25dc0](0x25dc0.c) | `std::__adjust_heap<unsigned_char*,int,unsigned_char,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x25dcc](0x25dcc.c) | `std::__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x25dd8](0x25dd8.c) | `webrtc::VoiceDetectionImpl::~VoiceDetectionImpl` | 通过过程链接表转发对 webrtc::VoiceDetectionImpl::\~VoiceDetectionImpl 的调用。 | 已注释 | — |
| [0x25de4](0x25de4.c) | `WebRtcSpl_Energy` | 通过过程链接表转发对 WebRtcSpl\_Energy 的调用。 | 已注释 | — |
| [0x25df0](0x25df0.c) | `WebRtcSpl_UpBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_UpBy2ShortToInt 的调用。 | 已注释 | — |
| [0x25dfc](0x25dfc.c) | `WebRtcNsx_ComputeSpectralFlatness` | 通过过程链接表转发对 WebRtcNsx\_ComputeSpectralFlatness 的调用。 | 已注释 | — |
| [0x25e08](0x25e08.c) | `webrtc::ListItem::ListItem` | 通过过程链接表转发对 webrtc::ListItem::ListItem 的调用。 | 已注释 | — |
| [0x25e14](0x25e14.c) | `std::swap<webrtc::SortKey<long_long>>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x25e20](0x25e20.c) | `<EXTERNAL>::log` | 通过过程链接表转发对 log 的调用。 | 已注释 | — |
| [0x25e2c](0x25e2c.c) | `webrtc::scoped_array<webrtc::AudioChannel>::~scoped_array` | 通过过程链接表转发对 webrtc::scoped\_array::\~scoped\_array 的调用。 | 已注释 | — |
| [0x25e38](0x25e38.c) | `WebRtcAec_get_echo_status` | 通过过程链接表转发对 WebRtcAec\_get\_echo\_status 的调用。 | 已注释 | — |
| [0x25e44](0x25e44.c) | `<EXTERNAL>::pow` | 通过过程链接表转发对 pow 的调用。 | 已注释 | — |
| [0x25e50](0x25e50.c) | `webrtc::ProcessingComponent::num_handles` | 通过过程链接表转发对 webrtc::ProcessingComponent::num\_handles 的调用。 | 已注释 | — |
| [0x25e60](0x25e60.c) | `webrtc::AudioBuffer::data` | 通过过程链接表转发对 webrtc::AudioBuffer::data 的调用。 | 已注释 | — |
| [0x25e6c](0x25e6c.c) | `webrtc::TraceImpl::CreateInstance` | 通过过程链接表转发对 webrtc::TraceImpl::CreateInstance 的调用。 | 已注释 | — |
| [0x25e78](0x25e78.c) | `WebRtcNsx_SpeechNoiseProb` | 通过过程链接表转发对 WebRtcNsx\_SpeechNoiseProb 的调用。 | 已注释 | — |
| [0x25e84](0x25e84.c) | `webrtc::HighPassFilterImpl::~HighPassFilterImpl` | 通过过程链接表转发对 webrtc::HighPassFilterImpl::\~HighPassFilterImpl 的调用。 | 已注释 | — |
| [0x25e90](0x25e90.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x25e9c](0x25e9c.c) | `webrtc::AudioBuffer::low_pass_reference` | 通过过程链接表转发对 webrtc::AudioBuffer::low\_pass\_reference 的调用。 | 已注释 | — |
| [0x25ea8](0x25ea8.c) | `webrtc::AudioBuffer::set_activity` | 通过过程链接表转发对 webrtc::AudioBuffer::set\_activity 的调用。 | 已注释 | — |
| [0x25eb4](0x25eb4.c) | `WebRtcAgc_SpeakerInactiveCtrl` | 通过过程链接表转发对 WebRtcAgc\_SpeakerInactiveCtrl 的调用。 | 已注释 | — |
| [0x25ec0](0x25ec0.c) | `WebRtcAec_FreeResampler` | 通过过程链接表转发对 WebRtcAec\_FreeResampler 的调用。 | 已注释 | — |
| [0x25ecc](0x25ecc.c) | `webrtc::MapItem::~MapItem` | 通过过程链接表转发对 webrtc::MapItem::\~MapItem 的调用。 | 已注释 | — |
| [0x25ed8](0x25ed8.c) | `webrtc::TraceImpl::TraceCheck` | 通过过程链接表转发对 webrtc::TraceImpl::TraceCheck 的调用。 | 已注释 | — |
| [0x25ee4](0x25ee4.c) | `webrtc::AudioBuffer::analysis_filter_state2` | 通过过程链接表转发对 webrtc::AudioBuffer::analysis\_filter\_state2 的调用。 | 已注释 | — |
| [0x25ef0](0x25ef0.c) | `WebRtcVad_CalcVad32khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad32khz 的调用。 | 已注释 | — |
| [0x25efc](0x25efc.c) | `<EXTERNAL>::log10` | 通过过程链接表转发对 log10 的调用。 | 已注释 | — |
| [0x25f08](0x25f08.c) | `webrtc::ThreadPosix::~ThreadPosix` | 通过过程链接表转发对 webrtc::ThreadPosix::\~ThreadPosix 的调用。 | 已注释 | — |
| [0x25f14](0x25f14.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x25f20](0x25f20.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x25f2c](0x25f2c.c) | `WebRtcVad_CalcVad8khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad8khz 的调用。 | 已注释 | — |
| [0x25f38](0x25f38.c) | `WebRtcAecm_CreateCore` | 通过过程链接表转发对 WebRtcAecm\_CreateCore 的调用。 | 已注释 | — |
| [0x25f44](0x25f44.c) | `WebRtcSpl_ResetResample48khzTo16khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample48khzTo16khz 的调用。 | 已注释 | — |
| [0x25f50](0x25f50.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x25f5c](0x25f5c.c) | `WebRtcSpl_DivU32U16` | 通过过程链接表转发对 WebRtcSpl\_DivU32U16 的调用。 | 已注释 | — |
| [0x25f68](0x25f68.c) | `boost::detail::get_max_count` | 通过过程链接表转发对 boost::detail::get\_max\_count 的调用。 | 已注释 | — |
| [0x25f74](0x25f74.c) | `<EXTERNAL>::__cxa_guard_abort` | 通过过程链接表转发对 \_\_cxa\_guard\_abort 的调用。 | 已注释 | — |
| [0x25f80](0x25f80.c) | `<EXTERNAL>::sincosf` | 通过过程链接表转发对 sincosf 的调用。 | 已注释 | — |
| [0x25f8c](0x25f8c.c) | `std::vector<webrtc::SortKey<char>*,std::allocator<webrtc::SortKey<char>*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x25f98](0x25f98.c) | `WebRtcNsx_get_version` | 通过过程链接表转发对 WebRtcNsx\_get\_version 的调用。 | 已注释 | — |
| [0x25fa4](0x25fa4.c) | `WebRtcSpl_ComplexBitReverse` | 通过过程链接表转发对 WebRtcSpl\_ComplexBitReverse 的调用。 | 已注释 | — |
| [0x25fb4](0x25fb4.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x25fc0](0x25fc0.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x25fcc](0x25fcc.c) | `WebRtcNsx_Create` | 通过过程链接表转发对 WebRtcNsx\_Create 的调用。 | 已注释 | — |
| [0x25fd8](0x25fd8.c) | `webrtc::MapWrapper::Erase` | 通过过程链接表转发对 webrtc::MapWrapper::Erase 的调用。 | 已注释 | — |
| [0x25fe4](0x25fe4.c) | `boost::detail::get_log_divisor` | 通过过程链接表转发对 boost::detail::get\_log\_divisor 的调用。 | 已注释 | — |
| [0x25ff0](0x25ff0.c) | `webrtc::GainControlImpl::ProcessRenderAudio` | 通过过程链接表转发对 webrtc::GainControlImpl::ProcessRenderAudio 的调用。 | 已注释 | — |
| [0x25ffc](0x25ffc.c) | `<EXTERNAL>::pthread_setschedparam` | 通过过程链接表转发对 pthread\_setschedparam 的调用。 | 已注释 | — |
| [0x26008](0x26008.c) | `WebRtcNsx_set_policy_core` | 通过过程链接表转发对 WebRtcNsx\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x2600c](0x2600c.c) | `WebRtcNsx_set_policy_core` | 通过过程链接表转发对 WebRtcNsx\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x26018](0x26018.c) | `WebRtcVad_Downsampling` | 通过过程链接表转发对 WebRtcVad\_Downsampling 的调用。 | 已注释 | — |
| [0x26024](0x26024.c) | `aec_rdft_init` | 通过过程链接表转发对 aec\_rdft\_init 的调用。 | 已注释 | — |
| [0x26030](0x26030.c) | `WebRtcAecm_AsymFilt` | 通过过程链接表转发对 WebRtcAecm\_AsymFilt 的调用。 | 已注释 | — |
| [0x2603c](0x2603c.c) | `webrtc::AudioProcessingImpl::~AudioProcessingImpl` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::\~AudioProcessingImpl 的调用。 | 已注释 | — |
| [0x26048](0x26048.c) | `webrtc::MapWrapper::First` | 通过过程链接表转发对 webrtc::MapWrapper::First 的调用。 | 已注释 | — |
| [0x26054](0x26054.c) | `webrtc::CriticalSectionPosix::CriticalSectionPosix` | 通过过程链接表转发对 webrtc::CriticalSectionPosix::CriticalSectionPosix 的调用。 | 已注释 | — |
| [0x26060](0x26060.c) | `WebRtcNs_ComputeSpectralFlatness` | 通过过程链接表转发对 WebRtcNs\_ComputeSpectralFlatness 的调用。 | 已注释 | — |
| [0x2606c](0x2606c.c) | `WebRtcAec_GetDelayMetrics` | 通过过程链接表转发对 WebRtcAec\_GetDelayMetrics 的调用。 | 已注释 | — |
| [0x26078](0x26078.c) | `webrtc::ListWrapper::Empty` | 通过过程链接表转发对 webrtc::ListWrapper::Empty 的调用。 | 已注释 | — |
| [0x26084](0x26084.c) | `WebRtcNs_SpeechNoiseProb` | 通过过程链接表转发对 WebRtcNs\_SpeechNoiseProb 的调用。 | 已注释 | — |
| [0x26094](0x26094.c) | `WebRtcSpl_DownBy2IntToShort` | 通过过程链接表转发对 WebRtcSpl\_DownBy2IntToShort 的调用。 | 已注释 | — |
| [0x260a0](0x260a0.c) | `WebRtcAec_GetMetrics` | 通过过程链接表转发对 WebRtcAec\_GetMetrics 的调用。 | 已注释 | — |
| [0x260ac](0x260ac.c) | `<EXTERNAL>::memmem` | 通过过程链接表转发对 memmem 的调用。 | 已注释 | — |
| [0x260b8](0x260b8.c) | `WebRtcAec_Create` | 通过过程链接表转发对 WebRtcAec\_Create 的调用。 | 已注释 | — |
| [0x260c8](0x260c8.c) | `WebRtcAec_Free` | 通过过程链接表转发对 WebRtcAec\_Free 的调用。 | 已注释 | — |
| [0x260d4](0x260d4.c) | `std::__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x260e0](0x260e0.c) | `std::vector<unsigned_int*,std::allocator<unsigned_int*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x260ec](0x260ec.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x260f8](0x260f8.c) | `WebRtcVad_FindMinimum` | 通过过程链接表转发对 WebRtcVad\_FindMinimum 的调用。 | 已注释 | — |
| [0x26104](0x26104.c) | `WebRtcNs_InitCore` | 通过过程链接表转发对 WebRtcNs\_InitCore 的调用。 | 已注释 | — |
| [0x26108](0x26108.c) | `WebRtcNs_InitCore` | 通过过程链接表转发对 WebRtcNs\_InitCore 的调用。 | 已注释 | — |
| [0x26114](0x26114.c) | `WebRtcSpl_32khzTo22khzIntToInt` | 通过过程链接表转发对 WebRtcSpl\_32khzTo22khzIntToInt 的调用。 | 已注释 | — |
| [0x26130](0x26130.c) | `webrtc::AudioBuffer::CopyAndMix` | 通过过程链接表转发对 webrtc::AudioBuffer::CopyAndMix 的调用。 | 已注释 | — |
| [0x2613c](0x2613c.c) | `WebRtcNsx_DataAnalysis` | 通过过程链接表转发对 WebRtcNsx\_DataAnalysis 的调用。 | 已注释 | — |
| [0x26148](0x26148.c) | `webrtc::AudioBuffer::Mix` | 通过过程链接表转发对 webrtc::AudioBuffer::Mix 的调用。 | 已注释 | — |
| [0x26154](0x26154.c) | `webrtc::EchoCancellationImpl::~EchoCancellationImpl` | 通过过程链接表转发对 webrtc::EchoCancellationImpl::\~EchoCancellationImpl 的调用。 | 已注释 | — |
| [0x26160](0x26160.c) | `WebRtcSpl_SqrtFloor` | 通过过程链接表转发对 WebRtcSpl\_SqrtFloor 的调用。 | 已注释 | — |
| [0x2616c](0x2616c.c) | `WebRtcSpl_ComplexFFT` | 通过过程链接表转发对 WebRtcSpl\_ComplexFFT 的调用。 | 已注释 | — |
| [0x26178](0x26178.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x26184](0x26184.c) | `webrtc::AudioBuffer::~AudioBuffer` | 通过过程链接表转发对 webrtc::AudioBuffer::\~AudioBuffer 的调用。 | 已注释 | — |
| [0x26190](0x26190.c) | `webrtc::AudioBuffer::AudioBuffer` | 通过过程链接表转发对 webrtc::AudioBuffer::AudioBuffer 的调用。 | 已注释 | — |
| [0x261ac](0x261ac.c) | `WebRtc_CreateBuffer` | 通过过程链接表转发对 WebRtc\_CreateBuffer 的调用。 | 已注释 | — |
| [0x261b8](0x261b8.c) | `WebRtcSpl_DivW32W16` | 通过过程链接表转发对 WebRtcSpl\_DivW32W16 的调用。 | 已注释 | — |
| [0x261c4](0x261c4.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x261d0](0x261d0.c) | `std::__adjust_heap<unsigned_long_long*,int,unsigned_long_long,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x261dc](0x261dc.c) | `webrtc::LevelEstimatorImpl::ProcessStream` | 通过过程链接表转发对 webrtc::LevelEstimatorImpl::ProcessStream 的调用。 | 已注释 | — |
| [0x261e8](0x261e8.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x261f4](0x261f4.c) | `WebRtcAecm_get_version` | 通过过程链接表转发对 WebRtcAecm\_get\_version 的调用。 | 已注释 | — |
| [0x26200](0x26200.c) | `webrtc::AudioProcessingImpl::synthesis_needed` | 通过过程链接表转发对 webrtc::AudioProcessingImpl::synthesis\_needed 的调用。 | 已注释 | — |
| [0x2620c](0x2620c.c) | `WebRtcAecm_echo_path_size_bytes` | 通过过程链接表转发对 WebRtcAecm\_echo\_path\_size\_bytes 的调用。 | 已注释 | — |
| [0x26210](0x26210.c) | `WebRtcAecm_echo_path_size_bytes` | 通过过程链接表转发对 WebRtcAecm\_echo\_path\_size\_bytes 的调用。 | 已注释 | — |
| [0x2621c](0x2621c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x26228](0x26228.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x26244](0x26244.c) | `std::__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>` | 通过过程链接表转发对 std::\_\_adjust\_heap 的调用。 | 已注释 | — |
| [0x26250](0x26250.c) | `WebRtc_WriteBuffer` | 通过过程链接表转发对 WebRtc\_WriteBuffer 的调用。 | 已注释 | — |
| [0x2625c](0x2625c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x26268](0x26268.c) | `webrtc::Trace::ReturnTrace` | 通过过程链接表转发对 webrtc::Trace::ReturnTrace 的调用。 | 已注释 | — |
| [0x26274](0x26274.c) | `WebRtcSpl_Resample22khzTo8khz` | 通过过程链接表转发对 WebRtcSpl\_Resample22khzTo8khz 的调用。 | 已注释 | — |
| [0x26280](0x26280.c) | `webrtc::ConditionVariablePosix::Create` | 通过过程链接表转发对 webrtc::ConditionVariablePosix::Create 的调用。 | 已注释 | — |
| [0x26284](0x26284.c) | `webrtc::ConditionVariablePosix::Create` | 通过过程链接表转发对 webrtc::ConditionVariablePosix::Create 的调用。 | 已注释 | — |
| [0x26290](0x26290.c) | `webrtc::ThreadPosix::ThreadPosix` | 通过过程链接表转发对 webrtc::ThreadPosix::ThreadPosix 的调用。 | 已注释 | — |
| [0x2629c](0x2629c.c) | `WebRtcAecm_Process` | 通过过程链接表转发对 WebRtcAecm\_Process 的调用。 | 已注释 | — |
| [0x262a8](0x262a8.c) | `WebRtcSpl_MaxAbsValueW16` | 通过过程链接表转发对 WebRtcSpl\_MaxAbsValueW16 的调用。 | 已注释 | — |
| [0x262b4](0x262b4.c) | `WebRtcSpl_ResetResample16khzTo48khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample16khzTo48khz 的调用。 | 已注释 | — |
| [0x262c0](0x262c0.c) | `webrtc::EventPosix::StopTimer` | 通过过程链接表转发对 webrtc::EventPosix::StopTimer 的调用。 | 已注释 | — |
| [0x262cc](0x262cc.c) | `webrtc::ConditionVariablePosix::~ConditionVariablePosix` | 通过过程链接表转发对 webrtc::ConditionVariablePosix::\~ConditionVariablePosix 的调用。 | 已注释 | — |
| [0x262d8](0x262d8.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x262e4](0x262e4.c) | `WebRtcAecm_BufferFarend` | 通过过程链接表转发对 WebRtcAecm\_BufferFarend 的调用。 | 已注释 | — |
| [0x262f0](0x262f0.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x262fc](0x262fc.c) | `WebRtcAgc_Process` | 通过过程链接表转发对 WebRtcAgc\_Process 的调用。 | 已注释 | — |
| [0x26308](0x26308.c) | `webrtc::ProcessingComponent::EnableComponent` | 通过过程链接表转发对 webrtc::ProcessingComponent::EnableComponent 的调用。 | 已注释 | — |
| [0x26324](0x26324.c) | `WebRtcAecm_UpdateChannel` | 通过过程链接表转发对 WebRtcAecm\_UpdateChannel 的调用。 | 已注释 | — |
| [0x26330](0x26330.c) | `webrtc::AudioChannel::AudioChannel` | 通过过程链接表转发对 webrtc::AudioChannel::AudioChannel 的调用。 | 已注释 | — |
| [0x2633c](0x2633c.c) | `WebRtc_CreateDelayEstimator` | 通过过程链接表转发对 WebRtc\_CreateDelayEstimator 的调用。 | 已注释 | — |
| [0x26348](0x26348.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x2636c](0x2636c.c) | `FUN_0002636c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26398](0x26398.c) | `FUN_00026398` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x263cc](0x263cc.c) | `_FINI_0` | ELF 退出清理，0x5c8d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x24d18 调用 \_\_cxa\_finalize，再调用 0x2636c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x2640c](0x2640c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26410](0x26410.c) | `webrtc::Resampler::Resampler` | 构造 Resampler 对象。 | 已注释 | — |
| [0x26434](0x26434.c) | `webrtc::Resampler::~Resampler` | 析构 Resampler 对象。 | 已注释 | — |
| [0x26488](0x26488.c) | `webrtc::Resampler::Reset` | 实现 Reset：清理、释放相关资源或注销对象；调用 webrtc::Resampler::Reset、free、Resampler、operator\_delete、FUN\_00043c3c，操作全局量 LAB\_000265da、LAB\_000265e4，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2688a](0x2688a.c) | `webrtc::Resampler::Resampler` | 构造 Resampler 对象。 | 已注释 | — |
| [0x268b8](0x268b8.c) | `webrtc::Resampler::ResetIfNeeded` | 实现 ResetIfNeeded：清理、释放相关资源或注销对象；调用 webrtc::Resampler::ResetIfNeeded、Reset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x268f4](0x268f4.c) | `webrtc::Resampler::Push` | 实现 Push：设置、写入或发送数据；调用 webrtc::Resampler::Push、malloc、free、memcpy、WebRtcSpl\_UpsampleBy2，操作全局量 LAB\_000269b8、LAB\_000269f8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x272ac](0x272ac.c) | `webrtc::Resampler::Insert` | 实现 Insert：设置、写入或发送数据；调用 webrtc::Resampler::Insert、FUN\_000439a8、realloc、FUN\_00043c3c、Push，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x273c0](0x273c0.c) | `webrtc::Resampler::Pull` | 实现 Pull：处理相关业务逻辑；调用 webrtc::Resampler::Pull、memcpy、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x273fc](0x273fc.c) | `WebRtcSpl_AutoCorrToReflCoef` | 实现 WebRtcSpl\_AutoCorrToReflCoef：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff8000、0xff800000、0xf8000000。 | 已确认（静态）、重点复核 | — |
| [0x2758c](0x2758c.c) | `WebRtcSpl_AutoCorrelation` | 实现 WebRtcSpl\_AutoCorrelation：处理相关业务逻辑；调用 WebRtcSpl\_MaxAbsValueW16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27678](0x27678.c) | `WebRtcSpl_ComplexFFT` | 实现 WebRtcSpl\_ComplexFFT：处理相关业务逻辑；操作全局量 DAT\_00043e60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27824](0x27824.c) | `WebRtcSpl_ComplexIFFT` | 实现 WebRtcSpl\_ComplexIFFT：处理相关业务逻辑；调用 WebRtcSpl\_MaxAbsValueW16，操作全局量 DAT\_00043e60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27a08](0x27a08.c) | `WebRtcSpl_ComplexBitReverse` | 实现 WebRtcSpl\_ComplexBitReverse：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a56](0x27a56.c) | `WebRtcSpl_MemSetW16` | 实现 WebRtcSpl\_MemSetW16：设置、写入或发送数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a64](0x27a64.c) | `WebRtcSpl_MemSetW32` | 实现 WebRtcSpl\_MemSetW32：设置、写入或发送数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a72](0x27a72.c) | `WebRtcSpl_MemCpyReversedOrder` | 实现 WebRtcSpl\_MemCpyReversedOrder：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a8a](0x27a8a.c) | `WebRtcSpl_CopyFromEndW16` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x27aa0](0x27aa0.c) | `WebRtcSpl_ZerosArrayW16` | 实现 WebRtcSpl\_ZerosArrayW16：处理相关业务逻辑；调用 WebRtcSpl\_MemSetW16，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ab0](0x27ab0.c) | `WebRtcSpl_ZerosArrayW32` | 实现 WebRtcSpl\_ZerosArrayW32：处理相关业务逻辑；调用 WebRtcSpl\_MemSetW32，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ac0](0x27ac0.c) | `WebRtcSpl_OnesArrayW16` | 实现 WebRtcSpl\_OnesArrayW16：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ada](0x27ada.c) | `WebRtcSpl_OnesArrayW32` | 实现 WebRtcSpl\_OnesArrayW32：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27af4](0x27af4.c) | `WebRtcSpl_CrossCorrelation` | 实现 WebRtcSpl\_CrossCorrelation：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b3e](0x27b3e.c) | `WebRtcSpl_DivU32U16` | 实现 WebRtcSpl\_DivU32U16：处理相关业务逻辑；调用 FUN\_00043730，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b4e](0x27b4e.c) | `WebRtcSpl_DivW32W16` | 实现 WebRtcSpl\_DivW32W16：处理相关业务逻辑；调用 FUN\_000439a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b5e](0x27b5e.c) | `WebRtcSpl_DivW32W16ResW16` | 实现 WebRtcSpl\_DivW32W16ResW16：处理相关业务逻辑；调用 FUN\_000439a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b70](0x27b70.c) | `WebRtcSpl_DivResultInQ31` | 实现 WebRtcSpl\_DivResultInQ31：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ba6](0x27ba6.c) | `WebRtcSpl_DivW32HiLow` | 实现 WebRtcSpl\_DivW32HiLow：处理相关业务逻辑；调用 WebRtcSpl\_DivW32W16，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27bf8](0x27bf8.c) | `WebRtcSpl_DotProductWithScale` | 实现 WebRtcSpl\_DotProductWithScale：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27c1c](0x27c1c.c) | `WebRtcSpl_DownsampleFast` | 实现 WebRtcSpl\_DownsampleFast：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x800、0x8000000。 | 已确认（静态）、重点复核 | — |
| [0x27ca4](0x27ca4.c) | `WebRtcSpl_Energy` | 实现 WebRtcSpl\_Energy：处理相关业务逻辑；调用 WebRtcSpl\_GetScalingSquare，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27cd2](0x27cd2.c) | `WebRtcSpl_FilterAR` | 实现 WebRtcSpl\_FilterAR：处理相关业务逻辑；调用 WebRtcSpl\_CopyFromEndW16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e08](0x27e08.c) | `WebRtcSpl_FilterARFastQ12` | 实现 WebRtcSpl\_FilterARFastQ12：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000000、0x7fff7fe、0x7fff7ff。 | 已确认（静态）、重点复核 | — |
| [0x27e68](0x27e68.c) | `WebRtcSpl_FilterMAFastQ12` | 实现 WebRtcSpl\_FilterMAFastQ12：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000000、0x7fff7fe、0x7fff7ff。 | 已确认（静态）、重点复核 | — |
| [0x27ebc](0x27ebc.c) | `WebRtcSpl_GetHanningWindow` | 实现 WebRtcSpl\_GetHanningWindow：查询、读取或获取所需数据；调用 WebRtcSpl\_DivW32W16，操作全局量 DAT\_00044660，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27f00](0x27f00.c) | `WebRtcSpl_GetScalingSquare` | 实现 WebRtcSpl\_GetScalingSquare：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff0000、0xff00、0xffff8000。 | 已确认（静态）、重点复核 | — |
| [0x27fb8](0x27fb8.c) | `WebRtcSpl_ScaleAndAddVectorsWithRound` | 实现 WebRtcSpl\_ScaleAndAddVectorsWithRound：设置、写入或发送数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ff8](0x27ff8.c) | `WebRtcSpl_ReverseOrderMultArrayElements` | 实现 WebRtcSpl\_ReverseOrderMultArrayElements：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2801c](0x2801c.c) | `WebRtcSpl_ElementwiseVectorMult` | 实现 WebRtcSpl\_ElementwiseVectorMult：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28040](0x28040.c) | `WebRtcSpl_AddVectorsAndShift` | 实现 WebRtcSpl\_AddVectorsAndShift：设置、写入或发送数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28060](0x28060.c) | `WebRtcSpl_AddAffineVectorToVector` | 实现 WebRtcSpl\_AddAffineVectorToVector：设置、写入或发送数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28088](0x28088.c) | `WebRtcSpl_AffineTransformVector` | 实现 WebRtcSpl\_AffineTransformVector：转换、编码或序列化数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x280aa](0x280aa.c) | `FUN_000280aa` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff8000、0xff800000、0xf8000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x280f0](0x280f0.c) | `WebRtcSpl_LevinsonDurbin` | 实现 WebRtcSpl\_LevinsonDurbin：处理相关业务逻辑；调用 FUN\_000280aa、WebRtcSpl\_DivW32HiLow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x283b8](0x283b8.c) | `WebRtcSpl_LpcToReflCoef` | 实现 WebRtcSpl\_LpcToReflCoef：处理相关业务逻辑；调用 WebRtcSpl\_DivW32W16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28464](0x28464.c) | `WebRtcSpl_MaxAbsValueW16` | 实现 WebRtcSpl\_MaxAbsValueW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0x7ffe、0x7fff。 | 已确认（静态）、重点复核 | — |
| [0x28492](0x28492.c) | `WebRtcSpl_MaxAbsIndexW16` | 实现 WebRtcSpl\_MaxAbsIndexW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x284ca](0x284ca.c) | `WebRtcSpl_MaxAbsValueW32` | 实现 WebRtcSpl\_MaxAbsValueW32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x284ec](0x284ec.c) | `WebRtcSpl_MaxValueW16` | 实现 WebRtcSpl\_MaxValueW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2850c](0x2850c.c) | `WebRtcSpl_MaxIndexW16` | 实现 WebRtcSpl\_MaxIndexW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28534](0x28534.c) | `WebRtcSpl_MaxValueW32` | 实现 WebRtcSpl\_MaxValueW32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28552](0x28552.c) | `WebRtcSpl_MaxIndexW32` | 实现 WebRtcSpl\_MaxIndexW32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28578](0x28578.c) | `WebRtcSpl_MinValueW16` | 实现 WebRtcSpl\_MinValueW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28598](0x28598.c) | `WebRtcSpl_MinIndexW16` | 实现 WebRtcSpl\_MinIndexW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x285c0](0x285c0.c) | `WebRtcSpl_MinValueW32` | 实现 WebRtcSpl\_MinValueW32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x285de](0x285de.c) | `WebRtcSpl_MinIndexW32` | 实现 WebRtcSpl\_MinIndexW32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28604](0x28604.c) | `WebRtcSpl_IncreaseSeed` | 将 \*param\_1 \* 0x10dcd + 1 &amp; 0x7fffffff 写入 \*param\_1。 | 已注释 | — |
| [0x2861c](0x2861c.c) | `WebRtcSpl_RandU` | 实现 WebRtcSpl\_RandU：处理相关业务逻辑；调用 WebRtcSpl\_IncreaseSeed，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28626](0x28626.c) | `WebRtcSpl_RandN` | 实现 WebRtcSpl\_RandN：处理相关业务逻辑；调用 WebRtcSpl\_IncreaseSeed，操作全局量 DAT\_00044860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2863c](0x2863c.c) | `WebRtcSpl_RandUArray` | 实现 WebRtcSpl\_RandUArray：处理相关业务逻辑；调用 WebRtcSpl\_RandU，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2865c](0x2865c.c) | `WebRtcSpl_ReflCoefToLpc` | 实现 WebRtcSpl\_ReflCoefToLpc：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x1000。 | 已确认（静态）、重点复核 | — |
| [0x286d0](0x286d0.c) | `FUN_000286d0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x4000。 | 已确认（静态）、重点复核 | — |
| [0x2877e](0x2877e.c) | `FUN_0002877e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0x8000、0x7ffe。 | 已确认（静态）、重点复核 | — |
| [0x28854](0x28854.c) | `WebRtcSpl_Resample22khzTo16khz` | 实现 WebRtcSpl\_Resample22khzTo16khz：处理相关业务逻辑；调用 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_Resample44khzTo32khz、WebRtcSpl\_DownBy2IntToShort，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x288ec](0x288ec.c) | `WebRtcSpl_ResetResample22khzTo16khz` | 实现 WebRtcSpl\_ResetResample22khzTo16khz：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28900](0x28900.c) | `WebRtcSpl_Resample16khzTo22khz` | 实现 WebRtcSpl\_Resample16khzTo22khz：处理相关业务逻辑；调用 WebRtcSpl\_UpBy2ShortToInt、FUN\_0002877e，操作全局量 DAT\_00044c60、DAT\_00044c72，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28a3c](0x28a3c.c) | `WebRtcSpl_ResetResample16khzTo22khz` | 实现 WebRtcSpl\_ResetResample16khzTo22khz：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28a4e](0x28a4e.c) | `WebRtcSpl_Resample22khzTo8khz` | 实现 WebRtcSpl\_Resample22khzTo8khz：处理相关业务逻辑；调用 WebRtcSpl\_LPBy2ShortToInt、WebRtcSpl\_Resample44khzTo32khz、WebRtcSpl\_DownBy2IntToShort，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28ae6](0x28ae6.c) | `WebRtcSpl_ResetResample22khzTo8khz` | 实现 WebRtcSpl\_ResetResample22khzTo8khz：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28afc](0x28afc.c) | `WebRtcSpl_ResetResample8khzTo22khz` | 实现 WebRtcSpl\_ResetResample8khzTo22khz：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b10](0x28b10.c) | `WebRtcSpl_32khzTo22khzIntToInt` | 实现 WebRtcSpl\_32khzTo22khzIntToInt：处理相关业务逻辑；调用 FUN\_000286d0，操作全局量 DAT\_00044c60、DAT\_00044c72，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28bcc](0x28bcc.c) | `WebRtcSpl_Resample8khzTo22khz` | 实现 WebRtcSpl\_Resample8khzTo22khz：处理相关业务逻辑；调用 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_32khzTo22khzIntToInt、WebRtcSpl\_UpBy2IntToShort，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28c64](0x28c64.c) | `WebRtcSpl_Resample48khzTo16khz` | 实现 WebRtcSpl\_Resample48khzTo16khz：处理相关业务逻辑；调用 WebRtcSpl\_LPBy2ShortToInt、WebRtcSpl\_Resample48khzTo32khz、WebRtcSpl\_DownBy2IntToShort，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28cc4](0x28cc4.c) | `WebRtcSpl_ResetResample48khzTo16khz` | 实现 WebRtcSpl\_ResetResample48khzTo16khz：清理、释放相关资源或注销对象；调用 memset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28cf4](0x28cf4.c) | `WebRtcSpl_Resample16khzTo48khz` | 实现 WebRtcSpl\_Resample16khzTo48khz：处理相关业务逻辑；调用 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_Resample32khzTo24khz、WebRtcSpl\_UpBy2IntToShort，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28d54](0x28d54.c) | `WebRtcSpl_ResetResample16khzTo48khz` | 实现 WebRtcSpl\_ResetResample16khzTo48khz：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28d82](0x28d82.c) | `WebRtcSpl_Resample48khzTo8khz` | 实现 WebRtcSpl\_Resample48khzTo8khz：处理相关业务逻辑；调用 WebRtcSpl\_DownBy2ShortToInt、WebRtcSpl\_LPBy2IntToInt、WebRtcSpl\_Resample48khzTo32khz、WebRtcSpl\_DownBy2IntToShort，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28dee](0x28dee.c) | `WebRtcSpl_ResetResample48khzTo8khz` | 实现 WebRtcSpl\_ResetResample48khzTo8khz：清理、释放相关资源或注销对象；调用 memset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28e32](0x28e32.c) | `WebRtcSpl_Resample8khzTo48khz` | 实现 WebRtcSpl\_Resample8khzTo48khz：处理相关业务逻辑；调用 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_Resample32khzTo24khz、WebRtcSpl\_UpBy2IntToInt、WebRtcSpl\_UpBy2IntToShort，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28ea4](0x28ea4.c) | `WebRtcSpl_ResetResample8khzTo48khz` | 实现 WebRtcSpl\_ResetResample8khzTo48khz：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28ee4](0x28ee4.c) | `WebRtcSpl_DownsampleBy2` | 实现 WebRtcSpl\_DownsampleBy2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0x2fa7、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x29010](0x29010.c) | `WebRtcSpl_UpsampleBy2` | 实现 WebRtcSpl\_UpsampleBy2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xcd4、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x29150](0x29150.c) | `WebRtcSpl_DownBy2IntToShort` | 实现 WebRtcSpl\_DownBy2IntToShort：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。 | 已确认（静态）、重点复核 | — |
| [0x29278](0x29278.c) | `WebRtcSpl_DownBy2ShortToInt` | 实现 WebRtcSpl\_DownBy2ShortToInt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x4000、0x2000。 | 已确认（静态）、重点复核 | — |
| [0x2935c](0x2935c.c) | `WebRtcSpl_UpBy2ShortToInt` | 实现 WebRtcSpl\_UpBy2ShortToInt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x4000、0x2000。 | 已确认（静态）、重点复核 | — |
| [0x29442](0x29442.c) | `WebRtcSpl_UpBy2IntToInt` | 实现 WebRtcSpl\_UpBy2IntToInt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0x335、0x17de。 | 已确认（静态）、重点复核 | — |
| [0x29504](0x29504.c) | `WebRtcSpl_UpBy2IntToShort` | 实现 WebRtcSpl\_UpBy2IntToShort：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0x335、0x17de。 | 已确认（静态）、重点复核 | — |
| [0x29608](0x29608.c) | `WebRtcSpl_LPBy2ShortToInt` | 实现 WebRtcSpl\_LPBy2ShortToInt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。 | 已确认（静态）、重点复核 | — |
| [0x297d6](0x297d6.c) | `WebRtcSpl_LPBy2IntToInt` | 实现 WebRtcSpl\_LPBy2IntToInt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。 | 已确认（静态）、重点复核 | — |
| [0x29988](0x29988.c) | `FUN_00029988` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x4000。 | 已确认（静态）、重点复核 | — |
| [0x29a36](0x29a36.c) | `WebRtcSpl_Resample48khzTo32khz` | 实现 WebRtcSpl\_Resample48khzTo32khz：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x1b9、0xec7、0x3267。 | 已确认（静态）、重点复核 | — |
| [0x29af4](0x29af4.c) | `WebRtcSpl_Resample32khzTo24khz` | 实现 WebRtcSpl\_Resample32khzTo24khz：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x2d1、0xefe、0x297c。 | 已确认（静态）、重点复核 | — |
| [0x29c08](0x29c08.c) | `WebRtcSpl_Resample44khzTo32khz` | 实现 WebRtcSpl\_Resample44khzTo32khz：处理相关业务逻辑；调用 FUN\_00029988，操作全局量 DAT\_00044cba、DAT\_00044ccc，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29cf0](0x29cf0.c) | `WebRtcSpl_SqrtLocal` | 实现 WebRtcSpl\_SqrtLocal：处理相关业务逻辑；使用常量 0x40000000、0xe000、0xa000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29d3c](0x29d3c.c) | `WebRtcSpl_Sqrt` | 实现 WebRtcSpl\_Sqrt：处理相关业务逻辑；调用 WebRtcSpl\_SqrtLocal，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29dd4](0x29dd4.c) | `WebRtcSpl_get_version` | 实现 WebRtcSpl\_get\_version：查询、读取或获取所需数据；调用 strncpy，使用字符串 "1.2.0"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29de8](0x29de8.c) | `FUN_00029de8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80000000、0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29e10](0x29e10.c) | `WebRtcSpl_AllPassQMF` | 实现 WebRtcSpl\_AllPassQMF：处理相关业务逻辑；调用 FUN\_00029de8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29f6e](0x29f6e.c) | `WebRtcSpl_AnalysisQMF` | 实现 WebRtcSpl\_AnalysisQMF：处理相关业务逻辑；调用 WebRtcSpl\_AllPassQMF，操作全局量 DAT\_00044d02、DAT\_00044d08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a050](0x2a050.c) | `WebRtcSpl_SynthesisQMF` | 实现 WebRtcSpl\_SynthesisQMF：处理相关业务逻辑；调用 WebRtcSpl\_AllPassQMF，操作全局量 DAT\_00044d08、DAT\_00044d02，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a128](0x2a128.c) | `WebRtcSpl_SqrtOfOneMinusXSquared` | 实现 WebRtcSpl\_SqrtOfOneMinusXSquared：处理相关业务逻辑；调用 WebRtcSpl\_Sqrt，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a154](0x2a154.c) | `WebRtcSpl_VectorBitShiftW16` | 实现 WebRtcSpl\_VectorBitShiftW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a180](0x2a180.c) | `WebRtcSpl_VectorBitShiftW32` | 实现 WebRtcSpl\_VectorBitShiftW32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a1ac](0x2a1ac.c) | `WebRtcSpl_VectorBitShiftW32ToW16` | 实现 WebRtcSpl\_VectorBitShiftW32ToW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a1da](0x2a1da.c) | `WebRtcSpl_ScaleVector` | 实现 WebRtcSpl\_ScaleVector：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a1fa](0x2a1fa.c) | `WebRtcSpl_ScaleVectorWithSat` | 实现 WebRtcSpl\_ScaleVectorWithSat：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x7fff。 | 已确认（静态）、重点复核 | — |
| [0x2a238](0x2a238.c) | `WebRtcSpl_ScaleAndAddVectors` | 实现 WebRtcSpl\_ScaleAndAddVectors：设置、写入或发送数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a274](0x2a274.c) | `WebRtcSpl_SqrtFloor` | 实现 WebRtcSpl\_SqrtFloor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff、0xc0000000、0x40000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a344](0x2a344.c) | `WebRtcVad_get_version` | 实现 WebRtcVad\_get\_version：查询、读取或获取所需数据；调用 builtin\_strncpy，使用字符串 "VAD 1.2.0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a380](0x2a380.c) | `WebRtcVad_AssignSize` | 实现 WebRtcVad\_AssignSize：设置、写入或发送数据；读写参数对象字段，使用常量 0x240，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a38a](0x2a38a.c) | `WebRtcVad_Assign` | 实现 WebRtcVad\_Assign：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a39a](0x2a39a.c) | `WebRtcVad_Create` | 实现 WebRtcVad\_Create：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a3be](0x2a3be.c) | `WebRtcVad_Free` | 实现 WebRtcVad\_Free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a3d0](0x2a3d0.c) | `WebRtcVad_Init` | 实现 WebRtcVad\_Init：初始化、分配或创建对象并建立所需关联；调用 WebRtcVad\_InitCore，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a3e4](0x2a3e4.c) | `WebRtcVad_set_mode` | 实现 WebRtcVad\_set\_mode：设置、写入或发送数据；调用 WebRtcVad\_set\_mode\_core，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a3fe](0x2a3fe.c) | `WebRtcVad_Process` | 实现 WebRtcVad\_Process：解析输入并执行相应处理流程；调用 WebRtcVad\_CalcVad32khz、WebRtcVad\_CalcVad16khz、WebRtcVad\_CalcVad8khz，操作全局量 LAB\_0002a42e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a47c](0x2a47c.c) | `FUN_0002a47c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff8000、0xff800000、0xf8000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a4c2](0x2a4c2.c) | `WebRtcVad_InitCore` | 实现 WebRtcVad\_InitCore：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_00044d18、DAT\_00044d60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a5f8](0x2a5f8.c) | `WebRtcVad_set_mode_core` | 实现 WebRtcVad\_set\_mode\_core：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x224、0x40008、0x228，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a6b4](0x2a6b4.c) | `WebRtcVad_GmmProbability` | 实现 WebRtcVad\_GmmProbability：处理相关业务逻辑；调用 WebRtcVad\_GaussianProbability、FUN\_0002a47c、WebRtcSpl\_DivW32W16、WebRtcVad\_FindMinimum，操作全局量 DAT\_00044d78、DAT\_00044d90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ac50](0x2ac50.c) | `WebRtcVad_CalcVad8khz` | 实现 WebRtcVad\_CalcVad8khz：处理相关业务逻辑；调用 WebRtcVad\_get\_features、WebRtcVad\_GmmProbability，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ac70](0x2ac70.c) | `WebRtcVad_CalcVad32khz` | 实现 WebRtcVad\_CalcVad32khz：处理相关业务逻辑；调用 WebRtcVad\_Downsampling、WebRtcVad\_CalcVad8khz，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2acac](0x2acac.c) | `WebRtcVad_CalcVad16khz` | 实现 WebRtcVad\_CalcVad16khz：处理相关业务逻辑；调用 WebRtcVad\_Downsampling、WebRtcVad\_CalcVad8khz，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2acd4](0x2acd4.c) | `WebRtcVad_HpOutput` | 实现 WebRtcVad\_HpOutput：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x19e7、0x33ce、0x1e4c。 | 已确认（静态）、重点复核 | — |
| [0x2ad36](0x2ad36.c) | `WebRtcVad_Allpass` | 实现 WebRtcVad\_Allpass：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x4000。 | 已确认（静态）、重点复核 | — |
| [0x2ad6a](0x2ad6a.c) | `WebRtcVad_SplitFilter` | 实现 WebRtcVad\_SplitFilter：复制、移动或整理数据；调用 WebRtcVad\_Allpass，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2adbc](0x2adbc.c) | `WebRtcVad_LogOfEnergy` | 实现 WebRtcVad\_LogOfEnergy：输出日志或调试信息；调用 WebRtcSpl\_Energy，操作全局量 LAB\_0002aece、LAB\_0002aeac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aee0](0x2aee0.c) | `WebRtcVad_get_features` | 实现 WebRtcVad\_get\_features：查询、读取或获取所需数据；调用 WebRtcVad\_SplitFilter、WebRtcVad\_LogOfEnergy、WebRtcVad\_HpOutput，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b008](0x2b008.c) | `WebRtcVad_GaussianProbability` | 实现 WebRtcVad\_GaussianProbability：处理相关业务逻辑；调用 WebRtcSpl\_DivW32W16，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b078](0x2b078.c) | `WebRtcVad_Downsampling` | 实现 WebRtcVad\_Downsampling：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x147b、0x570。 | 已确认（静态）、重点复核 | — |
| [0x2b0e6](0x2b0e6.c) | `WebRtcVad_FindMinimum` | 实现 WebRtcVad\_FindMinimum：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "channel &lt; NUM\_CHANNELS"，并访问全局量 LAB\_0002b160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b2b0](0x2b2b0.c) | `WebRtcAec_Free` | 实现 WebRtcAec\_Free：清理、释放相关资源或注销对象；调用 WebRtc\_FreeBuffer、WebRtcAec\_FreeAec、WebRtcAec\_FreeResampler、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b2d8](0x2b2d8.c) | `WebRtcAec_Create` | 实现 WebRtcAec\_Create：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtcAec\_CreateAec、WebRtcAec\_CreateResampler、WebRtc\_CreateBuffer、WebRtcAec\_Free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b332](0x2b332.c) | `WebRtcAec_BufferFarend` | 实现 WebRtcAec\_BufferFarend：处理相关业务逻辑；调用 WebRtcAec\_ResampleLinear、VectorSignedToFloat、WebRtc\_WriteBuffer、WebRtc\_available\_read、WebRtc\_ReadBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b3f8](0x2b3f8.c) | `WebRtcAec_Process` | 实现 WebRtcAec\_Process：解析输入并执行相应处理流程；调用 WebRtcAec\_GetSkew、VectorSignedToFloat、NAN、memcpy、FUN\_000439a8，操作全局量 LAB\_0002b412、LAB\_0002b416，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b7f8](0x2b7f8.c) | `WebRtcAec_set_config` | 实现 WebRtcAec\_set\_config：设置、写入或发送数据；调用 WebRtcAec\_InitMetrics、memset，操作全局量 DAT\_00044e40、DAT\_00044e34，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b894](0x2b894.c) | `WebRtcAec_Init` | 实现 WebRtcAec\_Init：初始化、分配或创建对象并建立所需关联；调用 WebRtcAec\_InitAec、WebRtcAec\_InitResampler、WebRtc\_InitBuffer、WebRtc\_MoveReadPtr、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b970](0x2b970.c) | `WebRtcAec_get_config` | 实现 WebRtcAec\_get\_config：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x5d44、0x5f14，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b9ac](0x2b9ac.c) | `WebRtcAec_get_echo_status` | 实现 WebRtcAec\_get\_echo\_status：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x5ca6、0x2ee2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b9d8](0x2b9d8.c) | `WebRtcAec_GetMetrics` | 实现 WebRtcAec\_GetMetrics：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x5d4c、0x5d64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bbdc](0x2bbdc.c) | `WebRtcAec_GetDelayMetrics` | 实现 WebRtcAec\_GetDelayMetrics：执行同步、等待或加解锁操作；调用 FUN\_000439a8、VectorSignedToFloat、ABS、memset，操作全局量 LAB\_0002bc58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bcd4](0x2bcd4.c) | `WebRtcAec_get_version` | 实现 WebRtcAec\_get\_version：查询、读取或获取所需数据；调用 builtin\_strncpy、strlen、strncpy，使用字符串 "AEC 2.5."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bd18](0x2bd18.c) | `WebRtcAec_get_error_code` | 实现 WebRtcAec\_get\_error\_code：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bd24](0x2bd24.c) | `WebRtcAec_CreateResampler` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x2bd3c](0x2bd3c.c) | `WebRtcAec_InitResampler` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2bd72](0x2bd72.c) | `WebRtcAec_FreeResampler` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x2bd7c](0x2bd7c.c) | `WebRtcAec_ResampleLinear` | 实现 WebRtcAec\_ResampleLinear：处理相关业务逻辑；调用 memcpy、VectorSignedToFloat、NAN、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2be84](0x2be84.c) | `WebRtcAec_GetSkew` | 实现 WebRtcAec\_GetSkew：查询、读取或获取所需数据；调用 VectorSignedToFloat、NAN，操作全局量 LAB\_0002c012，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c0fa](0x2c0fa.c) | `FUN_0002c0fa` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c1c4](0x2c1c4.c) | `FUN_0002c1c4` | 内部函数：作为内部辅助例程执行数据处理；调用 powf，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c26c](0x2c26c.c) | `FUN_0002c26c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 aec\_rdft\_inverse\_128、memset、aec\_rdft\_forward\_128，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c3c0](0x2c3c0.c) | `FUN_0002c3c0` | 内部函数：作为内部辅助例程执行数据处理；调用 aec\_rdft\_forward\_128，操作全局量 DAT\_00044ed4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c434](0x2c434.c) | `FUN_0002c434` | 内部函数：作为内部辅助例程执行数据处理；调用 sqrtf，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c4f4](0x2c4f4.c) | `FUN_0002c4f4` | 内部函数：中止执行流程或报告断言失败；调用 memset、WebRtc\_ReadBuffer、VectorSignedToFloat、memcpy、WebRtc\_available\_read，使用字符串 "?ProcessBlock"，并访问全局量 LAB\_0002c5dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d8c8](0x2d8c8.c) | `WebRtcAec_FreeAec` | 实现 WebRtcAec\_FreeAec：清理、释放相关资源或注销对象；调用 WebRtc\_FreeBuffer、WebRtc\_FreeDelayEstimator、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d914](0x2d914.c) | `WebRtcAec_CreateAec` | 实现 WebRtcAec\_CreateAec：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc\_CreateBuffer、WebRtc\_CreateDelayEstimator、WebRtcAec\_FreeAec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d9c4](0x2d9c4.c) | `WebRtcAec_InitMetrics` | 实现 WebRtcAec\_InitMetrics：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x5d48、0x5ce4、0x5ce8。 | 已确认（静态）、重点复核 | — |
| [0x2da90](0x2da90.c) | `WebRtcAec_InitAec` | 实现 WebRtcAec\_InitAec：初始化、分配或创建对象并建立所需关联；调用 WebRtc\_InitBuffer、WebRtc\_InitDelayEstimator、memset、WebRtcAec\_InitMetrics、aec\_rdft\_init，操作全局量 DAT\_35c9539c、LAB\_0002c060\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2dd80](0x2dd80.c) | `WebRtcAec_BufferFarendPartition` | 实现 WebRtcAec\_BufferFarendPartition：处理相关业务逻辑；调用 WebRtc\_available\_write、WebRtc\_MoveReadPtr、memcpy、FUN\_0002c3c0、WebRtc\_WriteBuffer，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2de06](0x2de06.c) | `WebRtcAec_ProcessFrame` | 实现 WebRtcAec\_ProcessFrame：解析输入并执行相应处理流程；调用 WebRtc\_WriteBuffer、WebRtc\_MoveReadPtr、WebRtc\_available\_read、FUN\_0002c4f4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e5d0](0x2e5d0.c) | `FUN_0002e5d0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005c8dc、DAT\_0005c8d8，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e734](0x2e734.c) | `aec_rdft_forward_128` | 实现 aec\_rdft\_forward\_128：处理相关业务逻辑；调用 FUN\_0002e5d0，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e818](0x2e818.c) | `aec_rdft_inverse_128` | 实现 aec\_rdft\_inverse\_128：处理相关业务逻辑；调用 FUN\_0002e5d0，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e908](0x2e908.c) | `aec_rdft_init` | 实现 aec\_rdft\_init：初始化、分配或创建对象并建立所需关联；调用 VectorSignedToFloat、sincosf、FUN\_0002e5d0，操作全局量 LAB\_0002deac\_1、LAB\_0002e19c\_1，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ebb8](0x2ebb8.c) | `WebRtcAecm_Free` | 实现 WebRtcAecm\_Free：清理、释放相关资源或注销对象；调用 WebRtcAecm\_FreeCore、WebRtc\_FreeBuffer、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ebde](0x2ebde.c) | `WebRtcAecm_Create` | 实现 WebRtcAecm\_Create：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtcAecm\_CreateCore、WebRtc\_CreateBuffer、WebRtcAecm\_Free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec32](0x2ec32.c) | `WebRtcAecm_BufferFarend` | 实现 WebRtcAecm\_BufferFarend：处理相关业务逻辑；调用 WebRtc\_available\_read、WebRtc\_MoveReadPtr、WebRtc\_WriteBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ecd0](0x2ecd0.c) | `WebRtcAecm_Process` | 实现 WebRtcAecm\_Process：解析输入并执行相应处理流程；调用 memcpy、WebRtc\_available\_read、VectorSignedToFloat、FUN\_000439a8、WebRtc\_MoveReadPtr，操作全局量 LAB\_0002eda2、LAB\_0002ee14，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f03c](0x2f03c.c) | `WebRtcAecm_set_config` | 实现 WebRtcAecm\_set\_config：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x150、0xffff、0x17c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f144](0x2f144.c) | `WebRtcAecm_Init` | 实现 WebRtcAecm\_Init：初始化、分配或创建对象并建立所需关联；调用 WebRtcAecm\_InitCore、WebRtc\_InitBuffer、memset、WebRtcAecm\_set\_config，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f1cc](0x2f1cc.c) | `WebRtcAecm_get_config` | 实现 WebRtcAecm\_get\_config：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x150、0x17c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f202](0x2f202.c) | `WebRtcAecm_echo_path_size_bytes` | 直接返回常量 0x82。 | 已注释 | — |
| [0x2f206](0x2f206.c) | `WebRtcAecm_InitEchoPath` | 实现 WebRtcAecm\_InitEchoPath：初始化、分配或创建对象并建立所需关联；调用 WebRtcAecm\_echo\_path\_size\_bytes、WebRtcAecm\_InitEchoPathCore，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f24a](0x2f24a.c) | `WebRtcAecm_GetEchoPath` | 实现 WebRtcAecm\_GetEchoPath：查询、读取或获取所需数据；调用 WebRtcAecm\_echo\_path\_size\_bytes、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f296](0x2f296.c) | `WebRtcAecm_get_version` | 实现 WebRtcAecm\_get\_version：查询、读取或获取所需数据；调用 builtin\_strncpy、strlen、strncpy，使用字符串 "AECM 1.2"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f2dc](0x2f2dc.c) | `WebRtcAecm_get_error_code` | 实现 WebRtcAecm\_get\_error\_code：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x178，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f2ec](0x2f2ec.c) | `FUN_0002f2ec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff8000、0xff800000、0xf8000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f332](0x2f332.c) | `FUN_0002f332` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xff80、0xf800、0xe000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f368](0x2f368.c) | `FUN_0002f368` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x3e5c、0x3e60。 | 已确认（静态）、重点复核 | — |
| [0x2f3b8](0x2f3b8.c) | `FUN_0002f3b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f41c](0x2f41c.c) | `FUN_0002f41c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f49a](0x2f49a.c) | `FUN_0002f49a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 WebRtcSpl\_ComplexBitReverse、WebRtcSpl\_ComplexIFFT、memcpy，操作全局量 DAT\_000459c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f61c](0x2f61c.c) | `FUN_0002f61c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、WebRtcSpl\_ComplexBitReverse、WebRtcSpl\_ComplexFFT，操作全局量 DAT\_000459c0，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f6b4](0x2f6b4.c) | `FUN_0002f6b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff0000、0xff000000、0xf0000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f6f2](0x2f6f2.c) | `FUN_0002f6f2` | 内部函数：作为内部辅助例程执行数据处理；调用 WebRtcSpl\_MaxAbsValueW16、FUN\_0002f332、WebRtcSpl\_SqrtFloor，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f7d4](0x2f7d4.c) | `WebRtcAecm_InitEchoPathCore` | 实现 WebRtcAecm\_InitEchoPathCore：初始化、分配或创建对象并建立所需关联；调用 memcpy，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f832](0x2f832.c) | `WebRtcAecm_InitCore` | 实现 WebRtcAecm\_InitCore：初始化、分配或创建对象并建立所需关联；调用 WebRtc\_InitBuffer、memset、WebRtc\_InitDelayEstimator、WebRtcAecm\_InitEchoPathCore、nControlImpl::ProcessCaptureAudio，使用字符串 "nControlImpl::ProcessCaptureAudio(webrtc::Aud…"，并访问全局量 DAT\_00045288，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fa9c](0x2fa9c.c) | `WebRtcAecm_Control` | 实现 WebRtcAecm\_Control：处理相关业务逻辑；读写参数对象字段，使用常量 0x3690、0x3692，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2faac](0x2faac.c) | `WebRtcAecm_FreeCore` | 实现 WebRtcAecm\_FreeCore：清理、释放相关资源或注销对象；调用 WebRtc\_FreeBuffer、WebRtc\_FreeDelayEstimator、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fae2](0x2fae2.c) | `WebRtcAecm_CreateCore` | 实现 WebRtcAecm\_CreateCore：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc\_CreateBuffer、WebRtc\_CreateDelayEstimator、WebRtcAecm\_FreeCore，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fbd4](0x2fbd4.c) | `WebRtcAecm_AsymFilt` | 实现 WebRtcAecm\_AsymFilt：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0xfffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fc06](0x2fc06.c) | `WebRtcAecm_CalcEnergies` | 实现 WebRtcAecm\_CalcEnergies：处理相关业务逻辑；调用 memmove、FUN\_0002f6b4、WebRtcAecm\_AsymFilt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fea4](0x2fea4.c) | `WebRtcAecm_CalcStepSize` | 实现 WebRtcAecm\_CalcStepSize：检查条件或比较数据并返回判断结果；调用 WebRtcSpl\_DivW32W16，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fef8](0x2fef8.c) | `WebRtcAecm_UpdateChannel` | 实现 WebRtcAecm\_UpdateChannel：设置、写入或发送数据；调用 FUN\_0002f6b4、FUN\_0002f2ec、WebRtcSpl\_DivW32W16，操作全局量 LAB\_000300ae、LAB\_000300b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00030152） 按原厂 ELF（Thumb）反汇编至警告点：0x30152: 0x2014a ldr r3, \[r3\]；0x20152 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3023c](0x3023c.c) | `WebRtcAecm_ProcessBlock` | 实现 WebRtcAecm\_ProcessBlock：中止执行流程或报告断言失败；调用 memcpy、FUN\_0002f6f2、WebRtc\_DelayEstimatorProcessFix、WebRtcAecm\_CalcEnergies、WebRtcAecm\_CalcStepSize，使用字符串 "shiftFromNearToNoise &gt;= 0"，并访问全局量 LAB\_000305c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x309ec](0x309ec.c) | `WebRtcAecm_BufferFarFrame` | 实现 WebRtcAecm\_BufferFarFrame：处理相关业务逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30a34](0x30a34.c) | `WebRtcAecm_FetchFarFrame` | 实现 WebRtcAecm\_FetchFarFrame：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30aa2](0x30aa2.c) | `WebRtcAecm_ProcessFrame` | 实现 WebRtcAecm\_ProcessFrame：解析输入并执行相应处理流程；调用 WebRtcAecm\_BufferFarFrame、WebRtcAecm\_FetchFarFrame、WebRtc\_WriteBuffer、WebRtc\_available\_read、WebRtc\_MoveReadPtr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30bac](0x30bac.c) | `WebRtcAgc_AddMic` | 实现 WebRtcAgc\_AddMic：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_000439a8、WebRtcSpl\_DownsampleBy2、WebRtcSpl\_DotProductWithScale、WebRtcAgc\_ProcessVad，使用字符串 "stt-&gt;maxLevel &gt; stt-&gt;maxAnalog"，并访问全局量 LAB\_00030df4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30e14](0x30e14.c) | `WebRtcAgc_AddFarend` | 实现 WebRtcAgc\_AddFarend：设置、写入或发送数据；调用 WebRtcAgc\_AddFarendToDigital，操作全局量 LAB\_00030e32、LAB\_00030e66，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30e84](0x30e84.c) | `WebRtcAgc_VirtualMic` | 实现 WebRtcAgc\_VirtualMic：处理相关业务逻辑；调用 WebRtcAgc\_AddMic，操作全局量 DAT\_00045988、LAB\_00030f4c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31038](0x31038.c) | `WebRtcAgc_UpdateAgcThresholds` | 实现 WebRtcAgc\_UpdateAgcThresholds：设置、写入或发送数据；调用 WebRtcSpl\_DivW32W16ResW16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x310ac](0x310ac.c) | `WebRtcAgc_SaturationCtrl` | 实现 WebRtcAgc\_SaturationCtrl：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x36bfffff、0x116、0x7eb8。 | 已确认（静态）、重点复核 | — |
| [0x310f8](0x310f8.c) | `WebRtcAgc_ZeroCtrl` | 实现 WebRtcAgc\_ZeroCtrl：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x124、0x144、0x14c。 | 已确认（静态）、重点复核 | — |
| [0x31178](0x31178.c) | `WebRtcAgc_SpeakerInactiveCtrl` | 实现 WebRtcAgc\_SpeakerInactiveCtrl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x188、0x9c4、0x5dc。 | 已确认（静态）、重点复核 | — |
| [0x311bc](0x311bc.c) | `WebRtcAgc_ExpCurve` | 实现 WebRtcAgc\_ExpCurve：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x147c、0xa3e、0x51f。 | 已确认（静态）、重点复核 | — |
| [0x3120c](0x3120c.c) | `WebRtcAgc_ProcessAnalog` | 实现 WebRtcAgc\_ProcessAnalog：解析输入并执行相应处理流程；调用 WebRtcAgc\_SaturationCtrl、WebRtcAgc\_ZeroCtrl、WebRtcAgc\_SpeakerInactiveCtrl、FUN\_000439a8、WebRtcAgc\_ExpCurve，操作全局量 LAB\_00031500、DAT\_00045c98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31694](0x31694.c) | `WebRtcAgc_Process` | 实现 WebRtcAgc\_Process：解析输入并执行相应处理流程；调用 memcpy、WebRtcAgc\_ProcessDigital、WebRtcAgc\_ProcessAnalog，操作全局量 LAB\_000316c8、LAB\_00031754，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31802](0x31802.c) | `WebRtcAgc_set_config` | 实现 WebRtcAgc\_set\_config：设置、写入或发送数据；调用 WebRtcAgc\_UpdateAgcThresholds、WebRtcAgc\_CalculateGainTable，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31880](0x31880.c) | `WebRtcAgc_get_config` | 实现 WebRtcAgc\_get\_config：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4653、0x4652、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x318b2](0x318b2.c) | `WebRtcAgc_Create` | 实现 WebRtcAgc\_Create：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x318d4](0x318d4.c) | `WebRtcAgc_Free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x318de](0x318de.c) | `WebRtcAgc_Init` | 实现 WebRtcAgc\_Init：初始化、分配或创建对象并建立所需关联；调用 WebRtcAgc\_InitDigital、WebRtcAgc\_InitVad、WebRtcSpl\_MemSetW32、WebRtcAgc\_set\_config，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31a34](0x31a34.c) | `WebRtcAgc_Version` | 实现 WebRtcAgc\_Version：处理相关业务逻辑；调用 builtin\_strncpy、strlen、strncpy，使用字符串 "AGC 1.7."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31a78](0x31a78.c) | `FUN_00031a78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff8000、0xff800000、0xf8000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31abe](0x31abe.c) | `FUN_00031abe` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff0000、0xff000000、0xf0000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31af8](0x31af8.c) | `WebRtcAgc_CalculateGainTable` | 实现 WebRtcAgc\_CalculateGainTable：中止执行流程或报告断言失败；调用 WebRtcSpl\_DivW32W16ResW16、\_\_assert\_fail、WebRtcSpl\_DivW32W16、FUN\_00031abe、FUN\_00031a78，使用字符串 "src/modules/audio\_processing/agc/digital\_agc.…"，并访问全局量 DAT\_00045d16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31d24](0x31d24.c) | `WebRtcAgc_InitVad` | 实现 WebRtcAgc\_InitVad：初始化、分配或创建对象并建立所需关联；使用字符串 "pendEj"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31d50](0x31d50.c) | `WebRtcAgc_InitDigital` | 实现 WebRtcAgc\_InitDigital：初始化、分配或创建对象并建立所需关联；调用 WebRtcAgc\_InitVad，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31d88](0x31d88.c) | `WebRtcAgc_ProcessVad` | 实现 WebRtcAgc\_ProcessVad：解析输入并执行相应处理流程；调用 WebRtcSpl\_DownsampleBy2、WebRtcSpl\_Sqrt、WebRtcSpl\_DivW32W16ResW16、WebRtcSpl\_DivW32W16，操作全局量 LAB\_00031f20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31f30](0x31f30.c) | `WebRtcAgc_AddFarendToDigital` | 实现 WebRtcAgc\_AddFarendToDigital：设置、写入或发送数据；调用 WebRtcAgc\_ProcessVad，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31f3c](0x31f3c.c) | `WebRtcAgc_ProcessDigital` | 实现 WebRtcAgc\_ProcessDigital：解析输入并执行相应处理流程；调用 memcpy、WebRtcAgc\_ProcessVad、FUN\_00031abe、CONCAT24、FUN\_00031a78，操作全局量 LAB\_00032368、LAB\_00032084，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32380](0x32380.c) | `WebRtcNsx_get_version` | 实现 WebRtcNsx\_get\_version：查询、读取或获取所需数据；调用 builtin\_strncpy、strlen、strncpy，使用字符串 "NS\\t3.1.0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x323c4](0x323c4.c) | `WebRtcNsx_Create` | 实现 WebRtcNsx\_Create：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x323e4](0x323e4.c) | `WebRtcNsx_Free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x323ee](0x323ee.c) | `WebRtcNsx_Init` | 将调用转交给 WebRtcNsx\_InitCore，不传入参数。 | 已注释 | — |
| [0x323f2](0x323f2.c) | `WebRtcNsx_set_policy` | 将调用转交给 WebRtcNsx\_set\_policy\_core，不传入参数。 | 已注释 | — |
| [0x323f6](0x323f6.c) | `WebRtcNsx_Process` | 将调用转交给 WebRtcNsx\_ProcessCore，不传入参数。 | 已注释 | — |
| [0x323fc](0x323fc.c) | `WebRtcNs_get_version` | 实现 WebRtcNs\_get\_version：查询、读取或获取所需数据；调用 builtin\_strncpy、strlen、strncpy，使用字符串 "NS 2.2.0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32440](0x32440.c) | `WebRtcNs_Create` | 实现 WebRtcNs\_Create：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32460](0x32460.c) | `WebRtcNs_Free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3246a](0x3246a.c) | `WebRtcNs_Init` | 将调用转交给 WebRtcNs\_InitCore，不传入参数。 | 已注释 | — |
| [0x3246e](0x3246e.c) | `WebRtcNs_set_policy` | 将调用转交给 WebRtcNs\_set\_policy\_core，不传入参数。 | 已注释 | — |
| [0x32472](0x32472.c) | `WebRtcNs_Process` | 将调用转交给 WebRtcNs\_ProcessCore，不传入参数。 | 已注释 | — |
| [0x32478](0x32478.c) | `FUN_00032478` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff8000、0xff800000、0xf8000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x324be](0x324be.c) | `FUN_000324be` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xff80、0xf800、0xe000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x325d2](0x325d2.c) | `FUN_000325d2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3263a](0x3263a.c) | `FUN_0003263a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff0000、0xff000000、0xf0000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32678](0x32678.c) | `FUN_00032678` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xc28、0x2f38、0x3340。 | 已确认（静态）、重点复核 | — |
| [0x326cc](0x326cc.c) | `FUN_000326cc` | 内部函数：作为内部辅助例程执行数据处理；调用 WebRtcSpl\_MaxValueW16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32760](0x32760.c) | `FUN_00032760` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0003263a、FUN\_000324be、FUN\_000326cc、\_\_assert\_fail，使用字符串 "tabind &gt; -9"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x329d8](0x329d8.c) | `FUN_000329d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、WebRtcSpl\_ZerosArrayW16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32aa4](0x32aa4.c) | `WebRtcNsx_CalcParametricNoiseEstimate` | 实现 WebRtcNsx\_CalcParametricNoiseEstimate：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "freq\_index &gt;= 0"，并访问全局量 DAT\_00045f66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32b70](0x32b70.c) | `WebRtcNsx_set_policy_core` | 实现 WebRtcNsx\_set\_policy\_core：设置、写入或发送数据；操作全局量 DAT\_00046068、DAT\_0004626a，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xc34、0xc40。 | 已确认（静态）、重点复核 | — |
| [0x32c10](0x32c10.c) | `WebRtcNsx_InitCore` | 实现 WebRtcNsx\_InitCore：初始化、分配或创建对象并建立所需关联；调用 WebRtcSpl\_ZerosArrayW16、WebRtcSpl\_MemSetW16、WebRtcNsx\_set\_policy\_core，使用字符串 "tcAgc\_ProcessAnalog"，并访问全局量 DAT\_0004666e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32ec4](0x32ec4.c) | `WebRtcNsx_FeatureParameterExtraction` | 实现 WebRtcNsx\_FeatureParameterExtraction：处理相关业务逻辑；调用 FUN\_00043730、FUN\_000439a8、WebRtcSpl\_ZerosArrayW16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3311c](0x3311c.c) | `WebRtcNsx_ComputeSpectralFlatness` | 实现 WebRtcNsx\_ComputeSpectralFlatness：处理相关业务逻辑；调用 FUN\_0003263a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x331f8](0x331f8.c) | `WebRtcNsx_ComputeSpectralDifference` | 实现 WebRtcNsx\_ComputeSpectralDifference：处理相关业务逻辑；调用 FUN\_00032478、FUN\_0003263a、FUN\_00043730，操作全局量 LAB\_000332c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3332c](0x3332c.c) | `WebRtcNsx_SpeechNoiseProb` | 实现 WebRtcNsx\_SpeechNoiseProb：处理相关业务逻辑；调用 FUN\_0003263a、FUN\_00043730、WebRtcSpl\_DivU32U16、WebRtcSpl\_DivW32W16ResW16、memset，操作全局量 DAT\_0004696e、DAT\_00046970，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x336b4](0x336b4.c) | `WebRtcNsx_DataAnalysis` | 实现 WebRtcNsx\_DataAnalysis：处理相关业务逻辑；调用 WebRtcSpl\_Energy、WebRtcSpl\_MaxAbsValueW16、FUN\_000324be、WebRtcSpl\_ComplexBitReverse、WebRtcSpl\_ComplexFFT，操作全局量 DAT\_00045f66，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33a40](0x33a40.c) | `WebRtcNsx_DataSynthesis` | 实现 WebRtcNsx\_DataSynthesis：中止执行流程或报告断言失败；调用 WebRtcSpl\_ComplexBitReverse、WebRtcSpl\_ComplexIFFT、WebRtcSpl\_Energy、\_\_assert\_fail、FUN\_000439a8，使用字符串 "inst-&gt;energyIn &gt; 0"，并访问全局量 DAT\_000469a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33bd4](0x33bd4.c) | `WebRtcNsx_ProcessCore` | 实现 WebRtcNsx\_ProcessCore：中止执行流程或报告断言失败；调用 WebRtcNsx\_DataAnalysis、WebRtcNsx\_ComputeSpectralFlatness、FUN\_00043730、WebRtcSpl\_DivW32W16、WebRtcNsx\_CalcParametricNoiseEstimate，使用字符串 "inst-&gt;overdrive &gt; 0"，并访问全局量 LAB\_00034222，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34518](0x34518.c) | `WebRtcNs_set_feature_extraction_parameters` | 实现 WebRtcNs\_set\_feature\_extraction\_parameters：设置、写入或发送数据；调用 VectorSignedToFloat，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x345f0](0x345f0.c) | `WebRtcNs_set_policy_core` | 实现 WebRtcNs\_set\_policy\_core：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1fdc、0x1fd8、0x1fe0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34664](0x34664.c) | `WebRtcNs_InitCore` | 实现 WebRtcNs\_InitCore：初始化、分配或创建对象并建立所需关联；调用 memset、WebRtc\_rdft、WebRtcNs\_set\_feature\_extraction\_parameters、WebRtcNs\_set\_policy\_core，操作全局量 DAT\_00046f64、LAB\_000346a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x348e4](0x348e4.c) | `WebRtcNs_NoiseEstimation` | 实现 WebRtcNs\_NoiseEstimation：处理相关业务逻辑；调用 log、NAN、VectorSignedToFloat、ABS、exp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34ab8](0x34ab8.c) | `WebRtcNs_FeatureParameterExtraction` | 实现 WebRtcNs\_FeatureParameterExtraction：处理相关业务逻辑；调用 VectorSignedToFloat、NAN、ABS，操作全局量 LAB\_00034daa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34efa](0x34efa.c) | `WebRtcNs_ComputeSpectralFlatness` | 实现 WebRtcNs\_ComputeSpectralFlatness：处理相关业务逻辑；调用 VectorSignedToFloat、exp、NAN、log，操作全局量 LAB\_00034f88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34f9c](0x34f9c.c) | `WebRtcNs_ComputeSpectralDifference` | 实现 WebRtcNs\_ComputeSpectralDifference：处理相关业务逻辑；调用 VectorSignedToFloat，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35070](0x35070.c) | `WebRtcNs_SpeechNoiseProb` | 实现 WebRtcNs\_SpeechNoiseProb：处理相关业务逻辑；调用 log、VectorSignedToFloat、NAN、tanh、exp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x352b0](0x352b0.c) | `WebRtcNs_ProcessCore` | 实现 WebRtcNs\_ProcessCore：解析输入并执行相应处理流程；调用 VectorSignedToFloat、memcpy、memset、WebRtc\_rdft、ABS，操作全局量 LAB\_00035c0a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x360b0](0x360b0.c) | `FUN_000360b0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x362a4](0x362a4.c) | `FUN_000362a4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3658c](0x3658c.c) | `FUN_0003658c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36a72](0x36a72.c) | `FUN_00036a72` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000362a4、FUN\_0003658c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36b98](0x36b98.c) | `FUN_00036b98` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、cos、sincos、FUN\_000360b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36c60](0x36c60.c) | `WebRtc_cdft` | 实现 WebRtc\_cdft：处理相关业务逻辑；调用 FUN\_00036b98、FUN\_000362a4、FUN\_0003658c、FUN\_000360b0、FUN\_00036a72，操作全局量 LAB\_00036cac、LAB\_00036c9e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36f5c](0x36f5c.c) | `WebRtc_rdft` | 实现 WebRtc\_rdft：处理相关业务逻辑；调用 FUN\_00036b98、VectorSignedToFloat、cos、sincos、FUN\_000439a8，操作全局量 LAB\_00037004、LAB\_00037146，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3725c](0x3725c.c) | `WebRtc_CreateBuffer` | 实现 WebRtc\_CreateBuffer：初始化、分配或创建对象并建立所需关联；调用 malloc、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37296](0x37296.c) | `WebRtc_InitBuffer` | 实现 WebRtc\_InitBuffer：初始化、分配或创建对象并建立所需关联；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x372ba](0x372ba.c) | `WebRtc_FreeBuffer` | 实现 WebRtc\_FreeBuffer：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x372d6](0x372d6.c) | `WebRtc_available_read` | 实现 WebRtc\_available\_read：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x372ec](0x372ec.c) | `WebRtc_available_write` | 实现 WebRtc\_available\_write：设置、写入或发送数据；调用 WebRtc\_available\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x372fa](0x372fa.c) | `WebRtc_WriteBuffer` | 实现 WebRtc\_WriteBuffer：设置、写入或发送数据；调用 WebRtc\_available\_write、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3736c](0x3736c.c) | `WebRtc_MoveReadPtr` | 实现 WebRtc\_MoveReadPtr：查询、读取或获取所需数据；调用 WebRtc\_available\_write、WebRtc\_available\_read，操作全局量 LAB\_000373a2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x373b0](0x373b0.c) | `WebRtc_ReadBuffer` | 实现 WebRtc\_ReadBuffer：查询、读取或获取所需数据；调用 WebRtc\_available\_read、memcpy、WebRtc\_MoveReadPtr，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37428](0x37428.c) | `FUN_00037428` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xdb6db6db、0x49249249、0xc71c71c7，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37468](0x37468.c) | `WebRtc_FreeBinaryDelayEstimator` | 实现 WebRtc\_FreeBinaryDelayEstimator：中止执行流程或报告断言失败；调用 \_\_assert\_fail、free，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x374c8](0x374c8.c) | `WebRtc_CreateBinaryDelayEstimator` | 实现 WebRtc\_CreateBinaryDelayEstimator：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc\_FreeBinaryDelayEstimator，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37548](0x37548.c) | `WebRtc_InitBinaryDelayEstimator` | 实现 WebRtc\_InitBinaryDelayEstimator：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memset，使用字符串 "handle != NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x375c8](0x375c8.c) | `WebRtc_binary_last_delay` | 实现 WebRtc\_binary\_last\_delay：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x375f4](0x375f4.c) | `WebRtc_history_size` | 实现 WebRtc\_history\_size：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37620](0x37620.c) | `WebRtc_MeanEstimatorFix` | 实现 WebRtc\_MeanEstimatorFix：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3763a](0x3763a.c) | `WebRtc_ProcessBinarySpectrum` | 实现 WebRtc\_ProcessBinarySpectrum：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memmove、FUN\_00037428、WebRtc\_MeanEstimatorFix，使用字符串 "handle != NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37778](0x37778.c) | `FUN_00037778` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、WebRtc\_MeanEstimatorFix，使用字符串 "q\_domain &lt; 16"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37810](0x37810.c) | `FUN_00037810` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37890](0x37890.c) | `WebRtc_FreeDelayEstimator` | 实现 WebRtc\_FreeDelayEstimator：执行同步、等待或加解锁操作；调用 free、WebRtc\_FreeBinaryDelayEstimator，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x378c4](0x378c4.c) | `WebRtc_CreateDelayEstimator` | 实现 WebRtc\_CreateDelayEstimator：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc\_CreateBinaryDelayEstimator、WebRtc\_FreeDelayEstimator，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37928](0x37928.c) | `WebRtc_InitDelayEstimator` | 实现 WebRtc\_InitDelayEstimator：执行同步、等待或加解锁操作；调用 WebRtc\_InitBinaryDelayEstimator、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37960](0x37960.c) | `WebRtc_DelayEstimatorProcessFix` | 实现 WebRtc\_DelayEstimatorProcessFix：中止执行流程或报告断言失败；调用 FUN\_00037778、\_\_assert\_fail、memmove、FUN\_00037428、WebRtc\_MeanEstimatorFix，使用字符串 "handle != NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x379b8](0x379b8.c) | `WebRtc_DelayEstimatorProcessFloat` | 实现 WebRtc\_DelayEstimatorProcessFloat：中止执行流程或报告断言失败；调用 FUN\_00037810、\_\_assert\_fail、memmove、FUN\_00037428、WebRtc\_MeanEstimatorFix，使用字符串 "handle != NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x379fa](0x379fa.c) | `WebRtc_last_delay` | 实现 WebRtc\_last\_delay：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37a08](0x37a08.c) | `FUN_00037a08` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、StereoToMono，使用字符串 "left != NULL &amp;&amp; right != NULL &amp;&amp; out != NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37a4c](0x37a4c.c) | `FUN_00037a4c` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete\_\_，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37a5e](0x37a5e.c) | `FUN_00037a5e` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "ptr != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37aac](0x37aac.c) | `FUN_00037aac` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "ptr != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37af8](0x37af8.c) | `webrtc::AudioBuffer::data` | 实现 data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::data、\_\_assert\_fail、FUN\_00037a5e，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37b30](0x37b30.c) | `webrtc::AudioBuffer::low_pass_split_data` | 实现 low\_pass\_split\_data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::low\_pass\_split\_data、\_\_assert\_fail、data、FUN\_00037aac，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37b70](0x37b70.c) | `webrtc::AudioBuffer::high_pass_split_data` | 实现 high\_pass\_split\_data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::high\_pass\_split\_data、\_\_assert\_fail、FUN\_00037aac，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37ba8](0x37ba8.c) | `webrtc::AudioBuffer::mixed_data` | 实现 mixed\_data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::mixed\_data、\_\_assert\_fail、FUN\_00037a5e，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_mixed\_channels\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37bdc](0x37bdc.c) | `webrtc::AudioBuffer::mixed_low_pass_data` | 实现 mixed\_low\_pass\_data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::mixed\_low\_pass\_data、\_\_assert\_fail、FUN\_00037a5e，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_mixed\_low\_pass\_…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37c10](0x37c10.c) | `webrtc::AudioBuffer::low_pass_reference` | 实现 low\_pass\_reference：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::low\_pass\_reference、\_\_assert\_fail、FUN\_00037a5e，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37c4c](0x37c4c.c) | `webrtc::AudioBuffer::analysis_filter_state1` | 实现 analysis\_filter\_state1：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::analysis\_filter\_state1、\_\_assert\_fail、FUN\_00037aac，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37c84](0x37c84.c) | `webrtc::AudioBuffer::analysis_filter_state2` | 实现 analysis\_filter\_state2：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::analysis\_filter\_state2、\_\_assert\_fail、FUN\_00037aac，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37cbc](0x37cbc.c) | `webrtc::AudioBuffer::synthesis_filter_state1` | 实现 synthesis\_filter\_state1：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::synthesis\_filter\_state1、\_\_assert\_fail、FUN\_00037aac，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37cf4](0x37cf4.c) | `webrtc::AudioBuffer::synthesis_filter_state2` | 实现 synthesis\_filter\_state2：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::synthesis\_filter\_state2、\_\_assert\_fail、FUN\_00037aac，使用字符串 "channel &gt;= 0 &amp;&amp; channel &lt; num\_channels\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37d2c](0x37d2c.c) | `webrtc::AudioBuffer::set_activity` | AudioBuffer：设置 activity。 | 已注释 | — |
| [0x37d30](0x37d30.c) | `webrtc::AudioBuffer::activity` | 读取并返回 this 偏移 0x24 处的字段。 | 已注释 | — |
| [0x37d34](0x37d34.c) | `webrtc::AudioBuffer::is_muted` | AudioBuffer：判断是否为 muted。 | 已注释 | — |
| [0x37d3a](0x37d3a.c) | `webrtc::AudioBuffer::num_channels` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x37d3e](0x37d3e.c) | `webrtc::AudioBuffer::samples_per_channel` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x37d42](0x37d42.c) | `webrtc::AudioBuffer::samples_per_split_channel` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x37d46](0x37d46.c) | `webrtc::AudioBuffer::DeinterleaveFrom` | 实现 DeinterleaveFrom：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::DeinterleaveFrom、FUN\_00037a5e、\_\_assert\_fail，使用字符串 "frame-&gt;\_audioChannel &lt;= max\_num\_channels\_"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37e08](0x37e08.c) | `webrtc::AudioBuffer::InterleaveTo` | 实现 InterleaveTo：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::InterleaveTo、FUN\_00037a5e、memcpy、\_\_assert\_fail，使用字符串 "data\_ == frame-&gt;\_payloadData"，并访问全局量 LAB\_00037e2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37ee4](0x37ee4.c) | `webrtc::AudioBuffer::Mix` | 实现 Mix：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::Mix、FUN\_00037a5e、FUN\_00037a08、\_\_assert\_fail，使用字符串 "num\_mixed\_channels == 1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37f58](0x37f58.c) | `webrtc::AudioBuffer::CopyAndMix` | 实现 CopyAndMix：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::CopyAndMix、FUN\_00037a5e、FUN\_00037a08、\_\_assert\_fail，使用字符串 "num\_mixed\_channels == 1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37fd4](0x37fd4.c) | `webrtc::AudioBuffer::CopyAndMixLowPass` | 实现 CopyAndMixLowPass：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::CopyAndMixLowPass、low\_pass\_split\_data、FUN\_00037a5e、FUN\_00037a08、\_\_assert\_fail，使用字符串 "num\_mixed\_channels == 1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3804c](0x3804c.c) | `webrtc::AudioBuffer::CopyLowPassToReference` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x38082](0x38082.c) | `webrtc::AudioBuffer::~AudioBuffer` | 析构 AudioBuffer 对象。 | 已注释 | — |
| [0x380c4](0x380c4.c) | `webrtc::AudioBuffer::~AudioBuffer` | 析构 AudioBuffer 对象。 | 已注释 | — |
| [0x380d8](0x380d8.c) | `webrtc::AudioBuffer::AudioBuffer` | 构造 AudioBuffer 对象。 | 已注释 | — |
| [0x382f8](0x382f8.c) | `webrtc::AudioChannel::AudioChannel` | 构造 AudioChannel 对象。 | 已注释 | — |
| [0x3830a](0x3830a.c) | `webrtc::scoped_array<webrtc::AudioChannel>::~scoped_array` | 析构 scoped\_array 对象。 | 已注释 | — |
| [0x3831c](0x3831c.c) | `webrtc::AudioProcessingImpl::sample_rate_hz` | 读取并返回 this 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x38320](0x38320.c) | `webrtc::AudioProcessingImpl::num_reverse_channels` | 读取并返回 this 偏移 0x50 处的字段。 | 已注释 | — |
| [0x38324](0x38324.c) | `webrtc::AudioProcessingImpl::num_input_channels` | 读取并返回 this 偏移 0x54 处的字段。 | 已注释 | — |
| [0x38328](0x38328.c) | `webrtc::AudioProcessingImpl::num_output_channels` | 读取并返回 this 偏移 0x58 处的字段。 | 已注释 | — |
| [0x3832c](0x3832c.c) | `webrtc::AudioProcessingImpl::set_stream_delay_ms` | AudioProcessingImpl：设置 stream\_delay\_ms。 | 已注释 | — |
| [0x38356](0x38356.c) | `webrtc::AudioProcessingImpl::stream_delay_ms` | 读取并返回 this 偏移 0x48 处的字段。 | 已注释 | — |
| [0x3835a](0x3835a.c) | `webrtc::AudioProcessingImpl::echo_cancellation` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x3835e](0x3835e.c) | `webrtc::AudioProcessingImpl::echo_control_mobile` | 读取并返回 this 偏移 0xc 处的字段。 | 已注释 | — |
| [0x38362](0x38362.c) | `webrtc::AudioProcessingImpl::gain_control` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x38366](0x38366.c) | `webrtc::AudioProcessingImpl::high_pass_filter` | 读取并返回 this 偏移 0x14 处的字段。 | 已注释 | — |
| [0x3836a](0x3836a.c) | `webrtc::AudioProcessingImpl::level_estimator` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x3836e](0x3836e.c) | `webrtc::AudioProcessingImpl::noise_suppression` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x38372](0x38372.c) | `webrtc::AudioProcessingImpl::voice_detection` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x38376](0x38376.c) | `webrtc::AudioProcessingImpl::InitializeLocked` | 实现 InitializeLocked：初始化、分配或创建对象并建立所需关联；调用 webrtc::AudioProcessingImpl::InitializeLocked、operator\_new、AudioBuffer::AudioBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x383e8](0x383e8.c) | `webrtc::AudioProcessingImpl::Initialize` | 实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::AudioProcessingImpl::Initialize、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38418](0x38418.c) | `webrtc::AudioProcessingImpl::set_sample_rate_hz` | AudioProcessingImpl：设置 sample\_rate\_hz。 | 已注释 | — |
| [0x38480](0x38480.c) | `webrtc::AudioProcessingImpl::set_num_reverse_channels` | AudioProcessingImpl：设置 num\_reverse\_channels。 | 已注释 | — |
| [0x384be](0x384be.c) | `webrtc::AudioProcessingImpl::set_num_channels` | AudioProcessingImpl：设置 num\_channels。 | 已注释 | — |
| [0x3850a](0x3850a.c) | `webrtc::AudioProcessingImpl::AnalyzeReverseStream` | 实现 AnalyzeReverseStream：解析输入并执行相应处理流程；调用 webrtc::AudioProcessingImpl::AnalyzeReverseStream、CriticalSectionScoped::CriticalSectionScoped、AudioBuffer::DeinterleaveFrom、AudioBuffer::data、AudioBuffer::low\_pass\_split\_data，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x385f0](0x385f0.c) | `webrtc::AudioProcessingImpl::StartDebugRecording` | 实现 StartDebugRecording：初始化、分配或创建对象并建立所需关联；调用 webrtc::AudioProcessingImpl::StartDebugRecording、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38616](0x38616.c) | `webrtc::AudioProcessingImpl::StopDebugRecording` | 实现 StopDebugRecording：输出日志或调试信息；调用 webrtc::AudioProcessingImpl::StopDebugRecording、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38630](0x38630.c) | `webrtc::AudioProcessingImpl::ChangeUniqueId` | 实现 ChangeUniqueId：处理相关业务逻辑；调用 webrtc::AudioProcessingImpl::ChangeUniqueId、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3864e](0x3864e.c) | `webrtc::AudioProcessing::Destroy` | 实现 Destroy：清理、释放相关资源或注销对象；调用 webrtc::AudioProcessing::Destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00038654） 按原厂 ELF（Thumb）反汇编至警告点：0x38654: 0x28652 ldr r3, \[r3, #0x10\]；0x28654 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x38658](0x38658.c) | `webrtc::AudioProcessingImpl::crit` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x3865c](0x3865c.c) | `webrtc::AudioProcessingImpl::split_sample_rate_hz` | 读取并返回 this 偏移 0x40 处的字段。 | 已注释 | — |
| [0x38660](0x38660.c) | `webrtc::AudioProcessingImpl::was_stream_delay_set` | 返回表达式 this\[0x4c\] 的值。 | 已注释 | — |
| [0x38666](0x38666.c) | `webrtc::AudioProcessingImpl::stream_data_changed` | 实现 stream\_data\_changed：处理相关业务逻辑；调用 webrtc::AudioProcessingImpl::stream\_data\_changed、ProcessingComponent::is\_component\_enabled，操作全局量 LAB\_00038686，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x386c0](0x386c0.c) | `webrtc::AudioProcessingImpl::synthesis_needed` | 实现 synthesis\_needed：处理相关业务逻辑；调用 webrtc::AudioProcessingImpl::synthesis\_needed，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x386d2](0x386d2.c) | `webrtc::AudioProcessingImpl::analysis_needed` | 实现 analysis\_needed：处理相关业务逻辑；调用 webrtc::AudioProcessingImpl::analysis\_needed，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x386f2](0x386f2.c) | `webrtc::AudioProcessingImpl::ProcessStream` | 实现 ProcessStream：解析输入并执行相应处理流程；调用 webrtc::AudioProcessingImpl::ProcessStream、CriticalSectionScoped::CriticalSectionScoped、AudioBuffer::DeinterleaveFrom、AudioBuffer::Mix、stream\_data\_changed，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x388cc](0x388cc.c) | `webrtc::AudioProcessingImpl::~AudioProcessingImpl` | 析构 AudioProcessingImpl 对象。 | 已注释 | — |
| [0x38948](0x38948.c) | `webrtc::AudioProcessingImpl::~AudioProcessingImpl` | 析构 AudioProcessingImpl 对象。 | 已注释 | — |
| [0x3895c](0x3895c.c) | `webrtc::AudioProcessingImpl::AudioProcessingImpl` | 构造 AudioProcessingImpl 对象。 | 已注释 | — |
| [0x38aac](0x38aac.c) | `webrtc::AudioProcessing::Create` | 实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::AudioProcessing::Create、operator\_new、AudioProcessingImpl::AudioProcessingImpl、AudioProcessingImpl::Initialize，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ae0](0x38ae0.c) | `webrtc::AudioProcessing::TimeUntilNextProcess` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x38ae6](0x38ae6.c) | `webrtc::AudioProcessing::Process` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x38aec](0x38aec.c) | `webrtc::CriticalSectionScoped::CriticalSectionScoped` | 构造 CriticalSectionScoped 对象。 | 已注释 | — |
| [0x38afe](0x38afe.c) | `webrtc::CriticalSectionScoped::~CriticalSectionScoped` | 析构 CriticalSectionScoped 对象。 | 已注释 | — |
| [0x38b10](0x38b10.c) | `std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::push_back` | list：在末尾添加元素。 | 已注释 | — |
| [0x38b2e](0x38b2e.c) | `std::__cxx11::_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::_M_clear` | 实现 \_M\_clear：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38b44](0x38b44.c) | `webrtc::EchoCancellationImpl::suppression_level` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x38b48](0x38b48.c) | `webrtc::EchoCancellationImpl::is_drift_compensation_enabled` | EchoCancellationImpl：判断是否为 drift\_compensation\_enabled。 | 已注释 | — |
| [0x38b4e](0x38b4e.c) | `webrtc::EchoCancellationImpl::device_sample_rate_hz` | 读取并返回 this 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x38b52](0x38b52.c) | `webrtc::EchoCancellationImpl::set_stream_drift_samples` | EchoCancellationImpl：设置 stream\_drift\_samples。 | 已注释 | — |
| [0x38b5e](0x38b5e.c) | `webrtc::EchoCancellationImpl::stream_drift_samples` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x38b62](0x38b62.c) | `webrtc::EchoCancellationImpl::are_metrics_enabled` | 返回表达式 this\[0x25\] 的值。 | 已注释 | — |
| [0x38b68](0x38b68.c) | `webrtc::EchoCancellationImpl::stream_has_echo` | 返回表达式 this\[0x35\] 的值。 | 已注释 | — |
| [0x38b6e](0x38b6e.c) | `webrtc::EchoCancellationImpl::is_delay_logging_enabled` | EchoCancellationImpl：判断是否为 delay\_logging\_enabled。 | 已注释 | — |
| [0x38b74](0x38b74.c) | `webrtc::EchoCancellationImpl::num_handles_required` | 实现 num\_handles\_required：处理相关业务逻辑；调用 webrtc::EchoCancellationImpl::num\_handles\_required，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38b8e](0x38b8e.c) | `webrtc::EchoCancellationImpl::num_handles_required` | 将调用转交给 num\_handles\_required。 | 已注释 | — |
| [0x38b94](0x38b94.c) | `webrtc::EchoCancellationImpl::~EchoCancellationImpl` | 析构 EchoCancellationImpl 对象。 | 已注释 | — |
| [0x38bbc](0x38bbc.c) | `webrtc::EchoCancellationImpl::~EchoCancellationImpl` | 析构 EchoCancellationImpl 对象。 | 已注释 | — |
| [0x38bc2](0x38bc2.c) | `webrtc::EchoCancellationImpl::~EchoCancellationImpl` | 析构 EchoCancellationImpl 对象。 | 已注释 | — |
| [0x38bd6](0x38bd6.c) | `webrtc::EchoCancellationImpl::~EchoCancellationImpl` | 析构 EchoCancellationImpl 对象。 | 已注释 | — |
| [0x38bdc](0x38bdc.c) | `webrtc::EchoCancellationImpl::is_enabled` | 将调用转交给 ProcessingComponent::is\_component\_enabled。 | 已注释 | — |
| [0x38be2](0x38be2.c) | `webrtc::EchoCancellationImpl::get_version` | EchoCancellationImpl：读取 version。 | 已注释 | — |
| [0x38bf6](0x38bf6.c) | `webrtc::EchoCancellationImpl::get_version` | 将调用转交给 get\_version。 | 已注释 | — |
| [0x38bfc](0x38bfc.c) | `webrtc::EchoCancellationImpl::CreateHandle` | 实现 CreateHandle：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::CreateHandle、WebRtcAec\_Create、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c38](0x38c38.c) | `webrtc::EchoCancellationImpl::CreateHandle` | 将调用转交给 CreateHandle，不传入参数。 | 已注释 | — |
| [0x38c3e](0x38c3e.c) | `webrtc::EchoCancellationImpl::DestroyHandle` | 实现 DestroyHandle：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::DestroyHandle、\_\_assert\_fail、WebRtcAec\_Free，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c6c](0x38c6c.c) | `webrtc::EchoCancellationImpl::DestroyHandle` | 将调用转交给 DestroyHandle。 | 已注释 | — |
| [0x38c72](0x38c72.c) | `webrtc::EchoCancellationImpl::InitializeHandle` | 实现 InitializeHandle：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::InitializeHandle、\_\_assert\_fail、WebRtcAec\_InitAec、WebRtcAec\_InitResampler、WebRtc\_InitBuffer，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38cb0](0x38cb0.c) | `webrtc::EchoCancellationImpl::InitializeHandle` | 将调用转交给 InitializeHandle。 | 已注释 | — |
| [0x38cb6](0x38cb6.c) | `webrtc::EchoCancellationImpl::ConfigureHandle` | 实现 ConfigureHandle：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::ConfigureHandle、\_\_assert\_fail、WebRtcAec\_set\_config，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d14](0x38d14.c) | `webrtc::EchoCancellationImpl::ConfigureHandle` | 将调用转交给 ConfigureHandle。 | 已注释 | — |
| [0x38d1a](0x38d1a.c) | `webrtc::EchoCancellationImpl::GetHandleError` | 实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::GetHandleError、\_\_assert\_fail、WebRtcAec\_get\_error\_code，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d74](0x38d74.c) | `webrtc::EchoCancellationImpl::GetHandleError` | 将调用转交给 GetHandleError。 | 已注释 | — |
| [0x38d7a](0x38d7a.c) | `webrtc::EchoCancellationImpl::Enable` | 实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::EchoCancellationImpl::Enable、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::EnableComponent、CriticalSectionScoped::\~CriticalSectionScoped，操作全局量 LAB\_00038d9c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38dca](0x38dca.c) | `webrtc::EchoCancellationImpl::set_suppression_level` | EchoCancellationImpl：设置 suppression\_level。 | 已注释 | — |
| [0x38e0c](0x38e0c.c) | `webrtc::EchoCancellationImpl::enable_drift_compensation` | EchoCancellationImpl：启用 drift\_compensation。 | 已注释 | — |
| [0x38e48](0x38e48.c) | `webrtc::EchoCancellationImpl::set_device_sample_rate_hz` | EchoCancellationImpl：设置 device\_sample\_rate\_hz。 | 已注释 | — |
| [0x38e94](0x38e94.c) | `webrtc::EchoCancellationImpl::enable_metrics` | EchoCancellationImpl：启用 metrics。 | 已注释 | — |
| [0x38ed0](0x38ed0.c) | `webrtc::EchoCancellationImpl::GetMetrics` | 实现 GetMetrics：查询、读取或获取所需数据；调用 webrtc::EchoCancellationImpl::GetMetrics、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::is\_component\_enabled、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38fc6](0x38fc6.c) | `webrtc::EchoCancellationImpl::enable_delay_logging` | EchoCancellationImpl：启用 delay\_logging。 | 已注释 | — |
| [0x39002](0x39002.c) | `webrtc::EchoCancellationImpl::GetDelayMetrics` | 实现 GetDelayMetrics：执行同步、等待或加解锁操作；调用 webrtc::EchoCancellationImpl::GetDelayMetrics、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::is\_component\_enabled、ProcessingComponent::handle，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39078](0x39078.c) | `webrtc::EchoCancellationImpl::EchoCancellationImpl` | 构造 EchoCancellationImpl 对象。 | 已注释 | — |
| [0x390c8](0x390c8.c) | `webrtc::EchoCancellationImpl::ProcessRenderAudio` | 实现 ProcessRenderAudio：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::ProcessRenderAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、AudioBuffer::num\_channels、ProcessingComponent::handle，使用字符串 "audio-&gt;num\_channels() == ap… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00039172） 按原厂 ELF（Thumb）反汇编至警告点：0x39172: 0x2916a ldr r3, \[r3, #0x68\]；0x29172 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x391a0](0x391a0.c) | `webrtc::EchoCancellationImpl::ProcessCaptureAudio` | 实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::ProcessCaptureAudio、ProcessingComponent::is\_component\_enabled、AudioProcessingImpl::was\_stream\_delay\_set、AudioBuffer::samples\_per\_split\_channel、AudioBuffer::num\_channels，使用字符串 "audio-&gt;num\_… | 已确认（静态）、重点复核 | — |
| [0x39314](0x39314.c) | `webrtc::EchoCancellationImpl::Initialize` | 实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::EchoCancellationImpl::Initialize、ProcessingComponent::Initialize、ProcessingComponent::is\_component\_enabled，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39334](0x39334.c) | `webrtc::EchoCancellationImpl::Initialize` | 将调用转交给 Initialize。 | 已注释 | — |
| [0x3933c](0x3933c.c) | `webrtc::EchoControlMobileImpl::routing_mode` | 读取并返回 this 偏移 0x24 处的字段。 | 已注释 | — |
| [0x39340](0x39340.c) | `webrtc::EchoControlMobileImpl::is_comfort_noise_enabled` | EchoControlMobileImpl：判断是否为 comfort\_noise\_enabled。 | 已注释 | — |
| [0x39346](0x39346.c) | `webrtc::EchoControlMobileImpl::num_handles_required` | 实现 num\_handles\_required：处理相关业务逻辑；调用 webrtc::EchoControlMobileImpl::num\_handles\_required，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39360](0x39360.c) | `webrtc::EchoControlMobileImpl::num_handles_required` | 将调用转交给 num\_handles\_required。 | 已注释 | — |
| [0x39366](0x39366.c) | `webrtc::EchoControlMobileImpl::~EchoControlMobileImpl` | 析构 EchoControlMobileImpl 对象。 | 已注释 | — |
| [0x3939c](0x3939c.c) | `webrtc::EchoControlMobileImpl::~EchoControlMobileImpl` | 析构 EchoControlMobileImpl 对象。 | 已注释 | — |
| [0x393a2](0x393a2.c) | `webrtc::EchoControlMobileImpl::~EchoControlMobileImpl` | 析构 EchoControlMobileImpl 对象。 | 已注释 | — |
| [0x393b6](0x393b6.c) | `webrtc::EchoControlMobileImpl::~EchoControlMobileImpl` | 析构 EchoControlMobileImpl 对象。 | 已注释 | — |
| [0x393bc](0x393bc.c) | `webrtc::EchoControlMobileImpl::is_enabled` | 将调用转交给 ProcessingComponent::is\_component\_enabled。 | 已注释 | — |
| [0x393c2](0x393c2.c) | `webrtc::EchoControlMobileImpl::get_version` | EchoControlMobileImpl：读取 version。 | 已注释 | — |
| [0x393d6](0x393d6.c) | `webrtc::EchoControlMobileImpl::get_version` | 将调用转交给 get\_version。 | 已注释 | — |
| [0x393dc](0x393dc.c) | `webrtc::EchoControlMobileImpl::DestroyHandle` | 将调用转交给 WebRtcAecm\_Free。 | 已注释 | — |
| [0x393e2](0x393e2.c) | `webrtc::EchoControlMobileImpl::DestroyHandle` | 将调用转交给 DestroyHandle。 | 已注释 | — |
| [0x393e8](0x393e8.c) | `webrtc::EchoControlMobileImpl::ConfigureHandle` | 实现 ConfigureHandle：解析输入并执行相应处理流程；调用 webrtc::EchoControlMobileImpl::ConfigureHandle、WebRtcAecm\_set\_config，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3940e](0x3940e.c) | `webrtc::EchoControlMobileImpl::ConfigureHandle` | 将调用转交给 ConfigureHandle。 | 已注释 | — |
| [0x39414](0x39414.c) | `webrtc::EchoControlMobileImpl::CreateHandle` | 实现 CreateHandle：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::CreateHandle、WebRtcAecm\_Create、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39450](0x39450.c) | `webrtc::EchoControlMobileImpl::CreateHandle` | 将调用转交给 CreateHandle，不传入参数。 | 已注释 | — |
| [0x39456](0x39456.c) | `webrtc::EchoControlMobileImpl::GetHandleError` | 实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::GetHandleError、\_\_assert\_fail、WebRtcAecm\_get\_error\_code，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x394c4](0x394c4.c) | `webrtc::EchoControlMobileImpl::GetHandleError` | 将调用转交给 GetHandleError。 | 已注释 | — |
| [0x394ca](0x394ca.c) | `webrtc::EchoControlMobileImpl::Enable` | 实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::EchoControlMobileImpl::Enable、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::EnableComponent、CriticalSectionScoped::\~CriticalSectionScoped，操作全局量 LAB\_000394ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3951a](0x3951a.c) | `webrtc::EchoControlMobileImpl::set_routing_mode` | EchoControlMobileImpl：设置 routing\_mode。 | 已注释 | — |
| [0x3955c](0x3955c.c) | `webrtc::EchoControlMobileImpl::enable_comfort_noise` | EchoControlMobileImpl：启用 comfort\_noise。 | 已注释 | — |
| [0x39598](0x39598.c) | `webrtc::EchoControlMobile::echo_path_size_bytes` | 将调用转交给 WebRtcAecm\_echo\_path\_size\_bytes，不传入参数。 | 已注释 | — |
| [0x3959c](0x3959c.c) | `webrtc::EchoControlMobileImpl::SetEchoPath` | 实现 SetEchoPath：设置、写入或发送数据；调用 webrtc::EchoControlMobileImpl::SetEchoPath、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、EchoControlMobile::echo\_path\_size\_bytes、operator\_new\_\_，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x395fe](0x395fe.c) | `webrtc::EchoControlMobileImpl::GetEchoPath` | 实现 GetEchoPath：查询、读取或获取所需数据；调用 webrtc::EchoControlMobileImpl::GetEchoPath、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、EchoControlMobile::echo\_path\_size\_bytes、ProcessingComponent::is\_component\_enabled，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3967a](0x3967a.c) | `webrtc::EchoControlMobileImpl::InitializeHandle` | 实现 InitializeHandle：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::InitializeHandle、\_\_assert\_fail、WebRtcAecm\_Init、EchoControlMobile::echo\_path\_size\_bytes、WebRtcAecm\_InitEchoPath，使用字符串 "handle != NULL"，并访问全局量 LAB\_000396a8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000396b4） 按原厂 ELF（Thumb）反汇编至警告点：0x396b4: 0x296b2 ldr r3, \[r3, #0x44\]；0x296b4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x396dc](0x396dc.c) | `webrtc::EchoControlMobileImpl::InitializeHandle` | 将调用转交给 InitializeHandle。 | 已注释 | — |
| [0x396e2](0x396e2.c) | `webrtc::EchoControlMobileImpl::EchoControlMobileImpl` | 构造 EchoControlMobileImpl 对象。 | 已注释 | — |
| [0x39728](0x39728.c) | `webrtc::EchoControlMobileImpl::ProcessRenderAudio` | 实现 ProcessRenderAudio：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::ProcessRenderAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、AudioBuffer::num\_channels、ProcessingComponent::handle，使用字符串 "audio-&gt;num\_channels() == a… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000397d2） 按原厂 ELF（Thumb）反汇编至警告点：0x397d2: 0x297ca ldr r3, \[r3, #0x44\]；0x297d2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x39800](0x39800.c) | `webrtc::EchoControlMobileImpl::ProcessCaptureAudio` | 实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::ProcessCaptureAudio、ProcessingComponent::is\_component\_enabled、AudioProcessingImpl::was\_stream\_delay\_set、AudioBuffer::samples\_per\_split\_channel、AudioBuffer::num\_channels，使用字符串 "audio-&gt;num… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000398ec） 按原厂 ELF（Thumb）反汇编至警告点：0x398ec: 0x298e4 ldr r3, \[r3, #0x44\]；0x298ec bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x39924](0x39924.c) | `webrtc::EchoControlMobileImpl::Initialize` | 实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::EchoControlMobileImpl::Initialize、ProcessingComponent::is\_component\_enabled、ProcessingComponent::Initialize，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39950](0x39950.c) | `webrtc::EchoControlMobileImpl::Initialize` | 将调用转交给 Initialize。 | 已注释 | — |
| [0x39958](0x39958.c) | `webrtc::GainControlImpl::stream_analog_level` | 读取并返回 this 偏移 0x48 处的字段。 | 已注释 | — |
| [0x3995c](0x3995c.c) | `webrtc::GainControlImpl::mode` | 读取并返回 this 偏移 0x24 处的字段。 | 已注释 | — |
| [0x39960](0x39960.c) | `webrtc::GainControlImpl::analog_level_minimum` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x39964](0x39964.c) | `webrtc::GainControlImpl::analog_level_maximum` | 读取并返回 this 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x39968](0x39968.c) | `webrtc::GainControlImpl::stream_is_saturated` | 返回表达式 this\[0x4d\] 的值。 | 已注释 | — |
| [0x3996e](0x3996e.c) | `webrtc::GainControlImpl::target_level_dbfs` | 读取并返回 this 偏移 0x34 处的字段。 | 已注释 | — |
| [0x39972](0x39972.c) | `webrtc::GainControlImpl::compression_gain_db` | 读取并返回 this 偏移 0x38 处的字段。 | 已注释 | — |
| [0x39976](0x39976.c) | `webrtc::GainControlImpl::is_limiter_enabled` | GainControlImpl：判断是否为 limiter\_enabled。 | 已注释 | — |
| [0x3997c](0x3997c.c) | `webrtc::GainControlImpl::num_handles_required` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00039982） 按原厂 ELF（Thumb）反汇编至警告点：0x39982: 0x29980 ldr r3, \[r3, #0x28\]；0x29982 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x39984](0x39984.c) | `webrtc::GainControlImpl::num_handles_required` | 将调用转交给 num\_handles\_required。 | 已注释 | — |
| [0x3998a](0x3998a.c) | `webrtc::GainControlImpl::is_enabled` | 将调用转交给 ProcessingComponent::is\_component\_enabled。 | 已注释 | — |
| [0x39990](0x39990.c) | `webrtc::GainControlImpl::get_version` | GainControlImpl：读取 version。 | 已注释 | — |
| [0x399a4](0x399a4.c) | `webrtc::GainControlImpl::get_version` | 将调用转交给 get\_version。 | 已注释 | — |
| [0x399aa](0x399aa.c) | `webrtc::GainControlImpl::DestroyHandle` | 实现 DestroyHandle：清理、释放相关资源或注销对象；调用 webrtc::GainControlImpl::DestroyHandle，操作全局量 LAB\_00025610，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x399b0](0x399b0.c) | `webrtc::GainControlImpl::DestroyHandle` | 将调用转交给 DestroyHandle。 | 已注释 | — |
| [0x399b6](0x399b6.c) | `webrtc::GainControlImpl::InitializeHandle` | 实现 InitializeHandle：初始化、分配或创建对象并建立所需关联；调用 webrtc::GainControlImpl::InitializeHandle、WebRtcAgc\_Init，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x399e8](0x399e8.c) | `webrtc::GainControlImpl::InitializeHandle` | 将调用转交给 InitializeHandle。 | 已注释 | — |
| [0x399ee](0x399ee.c) | `webrtc::GainControlImpl::ConfigureHandle` | 实现 ConfigureHandle：解析输入并执行相应处理流程；调用 webrtc::GainControlImpl::ConfigureHandle、WebRtcAgc\_set\_config，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a14](0x39a14.c) | `webrtc::GainControlImpl::ConfigureHandle` | 将调用转交给 ConfigureHandle。 | 已注释 | — |
| [0x39a1a](0x39a1a.c) | `webrtc::GainControlImpl::GetHandleError` | 实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::GetHandleError、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a44](0x39a44.c) | `webrtc::GainControlImpl::GetHandleError` | 将调用转交给 GetHandleError。 | 已注释 | — |
| [0x39a4a](0x39a4a.c) | `webrtc::GainControlImpl::CreateHandle` | 实现 CreateHandle：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::CreateHandle、WebRtcAgc\_Create、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a88](0x39a88.c) | `webrtc::GainControlImpl::CreateHandle` | 将调用转交给 CreateHandle，不传入参数。 | 已注释 | — |
| [0x39a8e](0x39a8e.c) | `webrtc::GainControlImpl::~GainControlImpl` | 析构 GainControlImpl 对象。 | 已注释 | — |
| [0x39ac0](0x39ac0.c) | `webrtc::GainControlImpl::~GainControlImpl` | 析构 GainControlImpl 对象。 | 已注释 | — |
| [0x39ac6](0x39ac6.c) | `webrtc::GainControlImpl::~GainControlImpl` | 析构 GainControlImpl 对象。 | 已注释 | — |
| [0x39ada](0x39ada.c) | `webrtc::GainControlImpl::~GainControlImpl` | 析构 GainControlImpl 对象。 | 已注释 | — |
| [0x39ae0](0x39ae0.c) | `webrtc::GainControlImpl::Enable` | 实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::GainControlImpl::Enable、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::EnableComponent、CriticalSectionScoped::\~CriticalSectionScoped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39b18](0x39b18.c) | `webrtc::GainControlImpl::set_mode` | GainControlImpl：设置 mode。 | 已注释 | — |
| [0x39b5a](0x39b5a.c) | `webrtc::GainControlImpl::set_analog_level_limits` | GainControlImpl：设置 analog\_level\_limits。 | 已注释 | — |
| [0x39baa](0x39baa.c) | `webrtc::GainControlImpl::set_target_level_dbfs` | GainControlImpl：设置 target\_level\_dbfs。 | 已注释 | — |
| [0x39bec](0x39bec.c) | `webrtc::GainControlImpl::set_compression_gain_db` | GainControlImpl：设置 compression\_gain\_db。 | 已注释 | — |
| [0x39c2e](0x39c2e.c) | `webrtc::GainControlImpl::enable_limiter` | GainControlImpl：启用 limiter。 | 已注释 | — |
| [0x39c6a](0x39c6a.c) | `webrtc::GainControlImpl::GainControlImpl` | 构造 GainControlImpl 对象。 | 已注释 | — |
| [0x39cc8](0x39cc8.c) | `webrtc::GainControlImpl::ProcessRenderAudio` | 实现 ProcessRenderAudio：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::ProcessRenderAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、\_\_assert\_fail、samples\_per\_split\_channel，使用字符串 "audio-&gt;samples\_per\_split\_channel() &lt;= 160"，根据条… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00039d54） 按原厂 ELF（Thumb）反汇编至警告点：0x39d54: 0x29d52 ldr r3, \[r3, #0x64\]；0x29d54 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x39d6c](0x39d6c.c) | `webrtc::GainControlImpl::AnalyzeCaptureAudio` | 实现 AnalyzeCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::AnalyzeCaptureAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、AudioBuffer::num\_channels、ProcessingComponent::num\_handles，使用字符串 "audio-&gt;num\_channels() == … | 已确认（静态）、重点复核 | — |
| [0x39e94](0x39e94.c) | `webrtc::GainControlImpl::ProcessCaptureAudio` | 实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::ProcessCaptureAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、AudioBuffer::num\_channels、ProcessingComponent::num\_handles，使用字符串 "audio-&gt;num\_channels() == … | 已确认（静态）、重点复核 | — |
| [0x3a010](0x3a010.c) | `webrtc::GainControlImpl::set_stream_analog_level` | GainControlImpl：设置 stream\_analog\_level。 | 已注释 | — |
| [0x3a054](0x3a054.c) | `webrtc::GainControlImpl::Initialize` | 实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::GainControlImpl::Initialize、ProcessingComponent::Initialize、ProcessingComponent::is\_component\_enabled、ProcessingComponent::num\_handles、\_M\_fill\_assign，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a094](0x3a094.c) | `webrtc::GainControlImpl::Initialize` | 将调用转交给 Initialize。 | 已注释 | — |
| [0x3a09c](0x3a09c.c) | `std::vector<int,std::allocator<int>>::_M_fill_assign` | 实现 \_M\_fill\_assign：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、max\_size、operator\_new、operator\_delete，使用字符串 "cannot create std::vector larger than max\_siz…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a140](0x3a140.c) | `webrtc::HighPassFilterImpl::ConfigureHandle` | 直接返回常量 0。 | 已注释 | — |
| [0x3a144](0x3a144.c) | `webrtc::HighPassFilterImpl::num_handles_required` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0003a14a） 按原厂 ELF（Thumb）反汇编至警告点：0x3a14a: 0x2a148 ldr r3, \[r3, #0x28\]；0x2a14a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3a14c](0x3a14c.c) | `webrtc::HighPassFilterImpl::num_handles_required` | 将调用转交给 num\_handles\_required。 | 已注释 | — |
| [0x3a152](0x3a152.c) | `webrtc::HighPassFilterImpl::DestroyHandle` | 实现 DestroyHandle：清理、释放相关资源或注销对象；调用 webrtc::HighPassFilterImpl::DestroyHandle、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a162](0x3a162.c) | `webrtc::HighPassFilterImpl::DestroyHandle` | 将调用转交给 DestroyHandle。 | 已注释 | — |
| [0x3a168](0x3a168.c) | `webrtc::HighPassFilterImpl::~HighPassFilterImpl` | 析构 HighPassFilterImpl 对象。 | 已注释 | — |
| [0x3a190](0x3a190.c) | `webrtc::HighPassFilterImpl::~HighPassFilterImpl` | 析构 HighPassFilterImpl 对象。 | 已注释 | — |
| [0x3a196](0x3a196.c) | `webrtc::HighPassFilterImpl::~HighPassFilterImpl` | 析构 HighPassFilterImpl 对象。 | 已注释 | — |
| [0x3a1aa](0x3a1aa.c) | `webrtc::HighPassFilterImpl::~HighPassFilterImpl` | 析构 HighPassFilterImpl 对象。 | 已注释 | — |
| [0x3a1b0](0x3a1b0.c) | `webrtc::HighPassFilterImpl::is_enabled` | 将调用转交给 ProcessingComponent::is\_component\_enabled。 | 已注释 | — |
| [0x3a1b6](0x3a1b6.c) | `webrtc::HighPassFilterImpl::get_version` | HighPassFilterImpl：读取 version。 | 已注释 | — |
| [0x3a1c4](0x3a1c4.c) | `webrtc::HighPassFilterImpl::get_version` | 将调用转交给 get\_version。 | 已注释 | — |
| [0x3a1ca](0x3a1ca.c) | `webrtc::HighPassFilterImpl::CreateHandle` | 分配对象存储空间（operator\_new）。 | 已注释 | — |
| [0x3a1d0](0x3a1d0.c) | `webrtc::HighPassFilterImpl::CreateHandle` | 将调用转交给 CreateHandle，不传入参数。 | 已注释 | — |
| [0x3a1d6](0x3a1d6.c) | `webrtc::HighPassFilterImpl::InitializeHandle` | 实现 InitializeHandle：中止执行流程或报告断言失败；调用 webrtc::HighPassFilterImpl::InitializeHandle、\_\_assert\_fail、InitializeFilter、WebRtcSpl\_MemSetW16，使用字符串 "hpf != NULL"，并访问全局量 DAT\_00048630，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a238](0x3a238.c) | `webrtc::HighPassFilterImpl::InitializeHandle` | 将调用转交给 InitializeHandle。 | 已注释 | — |
| [0x3a23e](0x3a23e.c) | `webrtc::HighPassFilterImpl::GetHandleError` | 实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::HighPassFilterImpl::GetHandleError、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a268](0x3a268.c) | `webrtc::HighPassFilterImpl::GetHandleError` | 将调用转交给 GetHandleError。 | 已注释 | — |
| [0x3a26e](0x3a26e.c) | `webrtc::HighPassFilterImpl::ConfigureHandle` | 直接返回常量 0。 | 已注释 | — |
| [0x3a272](0x3a272.c) | `webrtc::HighPassFilterImpl::Enable` | 实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::HighPassFilterImpl::Enable、AudioProcessingImpl::crit、ProcessingComponent::EnableComponent，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a2aa](0x3a2aa.c) | `webrtc::HighPassFilterImpl::HighPassFilterImpl` | 构造 HighPassFilterImpl 对象。 | 已注释 | — |
| [0x3a2e4](0x3a2e4.c) | `webrtc::HighPassFilterImpl::ProcessCaptureAudio` | 实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::HighPassFilterImpl::ProcessCaptureAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、samples\_per\_split\_channel、\_\_assert\_fail，使用字符串 "int webrtc::HighPassFilterImpl::ProcessCa… | 已确认（静态）、重点复核 | — |
| [0x3a418](0x3a418.c) | `webrtc::LevelEstimatorImpl::ConfigureHandle` | 直接返回常量 0。 | 已注释 | — |
| [0x3a41c](0x3a41c.c) | `webrtc::LevelEstimatorImpl::num_handles_required` | 直接返回常量 1。 | 已注释 | — |
| [0x3a420](0x3a420.c) | `webrtc::LevelEstimatorImpl::~LevelEstimatorImpl` | 析构 LevelEstimatorImpl 对象。 | 已注释 | — |
| [0x3a448](0x3a448.c) | `webrtc::LevelEstimatorImpl::~LevelEstimatorImpl` | 析构 LevelEstimatorImpl 对象。 | 已注释 | — |
| [0x3a44e](0x3a44e.c) | `webrtc::LevelEstimatorImpl::~LevelEstimatorImpl` | 析构 LevelEstimatorImpl 对象。 | 已注释 | — |
| [0x3a462](0x3a462.c) | `webrtc::LevelEstimatorImpl::~LevelEstimatorImpl` | 析构 LevelEstimatorImpl 对象。 | 已注释 | — |
| [0x3a468](0x3a468.c) | `webrtc::LevelEstimatorImpl::is_enabled` | 实现 is\_enabled：检查条件或比较数据并返回判断结果；调用 webrtc::LevelEstimatorImpl::is\_enabled、ProcessingComponent::is\_component\_enabled，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a46e](0x3a46e.c) | `webrtc::LevelEstimatorImpl::RMS` | 实现 RMS：处理相关业务逻辑；调用 webrtc::LevelEstimatorImpl::RMS、ProcessingComponent::is\_component\_enabled、ProcessingComponent::handle、VectorSignedToFloat、log10，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a528](0x3a528.c) | `webrtc::LevelEstimatorImpl::get_version` | LevelEstimatorImpl：读取 version。 | 已注释 | — |
| [0x3a536](0x3a536.c) | `webrtc::LevelEstimatorImpl::get_version` | 将调用转交给 get\_version。 | 已注释 | — |
| [0x3a53c](0x3a53c.c) | `webrtc::LevelEstimatorImpl::CreateHandle` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x3a552](0x3a552.c) | `webrtc::LevelEstimatorImpl::CreateHandle` | 将调用转交给 CreateHandle，不传入参数。 | 已注释 | — |
| [0x3a558](0x3a558.c) | `webrtc::LevelEstimatorImpl::DestroyHandle` | 实现 DestroyHandle：中止执行流程或报告断言失败；调用 webrtc::LevelEstimatorImpl::DestroyHandle、\_\_assert\_fail、operator\_delete，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a588](0x3a588.c) | `webrtc::LevelEstimatorImpl::DestroyHandle` | 将调用转交给 DestroyHandle。 | 已注释 | — |
| [0x3a58e](0x3a58e.c) | `webrtc::LevelEstimatorImpl::InitializeHandle` | 实现 InitializeHandle：中止执行流程或报告断言失败；调用 webrtc::LevelEstimatorImpl::InitializeHandle、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a5c0](0x3a5c0.c) | `webrtc::LevelEstimatorImpl::InitializeHandle` | 将调用转交给 InitializeHandle。 | 已注释 | — |
| [0x3a5c6](0x3a5c6.c) | `webrtc::LevelEstimatorImpl::GetHandleError` | 实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::LevelEstimatorImpl::GetHandleError、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a5f0](0x3a5f0.c) | `webrtc::LevelEstimatorImpl::GetHandleError` | 将调用转交给 GetHandleError。 | 已注释 | — |
| [0x3a5f6](0x3a5f6.c) | `webrtc::LevelEstimatorImpl::num_handles_required` | 直接返回常量 1。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x3a5fa](0x3a5fa.c) | `webrtc::LevelEstimatorImpl::ConfigureHandle` | 直接返回常量 0。 | 已注释 | — |
| [0x3a5fe](0x3a5fe.c) | `webrtc::LevelEstimatorImpl::Enable` | 实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::LevelEstimatorImpl::Enable、AudioProcessingImpl::crit、ProcessingComponent::EnableComponent，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a636](0x3a636.c) | `webrtc::LevelEstimatorImpl::LevelEstimatorImpl` | 构造 LevelEstimatorImpl 对象。 | 已注释 | — |
| [0x3a670](0x3a670.c) | `webrtc::LevelEstimatorImpl::ProcessStream` | 实现 ProcessStream：中止执行流程或报告断言失败；调用 webrtc::LevelEstimatorImpl::ProcessStream、ProcessingComponent::is\_component\_enabled、ProcessingComponent::handle、AudioBuffer::is\_muted、AudioBuffer::data，使用字符串 "void webrtc::{anonymous}::Level::Process(int1…"，并访问全局量 LAB\_0003a… | 已确认（静态）、重点复核 | — |
| [0x3a75c](0x3a75c.c) | `webrtc::NoiseSuppressionImpl::level` | 读取并返回 this 偏移 0x24 处的字段。 | 已注释 | — |
| [0x3a760](0x3a760.c) | `webrtc::NoiseSuppressionImpl::num_handles_required` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0003a766） 按原厂 ELF（Thumb）反汇编至警告点：0x3a766: 0x2a764 ldr r3, \[r3, #0x28\]；0x2a766 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3a768](0x3a768.c) | `webrtc::NoiseSuppressionImpl::num_handles_required` | 将调用转交给 num\_handles\_required。 | 已注释 | — |
| [0x3a76e](0x3a76e.c) | `webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl` | 析构 NoiseSuppressionImpl 对象。 | 已注释 | — |
| [0x3a798](0x3a798.c) | `webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl` | 析构 NoiseSuppressionImpl 对象。 | 已注释 | — |
| [0x3a79e](0x3a79e.c) | `webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl` | 析构 NoiseSuppressionImpl 对象。 | 已注释 | — |
| [0x3a7b2](0x3a7b2.c) | `webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl` | 析构 NoiseSuppressionImpl 对象。 | 已注释 | — |
| [0x3a7b8](0x3a7b8.c) | `webrtc::NoiseSuppressionImpl::is_enabled` | 将调用转交给 ProcessingComponent::is\_component\_enabled。 | 已注释 | — |
| [0x3a7be](0x3a7be.c) | `webrtc::NoiseSuppressionImpl::get_version` | NoiseSuppressionImpl：读取 version。 | 已注释 | — |
| [0x3a7d2](0x3a7d2.c) | `webrtc::NoiseSuppressionImpl::get_version` | 将调用转交给 get\_version。 | 已注释 | — |
| [0x3a7d8](0x3a7d8.c) | `webrtc::NoiseSuppressionImpl::DestroyHandle` | 实现 DestroyHandle：清理、释放相关资源或注销对象；调用 webrtc::NoiseSuppressionImpl::DestroyHandle，操作全局量 LAB\_00025820，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a7de](0x3a7de.c) | `webrtc::NoiseSuppressionImpl::DestroyHandle` | 将调用转交给 DestroyHandle。 | 已注释 | — |
| [0x3a7e4](0x3a7e4.c) | `webrtc::NoiseSuppressionImpl::InitializeHandle` | 实现 InitializeHandle：初始化、分配或创建对象并建立所需关联；调用 webrtc::NoiseSuppressionImpl::InitializeHandle、WebRtcSpl\_ZerosArrayW16、WebRtcSpl\_MemSetW16、WebRtcNsx\_set\_policy\_core，使用字符串 "tcAgc\_ProcessAnalog"，并访问全局量 DAT\_0004666e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a7fc](0x3a7fc.c) | `webrtc::NoiseSuppressionImpl::InitializeHandle` | 将调用转交给 InitializeHandle。 | 已注释 | — |
| [0x3a802](0x3a802.c) | `webrtc::NoiseSuppressionImpl::ConfigureHandle` | 实现 ConfigureHandle：解析输入并执行相应处理流程；调用 webrtc::NoiseSuppressionImpl::ConfigureHandle、WebRtcNsx\_set\_policy\_core，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a814](0x3a814.c) | `webrtc::NoiseSuppressionImpl::ConfigureHandle` | 将调用转交给 ConfigureHandle。 | 已注释 | — |
| [0x3a81a](0x3a81a.c) | `webrtc::NoiseSuppressionImpl::GetHandleError` | 实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::NoiseSuppressionImpl::GetHandleError、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a844](0x3a844.c) | `webrtc::NoiseSuppressionImpl::GetHandleError` | 将调用转交给 GetHandleError。 | 已注释 | — |
| [0x3a84a](0x3a84a.c) | `webrtc::NoiseSuppressionImpl::CreateHandle` | 实现 CreateHandle：中止执行流程或报告断言失败；调用 webrtc::NoiseSuppressionImpl::CreateHandle、WebRtcNsx\_Create、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a884](0x3a884.c) | `webrtc::NoiseSuppressionImpl::CreateHandle` | 将调用转交给 CreateHandle，不传入参数。 | 已注释 | — |
| [0x3a88a](0x3a88a.c) | `webrtc::NoiseSuppressionImpl::Enable` | 实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::NoiseSuppressionImpl::Enable、AudioProcessingImpl::crit、ProcessingComponent::EnableComponent、CriticalSectionScoped::\~CriticalSectionScoped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a8c2](0x3a8c2.c) | `webrtc::NoiseSuppressionImpl::set_level` | NoiseSuppressionImpl：设置 level。 | 已注释 | — |
| [0x3a904](0x3a904.c) | `webrtc::NoiseSuppressionImpl::NoiseSuppressionImpl` | 构造 NoiseSuppressionImpl 对象。 | 已注释 | — |
| [0x3a940](0x3a940.c) | `webrtc::NoiseSuppressionImpl::ProcessCaptureAudio` | 实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::NoiseSuppressionImpl::ProcessCaptureAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、AudioBuffer::num\_channels、ProcessingComponent::num\_handles，使用字符串 "audio-&gt;num\_channels(… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003a9f8） 按原厂 ELF（Thumb）反汇编至警告点：0x3a9f8: 0x2a9f0 ldr r3, \[r3, #0x30\]；0x2a9f8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3aa20](0x3aa20.c) | `webrtc::SplittingFilterAnalysis` | 将调用转交给 WebRtcSpl\_AnalysisQMF。 | 已注释 | — |
| [0x3aa24](0x3aa24.c) | `webrtc::SplittingFilterSynthesis` | 将调用转交给 WebRtcSpl\_SynthesisQMF。 | 已注释 | — |
| [0x3aa28](0x3aa28.c) | `webrtc::ProcessingComponent::Destroy` | 实现 Destroy：清理、释放相关资源或注销对象；调用 webrtc::ProcessingComponent::Destroy，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3aa4e](0x3aa4e.c) | `webrtc::ProcessingComponent::Configure` | 实现 Configure：中止执行流程或报告断言失败；调用 webrtc::ProcessingComponent::Configure、\_\_assert\_fail、static\_cast&lt;int&gt;、size，使用字符串 "static\_cast&lt;int&gt;(handles\_.size()) &gt;= num\_hand…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003aa9e） 按原厂 ELF（Thumb）反汇编至警告点：0x3aa9e: 0x2aa98 ldr r3, \[r3, #0x2c\]；0x2aa9e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3aab4](0x3aab4.c) | `webrtc::ProcessingComponent::ProcessingComponent` | 构造 ProcessingComponent 对象。 | 已注释 | — |
| [0x3aadc](0x3aadc.c) | `webrtc::ProcessingComponent::~ProcessingComponent` | 析构 ProcessingComponent 对象。 | 已注释 | — |
| [0x3ab24](0x3ab24.c) | `webrtc::ProcessingComponent::~ProcessingComponent` | 析构 ProcessingComponent 对象。 | 已注释 | — |
| [0x3ab38](0x3ab38.c) | `webrtc::ProcessingComponent::EnableComponent` | 实现 EnableComponent：初始化、分配或创建对象并建立所需关联；调用 webrtc::ProcessingComponent::EnableComponent，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ab58](0x3ab58.c) | `webrtc::ProcessingComponent::is_component_enabled` | ProcessingComponent：判断是否为 component\_enabled。 | 已注释 | — |
| [0x3ab5c](0x3ab5c.c) | `webrtc::ProcessingComponent::handle` | 实现 handle：中止执行流程或报告断言失败；调用 webrtc::ProcessingComponent::handle、\_\_assert\_fail，使用字符串 "index &lt; num\_handles\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ab8c](0x3ab8c.c) | `webrtc::ProcessingComponent::num_handles` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x3ab90](0x3ab90.c) | `webrtc::ProcessingComponent::Initialize` | 实现 Initialize：中止执行流程或报告断言失败；调用 webrtc::ProcessingComponent::Initialize、\_M\_fill\_insert、\_\_assert\_fail、static\_cast&lt;int&gt;、size，使用字符串 "static\_cast&lt;int&gt;(handles\_.size()) &gt;= num\_hand…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ac5c](0x3ac5c.c) | `std::vector<void*,std::allocator<void*>>::_M_fill_insert` | 实现 \_M\_fill\_insert：设置、写入或发送数据；调用 memmove、std::\_\_throw\_length\_error、CARRY4、operator\_new、memcpy，使用字符串 "vector::\_M\_fill\_insert"，并访问全局量 LAB\_0003ad34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ad9c](0x3ad9c.c) | `webrtc::VoiceDetectionImpl::set_stream_has_voice` | VoiceDetectionImpl：设置 stream\_has\_voice。 | 已注释 | — |
| [0x3adaa](0x3adaa.c) | `webrtc::VoiceDetectionImpl::stream_has_voice` | 返回表达式 this\[0x24\] 的值。 | 已注释 | — |
| [0x3adb0](0x3adb0.c) | `webrtc::VoiceDetectionImpl::likelihood` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x3adb4](0x3adb4.c) | `webrtc::VoiceDetectionImpl::frame_size_ms` | 读取并返回 this 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x3adb8](0x3adb8.c) | `webrtc::VoiceDetectionImpl::num_handles_required` | 直接返回常量 1。 | 已注释 | — |
| [0x3adbc](0x3adbc.c) | `webrtc::VoiceDetectionImpl::~VoiceDetectionImpl` | 析构 VoiceDetectionImpl 对象。 | 已注释 | — |
| [0x3ade4](0x3ade4.c) | `webrtc::VoiceDetectionImpl::~VoiceDetectionImpl` | 析构 VoiceDetectionImpl 对象。 | 已注释 | — |
| [0x3adea](0x3adea.c) | `webrtc::VoiceDetectionImpl::~VoiceDetectionImpl` | 析构 VoiceDetectionImpl 对象。 | 已注释 | — |
| [0x3adfe](0x3adfe.c) | `webrtc::VoiceDetectionImpl::~VoiceDetectionImpl` | 析构 VoiceDetectionImpl 对象。 | 已注释 | — |
| [0x3ae04](0x3ae04.c) | `webrtc::VoiceDetectionImpl::is_enabled` | 实现 is\_enabled：检查条件或比较数据并返回判断结果；调用 webrtc::VoiceDetectionImpl::is\_enabled、ProcessingComponent::is\_component\_enabled，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ae0a](0x3ae0a.c) | `webrtc::VoiceDetectionImpl::get_version` | VoiceDetectionImpl：读取 version。 | 已注释 | — |
| [0x3ae20](0x3ae20.c) | `webrtc::VoiceDetectionImpl::get_version` | 将调用转交给 get\_version。 | 已注释 | — |
| [0x3ae26](0x3ae26.c) | `webrtc::VoiceDetectionImpl::DestroyHandle` | 将调用转交给 WebRtcVad\_Free。 | 已注释 | — |
| [0x3ae30](0x3ae30.c) | `webrtc::VoiceDetectionImpl::DestroyHandle` | 将调用转交给 DestroyHandle。 | 已注释 | — |
| [0x3ae36](0x3ae36.c) | `webrtc::VoiceDetectionImpl::InitializeHandle` | 将调用转交给 WebRtcVad\_Init。 | 已注释 | — |
| [0x3ae40](0x3ae40.c) | `webrtc::VoiceDetectionImpl::InitializeHandle` | 将调用转交给 InitializeHandle。 | 已注释 | — |
| [0x3ae46](0x3ae46.c) | `webrtc::VoiceDetectionImpl::GetHandleError` | 实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::VoiceDetectionImpl::GetHandleError、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ae70](0x3ae70.c) | `webrtc::VoiceDetectionImpl::GetHandleError` | 将调用转交给 GetHandleError。 | 已注释 | — |
| [0x3ae76](0x3ae76.c) | `webrtc::VoiceDetectionImpl::CreateHandle` | 实现 CreateHandle：中止执行流程或报告断言失败；调用 webrtc::VoiceDetectionImpl::CreateHandle、WebRtcVad\_Create、\_\_assert\_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3aeb0](0x3aeb0.c) | `webrtc::VoiceDetectionImpl::CreateHandle` | 将调用转交给 CreateHandle，不传入参数。 | 已注释 | — |
| [0x3aeb6](0x3aeb6.c) | `webrtc::VoiceDetectionImpl::num_handles_required` | 直接返回常量 1。 | 已注释 | — |
| [0x3aeba](0x3aeba.c) | `webrtc::VoiceDetectionImpl::ConfigureHandle` | 将调用转交给 WebRtcVad\_set\_mode，不传入参数。 | 已注释 | — |
| [0x3aed6](0x3aed6.c) | `webrtc::VoiceDetectionImpl::ConfigureHandle` | 将调用转交给 ConfigureHandle。 | 已注释 | — |
| [0x3aedc](0x3aedc.c) | `webrtc::VoiceDetectionImpl::Enable` | 实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::VoiceDetectionImpl::Enable、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::EnableComponent、CriticalSectionScoped::\~CriticalSectionScoped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3af14](0x3af14.c) | `webrtc::VoiceDetectionImpl::set_likelihood` | VoiceDetectionImpl：设置 likelihood。 | 已注释 | — |
| [0x3af56](0x3af56.c) | `webrtc::VoiceDetectionImpl::set_frame_size_ms` | VoiceDetectionImpl：设置 frame\_size\_ms。 | 已注释 | — |
| [0x3afb4](0x3afb4.c) | `webrtc::VoiceDetectionImpl::VoiceDetectionImpl` | 构造 VoiceDetectionImpl 对象。 | 已注释 | — |
| [0x3affc](0x3affc.c) | `webrtc::VoiceDetectionImpl::ProcessCaptureAudio` | 实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::VoiceDetectionImpl::ProcessCaptureAudio、ProcessingComponent::is\_component\_enabled、AudioBuffer::samples\_per\_split\_channel、\_\_assert\_fail、samples\_per\_split\_channel，使用字符串 "audio-&gt;samples\_per\_split\_channel() &lt;= 160… | 已确认（静态）、重点复核 | — |
| [0x3b0c0](0x3b0c0.c) | `webrtc::VoiceDetectionImpl::Initialize` | 实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::VoiceDetectionImpl::Initialize、ProcessingComponent::Initialize、ProcessingComponent::is\_component\_enabled、AudioProcessingImpl::split\_sample\_rate\_hz，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b100](0x3b100.c) | `webrtc::VoiceDetectionImpl::Initialize` | 将调用转交给 Initialize。 | 已注释 | — |
| [0x3b108](0x3b108.c) | `webrtc::MapItem::~MapItem` | 析构 MapItem 对象。 | 已注释 | — |
| [0x3b10a](0x3b10a.c) | `webrtc::MapItem::~MapItem` | 析构 MapItem 对象。 | 已注释 | — |
| [0x3b11e](0x3b11e.c) | `webrtc::MapItem::MapItem` | 构造 MapItem 对象。 | 已注释 | — |
| [0x3b13c](0x3b13c.c) | `webrtc::MapItem::GetItem` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x3b140](0x3b140.c) | `webrtc::MapItem::GetId` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x3b144](0x3b144.c) | `webrtc::MapItem::GetUnsignedId` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x3b148](0x3b148.c) | `webrtc::MapItem::SetItem` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x3b14c](0x3b14c.c) | `webrtc::MapWrapper::MapWrapper` | 构造 MapWrapper 对象。 | 已注释 | — |
| [0x3b15c](0x3b15c.c) | `webrtc::MapWrapper::Size` | 读取并返回 this 偏移 0x14 处的字段。 | 已注释 | — |
| [0x3b160](0x3b160.c) | `webrtc::MapWrapper::First` | 实现 First：处理相关业务逻辑；调用 webrtc::MapWrapper::First，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b16e](0x3b16e.c) | `webrtc::MapWrapper::Last` | 实现 Last：处理相关业务逻辑；调用 webrtc::MapWrapper::Last、std::\_Rb\_tree\_decrement，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b186](0x3b186.c) | `webrtc::MapWrapper::Next` | 实现 Next：处理相关业务逻辑；调用 webrtc::MapWrapper::Next、find、std::\_Rb\_tree\_increment，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b1a8](0x3b1a8.c) | `webrtc::MapWrapper::Previous` | 实现 Previous：处理相关业务逻辑；调用 webrtc::MapWrapper::Previous、find、std::\_Rb\_tree\_decrement，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b1cc](0x3b1cc.c) | `webrtc::MapWrapper::Find` | 实现 Find：查询、读取或获取所需数据；调用 webrtc::MapWrapper::Find、find，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b1e6](0x3b1e6.c) | `webrtc::MapWrapper::Erase` | 实现 Erase：清理、释放相关资源或注销对象；调用 webrtc::MapWrapper::Erase、find、erase\_abi\_cxx11\_，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b216](0x3b216.c) | `webrtc::MapWrapper::~MapWrapper` | 析构 MapWrapper 对象。 | 已注释 | — |
| [0x3b254](0x3b254.c) | `webrtc::MapWrapper::Erase` | 实现 Erase：清理、释放相关资源或注销对象；调用 webrtc::MapWrapper::Erase、find、erase\_abi\_cxx11\_，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b286](0x3b286.c) | `webrtc::MapWrapper::Insert` | 实现 Insert：设置、写入或发送数据；调用 webrtc::MapWrapper::Insert、operator\_new、MapItem::MapItem、\_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance，操作全局量 LAB\_0003b326、LAB\_0003b2fa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b3bc](0x3b3bc.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b3da](0x3b3da.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x3b404](0x3b404.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x3b42e](0x3b42e.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::erase[abi:cxx11]` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x3b452](0x3b452.c) | `std::_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>::_M_get_insert_unique_pos` | 实现 \_M\_get\_insert\_unique\_pos：设置、写入或发送数据；调用 std::\_Rb\_tree\_decrement，操作全局量 LAB\_0003b47e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b4a4](0x3b4a4.c) | `webrtc::RWLockWrapperGeneric::Init` | 直接返回常量 0。 | 已注释 | — |
| [0x3b4a8](0x3b4a8.c) | `webrtc::RWLockWrapperGeneric::AcquireLockExclusive` | 实现 AcquireLockExclusive：查询、读取或获取所需数据；调用 webrtc::RWLockWrapperGeneric::AcquireLockExclusive，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003b4ee） 按原厂 ELF（Thumb）反汇编至警告点：0x3b4ee: 0x2b4ec ldr r3, \[r3, #0xc\]；0x2b4ee bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3b4f0](0x3b4f0.c) | `webrtc::RWLockWrapperGeneric::ReleaseLockExclusive` | 实现 ReleaseLockExclusive：清理、释放相关资源或注销对象；调用 webrtc::RWLockWrapperGeneric::ReleaseLockExclusive，操作全局量 LAB\_0003b50e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003b518） 按原厂 ELF（Thumb）反汇编至警告点：0x3b518: 0x2b516 ldr r3, \[r3, #0xc\]；0x2b518 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3b528](0x3b528.c) | `webrtc::RWLockWrapperGeneric::AcquireLockShared` | 实现 AcquireLockShared：查询、读取或获取所需数据；调用 webrtc::RWLockWrapperGeneric::AcquireLockShared，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003b570） 按原厂 ELF（Thumb）反汇编至警告点：0x3b570: 0x2b56e ldr r3, \[r3, #0xc\]；0x2b570 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3b572](0x3b572.c) | `webrtc::RWLockWrapperGeneric::ReleaseLockShared` | 实现 ReleaseLockShared：清理、释放相关资源或注销对象；调用 webrtc::RWLockWrapperGeneric::ReleaseLockShared，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003b59e） 按原厂 ELF（Thumb）反汇编至警告点：0x3b59e: 0x2b59c ldr r3, \[r3, #0xc\]；0x2b59e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3b5a0](0x3b5a0.c) | `webrtc::RWLockWrapperGeneric::~RWLockWrapperGeneric` | 析构 RWLockWrapperGeneric 对象。 | 已注释 | — |
| [0x3b5e0](0x3b5e0.c) | `webrtc::RWLockWrapperGeneric::~RWLockWrapperGeneric` | 析构 RWLockWrapperGeneric 对象。 | 已注释 | — |
| [0x3b5f4](0x3b5f4.c) | `webrtc::RWLockWrapperGeneric::RWLockWrapperGeneric` | 构造 RWLockWrapperGeneric 对象。 | 已注释 | — |
| [0x3b638](0x3b638.c) | `FUN_0003b638` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b64c](0x3b64c.c) | `FUN_0003b64c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b71a](0x3b71a.c) | `FUN_0003b71a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b64c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b74c](0x3b74c.c) | `FUN_0003b74c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b78a](0x3b78a.c) | `FUN_0003b78a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff。 | 已确认（静态）、重点复核 | — |
| [0x3b858](0x3b858.c) | `FUN_0003b858` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b78a，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b88a](0x3b88a.c) | `FUN_0003b88a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b8c8](0x3b8c8.c) | `FUN_0003b8c8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x3b98a](0x3b98a.c) | `FUN_0003b98a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b8c8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b9ba](0x3b9ba.c) | `FUN_0003b9ba` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b9ec](0x3b9ec.c) | `FUN_0003b9ec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff。 | 已确认（静态）、重点复核 | — |
| [0x3babc](0x3babc.c) | `FUN_0003babc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b9ec，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3baee](0x3baee.c) | `FUN_0003baee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bb2e](0x3bb2e.c) | `FUN_0003bb2e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x3bbde](0x3bbde.c) | `FUN_0003bbde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bb2e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bc0e](0x3bc0e.c) | `FUN_0003bc0e` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bc34](0x3bc34.c) | `FUN_0003bc34` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x3bce4](0x3bce4.c) | `FUN_0003bce4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bc34，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bd14](0x3bd14.c) | `FUN_0003bd14` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bd3a](0x3bd3a.c) | `FUN_0003bd3a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x3bdea](0x3bdea.c) | `FUN_0003bdea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bd3a，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3be1a](0x3be1a.c) | `FUN_0003be1a` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3be42](0x3be42.c) | `FUN_0003be42` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x3bef2](0x3bef2.c) | `FUN_0003bef2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003be42，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bf22](0x3bf22.c) | `FUN_0003bf22` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bf48](0x3bf48.c) | `FUN_0003bf48` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x3bff2](0x3bff2.c) | `FUN_0003bff2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bf48，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c022](0x3c022.c) | `FUN_0003c022` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c048](0x3c048.c) | `FUN_0003c048` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x3c0f2](0x3c0f2.c) | `FUN_0003c0f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c048，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c122](0x3c122.c) | `FUN_0003c122` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c148](0x3c148.c) | `FUN_0003c148` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c166](0x3c166.c) | `FUN_0003c166` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c184](0x3c184.c) | `FUN_0003c184` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c1a4](0x3c1a4.c) | `FUN_0003c1a4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c1c4](0x3c1c4.c) | `FUN_0003c1c4` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c1d8](0x3c1d8.c) | `FUN_0003c1d8` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c1ec](0x3c1ec.c) | `FUN_0003c1ec` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c202](0x3c202.c) | `FUN_0003c202` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c216](0x3c216.c) | `FUN_0003c216` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c22a](0x3c22a.c) | `FUN_0003c22a` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c23e](0x3c23e.c) | `FUN_0003c23e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003c184、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c288](0x3c288.c) | `FUN_0003c288` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN\_0003b74c、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c2e2](0x3c2e2.c) | `FUN_0003c2e2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003b88a、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c33c](0x3c33c.c) | `FUN_0003c33c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003b9ba、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c390](0x3c390.c) | `FUN_0003c390` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003baee、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c3ee](0x3c3ee.c) | `FUN_0003c3ee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c1c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c428](0x3c428.c) | `FUN_0003c428` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c1d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c462](0x3c462.c) | `FUN_0003c462` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c1ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c49c](0x3c49c.c) | `FUN_0003c49c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c202，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c4d4](0x3c4d4.c) | `FUN_0003c4d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c216，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c50c](0x3c50c.c) | `FUN_0003c50c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c22a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c544](0x3c544.c) | `FUN_0003c544` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003bc0e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c58a](0x3c58a.c) | `FUN_0003c58a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003bd14，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c5d0](0x3c5d0.c) | `FUN_0003c5d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003be1a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c618](0x3c618.c) | `FUN_0003c618` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003bf22，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c65e](0x3c65e.c) | `FUN_0003c65e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c022，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c6a2](0x3c6a2.c) | `FUN_0003c6a2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_0003c122，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c6e6](0x3c6e6.c) | `FUN_0003c6e6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b8c8、FUN\_0003b98a，操作全局量 LAB\_0003c6f6、LAB\_0003c7e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c812](0x3c812.c) | `FUN_0003c812` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003be42、FUN\_0003bef2，操作全局量 LAB\_0003c822、LAB\_0003c8d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c918](0x3c918.c) | `FUN_0003c918` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c812、LZCOUNT、FUN\_0003c618、FUN\_0003bf22，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c960](0x3c960.c) | `FUN_0003c960` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bd3a、FUN\_0003bdea，操作全局量 LAB\_0003c970、LAB\_0003ca26，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ca68](0x3ca68.c) | `FUN_0003ca68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c960、LZCOUNT、FUN\_0003c5d0、FUN\_0003be1a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cab0](0x3cab0.c) | `FUN_0003cab0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bb2e、FUN\_0003bbde，操作全局量 LAB\_0003cac0、LAB\_0003cb74，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3cbb6](0x3cbb6.c) | `FUN_0003cbb6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cab0、LZCOUNT、FUN\_0003c544、FUN\_0003bc0e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cbfe](0x3cbfe.c) | `FUN_0003cbfe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bc34、FUN\_0003bce4，操作全局量 LAB\_0003cc0e、LAB\_0003ccc2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3cd04](0x3cd04.c) | `FUN_0003cd04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cbfe、LZCOUNT、FUN\_0003c58a、FUN\_0003bd14，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cd4c](0x3cd4c.c) | `FUN_0003cd4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003bf48、FUN\_0003bff2，操作全局量 LAB\_0003cd5c、LAB\_0003ce0e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ce48](0x3ce48.c) | `FUN_0003ce48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cd4c、LZCOUNT、FUN\_0003c65e、FUN\_0003c022，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ce92](0x3ce92.c) | `FUN_0003ce92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c048、FUN\_0003c0f2，操作全局量 LAB\_0003cea2、LAB\_0003cf54，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3cf8e](0x3cf8e.c) | `FUN_0003cf8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce92、LZCOUNT、FUN\_0003c6a2、FUN\_0003c122，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cfd8](0x3cfd8.c) | `FUN_0003cfd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b638、boost::detail::get\_log\_divisor、resize、\_M\_default\_append、boost::detail::get\_max\_count，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d1f6](0x3d1f6.c) | `FUN_0003d1f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b638、boost::detail::get\_log\_divisor、resize、\_M\_default\_append、boost::detail::get\_max\_count，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d414](0x3d414.c) | `FUN_0003d414` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b638、boost::detail::get\_log\_divisor、resize、\_M\_default\_append、boost::detail::get\_max\_count，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d632](0x3d632.c) | `FUN_0003d632` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b638、boost::detail::get\_log\_divisor、resize、\_M\_default\_append、boost::detail::get\_max\_count，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d850](0x3d850.c) | `FUN_0003d850` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b638、boost::detail::get\_log\_divisor、resize、\_M\_default\_append、boost::detail::get\_max\_count，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3da5e](0x3da5e.c) | `FUN_0003da5e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b638、boost::detail::get\_log\_divisor、resize、\_M\_default\_append、boost::detail::get\_max\_count，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dc7e](0x3dc7e.c) | `FUN_0003dc7e` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、std::\_\_adjust\_heap&lt;long\_long\*,int,long\_long,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，操作全局量 LAB\_0003dc90、LAB\_0003dd46，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3dda0](0x3dda0.c) | `FUN_0003dda0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003ddb2、LAB\_0003de68，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dec2](0x3dec2.c) | `FUN_0003dec2` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_adjust\_heap&lt;float\*,int,float,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，操作全局量 LAB\_0003df1c、LAB\_0003df5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3dfcc](0x3dfcc.c) | `FUN_0003dfcc` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_adjust\_heap&lt;double\*,int,double,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，操作全局量 LAB\_0003e02a、LAB\_0003e06e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e0e0](0x3e0e0.c) | `FUN_0003e0e0` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、std::swap&lt;webrtc::SortKey&lt;long\_long&gt;&gt;、FUN\_0003b64c、FUN\_0003b71a，操作全局量 LAB\_0003e0f2、LAB\_0003e1ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e1e8](0x3e1e8.c) | `FUN_0003e1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 std::swap&lt;webrtc::SortKey&lt;unsigned\_long\_long&gt;&gt;、FUN\_0003b78a、FUN\_0003b858，操作全局量 LAB\_0003e1fa、LAB\_0003e2da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e2f4](0x3e2f4.c) | `FUN_0003e2f4` | 内部函数：作为内部辅助例程执行数据处理；调用 std::swap&lt;webrtc::SortKey&lt;double&gt;&gt;、FUN\_0003b9ec、FUN\_0003babc，操作全局量 LAB\_0003e306、LAB\_0003e3de，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e3fc](0x3e3fc.c) | `webrtc::KeySort` | 实现 KeySort：构造异常对象并抛出异常；调用 webrtc::KeySort、operator\_new\_\_、FUN\_0003cd04、FUN\_0003d1f6、operator\_delete，操作全局量 LAB\_0003e486、LAB\_0003e89e，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ebe0](0x3ebe0.c) | `FUN_0003ebe0` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_adjust\_heap&lt;char\*,int,char,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，操作全局量 LAB\_0003ec34、LAB\_0003ec5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ecaa](0x3ecaa.c) | `FUN_0003ecaa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ebe0、LZCOUNT、FUN\_0003c3ee、FUN\_0003c1c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ecf0](0x3ecf0.c) | `FUN_0003ecf0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003ed44、LAB\_0003ed6a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3edba](0x3edba.c) | `FUN_0003edba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ecf0、LZCOUNT、FUN\_0003c428、FUN\_0003c1d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ee00](0x3ee00.c) | `FUN_0003ee00` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_adjust\_heap&lt;short\*,int,short,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，操作全局量 LAB\_0003ee5a、LAB\_0003ee88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3eed8](0x3eed8.c) | `FUN_0003eed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ee00、LZCOUNT、FUN\_0003c462、FUN\_0003c1ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ef20](0x3ef20.c) | `FUN_0003ef20` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003ef78、LAB\_0003efa2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3eff2](0x3eff2.c) | `FUN_0003eff2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ef20、LZCOUNT、FUN\_0003c49c、FUN\_0003c202，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f03a](0x3f03a.c) | `FUN_0003f03a` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_adjust\_heap&lt;int\*,int,int,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，操作全局量 LAB\_0003f092、LAB\_0003f0bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f10c](0x3f10c.c) | `FUN_0003f10c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f03a、LZCOUNT、FUN\_0003c4d4、FUN\_0003c216，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f154](0x3f154.c) | `FUN_0003f154` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0003f1ac、LAB\_0003f1d6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f226](0x3f226.c) | `FUN_0003f226` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f154、LZCOUNT、FUN\_0003c50c、FUN\_0003c22a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f26e](0x3f26e.c) | `webrtc::Sort` | 实现 Sort：复制、移动或整理数据；调用 webrtc::Sort、FUN\_0003ecaa、boost::detail::spread\_sort\_rec&lt;char\*,int,char&gt;、FUN\_0003edba、boost::detail::spread\_sort\_rec&lt;unsigned\_char\*,int,unsigned\_char&gt;，操作全局量 LAB\_0003f2aa，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f51c](0x3f51c.c) | `boost::detail::get_max_count` | detail：读取 max\_count。 | 已注释 | — |
| [0x3f554](0x3f554.c) | `boost::detail::get_log_divisor` | detail：读取 log\_divisor。 | 已注释 | — |
| [0x3f57a](0x3f57a.c) | `std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x3f58a](0x3f58a.c) | `std::__insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_insertion\_sort&lt;long\_long\*,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：复制、移动或整理数据；调用 std::\_\_insertion\_sort&lt;long long\*, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_insertion\_sort&lt;long\_long\*,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、SBORROW4、FUN\_0003c148、memmove，根据条件分支处理，包… | 已确认（静态）、重点复核 | — |
| [0x3f5d0](0x3f5d0.c) | `std::__insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_insertion\_sort&lt;unsigned\_long\_long\*,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：复制、移动或整理数据；调用 std::\_\_insertion\_sort&lt;unsigned long long\*, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_insertion\_sort&lt;unsigned\_long\_long\*,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、FUN\_0003c166、… | 已确认（静态）、重点复核 | — |
| [0x3f616](0x3f616.c) | `std::__insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_insertion\_sort&lt;double\*,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：复制、移动或整理数据；调用 std::\_\_insertion\_sort&lt;double\*, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_insertion\_sort&lt;double\*,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、FUN\_0003c1a4、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f664](0x3f664.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003f6f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f70c](0x3f70c.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::resize` | vector：调整元素数量。 | 已注释 | — |
| [0x3f734](0x3f734.c) | `std::vector<char*,std::allocator<char*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003f7c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f7dc](0x3f7dc.c) | `std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003f870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f884](0x3f884.c) | `std::vector<short*,std::allocator<short*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003f918，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f92c](0x3f92c.c) | `std::vector<unsigned_short*,std::allocator<unsigned_short*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003f9c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f9d4](0x3f9d4.c) | `std::vector<int*,std::allocator<int*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003fa68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fa7c](0x3fa7c.c) | `std::vector<unsigned_int*,std::allocator<unsigned_int*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003fb10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fb24](0x3fb24.c) | `std::vector<webrtc::SortKey<char>*,std::allocator<webrtc::SortKey<char>*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003fbb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fbcc](0x3fbcc.c) | `std::vector<webrtc::SortKey<unsigned_char>*,std::allocator<webrtc::SortKey<unsigned_char>*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003fc60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fc74](0x3fc74.c) | `std::vector<webrtc::SortKey<short>*,std::allocator<webrtc::SortKey<short>*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003fd08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fd1c](0x3fd1c.c) | `std::vector<webrtc::SortKey<unsigned_short>*,std::allocator<webrtc::SortKey<unsigned_short>*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003fdb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fdc4](0x3fdc4.c) | `std::vector<webrtc::SortKey<int>*,std::allocator<webrtc::SortKey<int>*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003fe58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fe6c](0x3fe6c.c) | `std::vector<webrtc::SortKey<unsigned_int>*,std::allocator<webrtc::SortKey<unsigned_int>*>>::_M_default_append` | 实现 \_M\_default\_append：设置、写入或发送数据；调用 std::\_\_throw\_length\_error、operator\_new、memmove、operator\_delete，使用字符串 "vector::\_M\_default\_append"，并访问全局量 LAB\_0003ff00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ff14](0x3ff14.c) | `std::__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;long\_long\*,int,long\_long,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；调用 std::\_\_adjust\_heap&lt;long\_long\*,int,long\_long,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ffc6](0x3ffc6.c) | `std::__adjust_heap<unsigned_long_long*,int,unsigned_long_long,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;unsigned\_long\_long\*,int,unsigned\_long\_long,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x40078](0x40078.c) | `std::__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;float\*,int,float,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；调用 std::\_\_adjust\_heap&lt;float\*, int, float, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_adjust\_heap&lt;float\*,int,float,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4011c](0x4011c.c) | `std::__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;double\*,int,double,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；调用 std::\_\_adjust\_heap&lt;double\*, int, double, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_adjust\_heap&lt;double\*,int,double,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x401ca](0x401ca.c) | `std::swap<webrtc::SortKey<long_long>>` | 交换两个值。 | 已注释 | — |
| [0x401ec](0x401ec.c) | `std::swap<webrtc::SortKey<unsigned_long_long>>` | 交换两个值。 | 已注释 | — |
| [0x4020e](0x4020e.c) | `std::swap<webrtc::SortKey<double>>` | 交换两个值。 | 已注释 | — |
| [0x40230](0x40230.c) | `std::__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;char\*,int,char,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；调用 std::\_\_adjust\_heap&lt;char\*, int, char, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_adjust\_heap&lt;char\*,int,char,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x402a8](0x402a8.c) | `boost::detail::spread_sort_rec<char*,int,char>` | 实现 spread\_sort\_rec&lt;char\*,int,char&gt;：复制、移动或整理数据；调用 boost::detail::spread\_sort\_rec&lt;char\*, int, char&gt;、boost::detail::spread\_sort\_rec&lt;char\*,int,char&gt;、FUN\_0003b638、get\_log\_divisor、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4048e](0x4048e.c) | `std::__adjust_heap<unsigned_char*,int,unsigned_char,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;unsigned\_char\*,int,unsigned\_char,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40506](0x40506.c) | `boost::detail::spread_sort_rec<unsigned_char*,int,unsigned_char>` | 实现 spread\_sort\_rec&lt;unsigned\_char\*,int,unsigned\_char&gt;：复制、移动或整理数据；调用 boost::detail::spread\_sort\_rec&lt;unsigned char\*, int, unsigned char&gt;、boost::detail::spread\_sort\_rec&lt;unsigned\_char\*,int,unsigned\_char&gt;、FUN\_0003b638、get\_log\_divisor、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x406ec](0x406ec.c) | `std::__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;short\*,int,short,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；调用 std::\_\_adjust\_heap&lt;short\*, int, short, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_adjust\_heap&lt;short\*,int,short,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4077a](0x4077a.c) | `boost::detail::spread_sort_rec<short*,int,short>` | 实现 spread\_sort\_rec&lt;short\*,int,short&gt;：复制、移动或整理数据；调用 boost::detail::spread\_sort\_rec&lt;short\*, int, short&gt;、boost::detail::spread\_sort\_rec&lt;short\*,int,short&gt;、FUN\_0003b638、get\_log\_divisor、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40966](0x40966.c) | `std::__adjust_heap<unsigned_short*,int,unsigned_short,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;unsigned\_short\*,int,unsigned\_short,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x409f4](0x409f4.c) | `boost::detail::spread_sort_rec<unsigned_short*,int,unsigned_short>` | 实现 spread\_sort\_rec&lt;unsigned\_short\*,int,unsigned\_short&gt;：复制、移动或整理数据；调用 boost::detail::spread\_sort\_rec&lt;unsigned short\*, int, unsigned short&gt;、boost::detail::spread\_sort\_rec&lt;unsigned\_short\*,int,unsigned\_short&gt;、FUN\_0003b638、get\_log\_divisor、resize，根据条件分支处理，包含循环遍历，… | 已确认（静态）、重点复核 | — |
| [0x40bd6](0x40bd6.c) | `std::__adjust_heap<int*,int,int,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;int\*,int,int,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；调用 std::\_\_adjust\_heap&lt;int\*, int, int, \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;、std::\_\_adjust\_heap&lt;int\*,int,int,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40c60](0x40c60.c) | `boost::detail::spread_sort_rec<int*,int,int>` | 实现 spread\_sort\_rec&lt;int\*,int,int&gt;：复制、移动或整理数据；调用 boost::detail::spread\_sort\_rec&lt;int\*, int, int&gt;、boost::detail::spread\_sort\_rec&lt;int\*,int,int&gt;、FUN\_0003b638、get\_log\_divisor、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40e42](0x40e42.c) | `std::__adjust_heap<unsigned_int*,int,unsigned_int,__gnu_cxx::__ops::_Iter_less_iter>` | 实现 \_\_adjust\_heap&lt;unsigned\_int\*,int,unsigned\_int,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。 | 已确认（静态）、重点复核 | — |
| [0x40ecc](0x40ecc.c) | `boost::detail::spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>` | 实现 spread\_sort\_rec&lt;unsigned\_int\*,unsigned\_int,unsigned\_int&gt;：复制、移动或整理数据；调用 boost::detail::spread\_sort\_rec&lt;unsigned int\*, unsigned int, unsigned int&gt;、boost::detail::spread\_sort\_rec&lt;unsigned\_int\*,unsigned\_int,unsigned\_int&gt;、FUN\_0003b638、get\_log\_divisor、resize，根… | 已确认（静态）、重点复核 | — |
| [0x410b2](0x410b2.c) | `webrtc::AlignedMalloc` | 实现 AlignedMalloc：初始化、分配或创建对象并建立所需关联；调用 webrtc::AlignedMalloc、operator\_new、malloc、operator\_delete，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x410f6](0x410f6.c) | `webrtc::AlignedFree` | 实现 AlignedFree：清理、释放相关资源或注销对象；调用 webrtc::AlignedFree、free、operator\_delete，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41116](0x41116.c) | `webrtc::Atomic32Wrapper::Atomic32Wrapper` | 构造 Atomic32Wrapper 对象。 | 已注释 | — |
| [0x4113c](0x4113c.c) | `webrtc::Atomic32Wrapper::~Atomic32Wrapper` | 析构 Atomic32Wrapper 对象。 | 已注释 | — |
| [0x41158](0x41158.c) | `webrtc::Atomic32Wrapper::operator++` | Atomic32Wrapper：执行递增操作。 | 已注释 | — |
| [0x41176](0x41176.c) | `webrtc::Atomic32Wrapper::operator--` | Atomic32Wrapper：执行递减操作。 | 已注释 | — |
| [0x41194](0x41194.c) | `webrtc::Atomic32Wrapper::operator=` | Atomic32Wrapper：执行赋值操作。 | 已注释 | — |
| [0x411a6](0x411a6.c) | `webrtc::Atomic32Wrapper::operator=` | Atomic32Wrapper：执行赋值操作。 | 已注释 | — |
| [0x411ae](0x411ae.c) | `webrtc::Atomic32Wrapper::operator+=` | 实现 operator+=：处理相关业务逻辑；调用 webrtc::Atomic32Wrapper::TEMPNAMEPLACEHOLDERVALUE、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x411ce](0x411ce.c) | `webrtc::Atomic32Wrapper::operator-=` | 实现 operator-=：处理相关业务逻辑；调用 webrtc::Atomic32Wrapper::TEMPNAMEPLACEHOLDERVALUE、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x411ee](0x411ee.c) | `webrtc::Atomic32Wrapper::CompareExchange` | 实现 CompareExchange：检查条件或比较数据并返回判断结果；调用 webrtc::Atomic32Wrapper::CompareExchange、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00041208，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41214](0x41214.c) | `webrtc::Atomic32Wrapper::Value` | 返回表达式 \*\*(undefined4 \*\*)(\*(int \*)this + 4) 的值。 | 已注释 | — |
| [0x4121c](0x4121c.c) | `webrtc::ConditionVariableWrapper::CreateConditionVariable` | 将调用转交给 ConditionVariablePosix::Create，不传入参数。 | 已注释 | — |
| [0x41220](0x41220.c) | `webrtc::CpuWrapper::CreateCpu` | 直接返回常量 0。 | 已注释 | — |
| [0x41224](0x41224.c) | `GetCPUInfoNoASM` | 直接返回常量 0。 | 已注释 | — |
| [0x41228](0x41228.c) | `FUN_00041228` | 直接返回常量 0。 | 已注释 | — |
| [0x4122c](0x4122c.c) | `FUN_0004122c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memmem，操作全局量 LAB\_00041244，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41284](0x41284.c) | `FUN_00041284` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmem、memchr、malloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x412fc](0x412fc.c) | `FUN_000412fc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x414d0](0x414d0.c) | `WebRtc_GetCPUFeaturesARM` | 实现 WebRtc\_GetCPUFeaturesARM：查询、读取或获取所需数据；调用 pthread\_once，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x414e8](0x414e8.c) | `FUN_000414e8` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、webrtc::Trace::Add，使用字符串 "No function to get number of cores"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x414f0](0x414f0.c) | `webrtc::CpuInfo::DetectNumberOfCores` | 实现 DetectNumberOfCores：处理相关业务逻辑；调用 webrtc::CpuInfo::DetectNumberOfCores、Trace::Add，使用字符串 "No function to get number of cores"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41524](0x41524.c) | `webrtc::CriticalSectionWrapper::CreateCriticalSection` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x41544](0x41544.c) | `webrtc::EventWrapper::Create` | 将调用转交给 EventPosix::Create，不传入参数。 | 已注释 | — |
| [0x41548](0x41548.c) | `webrtc::EventWrapper::KeyPressed` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x41550](0x41550.c) | `webrtc::FileWrapperImpl::SetMaxFileSize` | 实现 SetMaxFileSize：检查条件或比较数据并返回判断结果；调用 webrtc::FileWrapperImpl::SetMaxFileSize，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41556](0x41556.c) | `webrtc::FileWrapperImpl::Open` | 返回表达式 this\[0xc\] 的值。 | 已注释 | — |
| [0x4155a](0x4155a.c) | `webrtc::FileWrapperImpl::CloseFile` | 实现 CloseFile：清理、释放相关资源或注销对象；调用 webrtc::FileWrapperImpl::CloseFile、fclose、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4157e](0x4157e.c) | `webrtc::FileWrapperImpl::~FileWrapperImpl` | 析构 FileWrapperImpl 对象。 | 已注释 | — |
| [0x415a8](0x415a8.c) | `webrtc::FileWrapperImpl::~FileWrapperImpl` | 析构 FileWrapperImpl 对象。 | 已注释 | — |
| [0x415ae](0x415ae.c) | `webrtc::FileWrapperImpl::~FileWrapperImpl` | 析构 FileWrapperImpl 对象。 | 已注释 | — |
| [0x415c4](0x415c4.c) | `webrtc::FileWrapperImpl::~FileWrapperImpl` | 析构 FileWrapperImpl 对象。 | 已注释 | — |
| [0x415ca](0x415ca.c) | `webrtc::FileWrapperImpl::Rewind` | 实现 Rewind：处理相关业务逻辑；调用 webrtc::FileWrapperImpl::Rewind、fseek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x415e8](0x415e8.c) | `webrtc::FileWrapperImpl::Rewind` | 将调用转交给 Rewind。 | 已注释 | — |
| [0x415ee](0x415ee.c) | `webrtc::FileWrapperImpl::Flush` | 实现 Flush：复制、移动或整理数据；调用 webrtc::FileWrapperImpl::Flush、fflush，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x415fc](0x415fc.c) | `webrtc::FileWrapperImpl::OpenFile` | 实现 OpenFile：初始化、分配或创建对象并建立所需关联；调用 webrtc::FileWrapperImpl::OpenFile、strlen、fopen、memcpy、fclose，使用字符串 "rt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41684](0x41684.c) | `webrtc::FileWrapperImpl::Read` | 实现 Read：查询、读取或获取所需数据；调用 webrtc::FileWrapperImpl::Read、fread，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x416b4](0x416b4.c) | `webrtc::FileWrapperImpl::WriteText` | 实现 WriteText：设置、写入或发送数据；调用 webrtc::FileWrapperImpl::WriteText、vfprintf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x416e8](0x416e8.c) | `webrtc::FileWrapperImpl::FileName` | 实现 FileName：中止执行流程或报告断言失败；调用 webrtc::FileWrapperImpl::FileName、strlen、\_\_assert\_fail、memcpy，使用字符串 "false"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41740](0x41740.c) | `webrtc::FileWrapperImpl::Write` | 实现 Write：设置、写入或发送数据；调用 webrtc::FileWrapperImpl::Write、fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4178a](0x4178a.c) | `webrtc::FileWrapperImpl::Write` | 将调用转交给 Write。 | 已注释 | — |
| [0x41790](0x41790.c) | `webrtc::FileWrapperImpl::FileWrapperImpl` | 构造 FileWrapperImpl 对象。 | 已注释 | — |
| [0x417c8](0x417c8.c) | `webrtc::FileWrapper::Create` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x417ec](0x417ec.c) | `webrtc::ListItem::~ListItem` | 析构 ListItem 对象。 | 已注释 | — |
| [0x417ee](0x417ee.c) | `webrtc::ListItem::~ListItem` | 析构 ListItem 对象。 | 已注释 | — |
| [0x41802](0x41802.c) | `webrtc::ListItem::ListItem` | 构造 ListItem 对象。 | 已注释 | — |
| [0x41824](0x41824.c) | `webrtc::ListItem::ListItem` | 构造 ListItem 对象。 | 已注释 | — |
| [0x41848](0x41848.c) | `webrtc::ListItem::GetItem` | 读取并返回 this 偏移 0xc 处的字段。 | 已注释 | — |
| [0x4184c](0x4184c.c) | `webrtc::ListItem::GetUnsignedItem` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41850](0x41850.c) | `webrtc::ListWrapper::ListWrapper` | 构造 ListWrapper 对象。 | 已注释 | — |
| [0x4187c](0x4187c.c) | `webrtc::ListWrapper::Empty` | 实现 Empty：检查条件或比较数据并返回判断结果；调用 webrtc::ListWrapper::Empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4188e](0x4188e.c) | `webrtc::ListWrapper::GetSize` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x41892](0x41892.c) | `webrtc::ListWrapper::First` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x41896](0x41896.c) | `webrtc::ListWrapper::Last` | 读取并返回 this 偏移 0xc 处的字段。 | 已注释 | — |
| [0x4189a](0x4189a.c) | `webrtc::ListWrapper::Next` | 实现 Next：处理相关业务逻辑；调用 webrtc::ListWrapper::Next，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x418a2](0x418a2.c) | `webrtc::ListWrapper::Previous` | 实现 Previous：处理相关业务逻辑；调用 webrtc::ListWrapper::Previous，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x418aa](0x418aa.c) | `webrtc::ListWrapper::Erase` | 实现 Erase：清理、释放相关资源或注销对象；调用 webrtc::ListWrapper::Erase，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x418e0](0x418e0.c) | `webrtc::ListWrapper::~ListWrapper` | 析构 ListWrapper 对象。 | 已注释 | — |
| [0x41934](0x41934.c) | `webrtc::ListWrapper::~ListWrapper` | 析构 ListWrapper 对象。 | 已注释 | — |
| [0x41948](0x41948.c) | `webrtc::ListWrapper::PopFront` | 将调用转交给 Erase。 | 已注释 | — |
| [0x4194e](0x4194e.c) | `webrtc::ListWrapper::PopBack` | 将调用转交给 Erase。 | 已注释 | — |
| [0x41954](0x41954.c) | `webrtc::ListWrapper::PushBackImpl` | 实现 PushBackImpl：设置、写入或发送数据；调用 webrtc::ListWrapper::PushBackImpl、Empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41974](0x41974.c) | `webrtc::ListWrapper::PushBack` | 实现 PushBack：设置、写入或发送数据；调用 webrtc::ListWrapper::PushBack、operator\_new、ListItem::ListItem、CriticalSectionScoped::CriticalSectionScoped、PushBackImpl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x419bc](0x419bc.c) | `webrtc::ListWrapper::PushBack` | 实现 PushBack：设置、写入或发送数据；调用 webrtc::ListWrapper::PushBack、operator\_new、ListItem::ListItem、CriticalSectionScoped::CriticalSectionScoped、PushBackImpl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41a04](0x41a04.c) | `webrtc::ListWrapper::Insert` | 实现 Insert：设置、写入或发送数据；调用 webrtc::ListWrapper::Insert、Empty、CriticalSectionScoped::CriticalSectionScoped、PushBackImpl、CriticalSectionScoped::\~CriticalSectionScoped，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41a62](0x41a62.c) | `webrtc::ListWrapper::InsertBefore` | 实现 InsertBefore：设置、写入或发送数据；调用 webrtc::ListWrapper::InsertBefore、Empty、CriticalSectionScoped::CriticalSectionScoped、PushBackImpl、CriticalSectionScoped::\~CriticalSectionScoped，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ac0](0x41ac0.c) | `webrtc::ListWrapper::PushFrontImpl` | 实现 PushFrontImpl：设置、写入或发送数据；调用 webrtc::ListWrapper::PushFrontImpl、Empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ae2](0x41ae2.c) | `webrtc::ListWrapper::PushFront` | 实现 PushFront：设置、写入或发送数据；调用 webrtc::ListWrapper::PushFront、operator\_new、ListItem::ListItem、CriticalSectionScoped::CriticalSectionScoped、PushFrontImpl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41b2a](0x41b2a.c) | `webrtc::ListWrapper::PushFront` | 实现 PushFront：设置、写入或发送数据；调用 webrtc::ListWrapper::PushFront、operator\_new、ListItem::ListItem、CriticalSectionScoped::CriticalSectionScoped、PushFrontImpl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41b74](0x41b74.c) | `webrtc::CriticalSectionScoped::CriticalSectionScoped` | 构造 CriticalSectionScoped 对象。 | 已注释 | — |
| [0x41b88](0x41b88.c) | `webrtc::RWLockWrapper::~RWLockWrapper` | 析构 RWLockWrapper 对象。 | 已注释 | — |
| [0x41b8a](0x41b8a.c) | `webrtc::RWLockWrapper::~RWLockWrapper` | 析构 RWLockWrapper 对象。 | 已注释 | — |
| [0x41b9e](0x41b9e.c) | `webrtc::RWLockWrapper::CreateRWLock` | 实现 CreateRWLock：中止执行流程或报告断言失败；调用 webrtc::RWLockWrapper::CreateRWLock、operator\_new、RWLockWrapperGeneric::RWLockWrapperGeneric、RWLockWrapperGeneric::Init、\_\_assert\_fail，使用字符串 "false"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41bec](0x41bec.c) | `webrtc::ThreadWrapper::CreateThread` | 将调用转交给 ThreadPosix::Create，不传入参数。 | 已注释 | — |
| [0x41bf0](0x41bf0.c) | `webrtc::TraceImpl::CreateInstance` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x41c14](0x41c14.c) | `webrtc::TraceImpl::StaticInstance` | 实现 StaticInstance：处理相关业务逻辑；调用 webrtc::TraceImpl::StaticInstance、DataMemoryBarrier、\_\_cxa\_guard\_acquire、CriticalSectionWrapper::CreateCriticalSection、\_\_cxa\_guard\_release，操作全局量 DAT\_0005c8c4、DAT\_0005c928，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d08](0x41d08.c) | `webrtc::TraceImpl::GetTrace` | 实现 GetTrace：输出日志或调试信息；调用 webrtc::TraceImpl::GetTrace，操作全局量 LAB\_00026318，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d10](0x41d10.c) | `webrtc::TraceImpl::TraceImpl` | 构造 TraceImpl 对象。 | 已注释 | — |
| [0x41e14](0x41e14.c) | `webrtc::TraceImpl::StopThread` | 实现 StopThread：清理、释放相关资源或注销对象；调用 webrtc::TraceImpl::StopThread、nanosleep、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e80](0x41e80.c) | `webrtc::TraceImpl::~TraceImpl` | 析构 TraceImpl 对象。 | 已注释 | — |
| [0x41f08](0x41f08.c) | `webrtc::TraceImpl::~TraceImpl` | 析构 TraceImpl 对象。 | 已注释 | — |
| [0x41f20](0x41f20.c) | `webrtc::TraceImpl::AddLevel` | 实现 AddLevel：中止执行流程或报告断言失败；调用 webrtc::TraceImpl::AddLevel、\_\_assert\_fail、strcpy，使用字符串 "MODULECALL;"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ff8](0x41ff8.c) | `webrtc::TraceImpl::AddModuleAndId` | 实现 AddModuleAndId：中止执行流程或报告断言失败；调用 webrtc::TraceImpl::AddModuleAndId、sprintf、\_\_assert\_fail，使用字符串 "VOICE:%11ld;"，并访问全局量 LAB\_000420a2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x42224](0x42224.c) | `webrtc::TraceImpl::TraceFileImpl` | 实现 TraceFileImpl：输出日志或调试信息；调用 webrtc::TraceImpl::TraceFileImpl、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4225c](0x4225c.c) | `webrtc::TraceImpl::SetTraceCallbackImpl` | 实现 SetTraceCallbackImpl：输出日志或调试信息；调用 webrtc::TraceImpl::SetTraceCallbackImpl、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4227a](0x4227a.c) | `webrtc::TraceImpl::AddMessage` | 实现 AddMessage：输出日志或调试信息；调用 webrtc::TraceImpl::AddMessage、snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x422b0](0x422b0.c) | `webrtc::TraceImpl::AddMessageToList` | 实现 AddMessageToList：输出日志或调试信息；调用 webrtc::TraceImpl::AddMessageToList、CriticalSectionScoped::CriticalSectionScoped、memcpy、strlen、CriticalSectionScoped::\~CriticalSectionScoped，使用字符串 "WARNING MISSING TRACE MESSAGES "，并访问全局量 LAB\_000422ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42410](0x42410.c) | `webrtc::TraceImpl::TraceCheck` | 返回表达式 (param\_2 &amp; DAT\_0005c8c4) != 0 的值。 | 已注释 | — |
| [0x42424](0x42424.c) | `webrtc::TraceImpl::AddImpl` | 实现 AddImpl：设置、写入或发送数据；调用 webrtc::TraceImpl::AddImpl、TraceCheck、AddLevel、AddModuleAndId、AddMessage，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x424be](0x424be.c) | `webrtc::TraceImpl::UpdateFileName` | 实现 UpdateFileName：设置、写入或发送数据；调用 webrtc::TraceImpl::UpdateFileName、strlen、memcpy、sprintf，使用字符串 "\_%lu%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4251c](0x4251c.c) | `webrtc::TraceImpl::WriteToFile` | 实现 WriteToFile：设置、写入或发送数据；调用 webrtc::TraceImpl::WriteToFile、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::\~CriticalSectionScoped、UpdateFileName，使用字符串 "o16khz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x426c8](0x426c8.c) | `webrtc::TraceImpl::Process` | 实现 Process：解析输入并执行相应处理流程；调用 webrtc::TraceImpl::Process、WriteToFile，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x426fa](0x426fa.c) | `webrtc::TraceImpl::Run` | 将调用转交给 Process。 | 已注释 | — |
| [0x426fe](0x426fe.c) | `webrtc::TraceImpl::CreateFileName` | 实现 CreateFileName：初始化、分配或创建对象并建立所需关联；调用 webrtc::TraceImpl::CreateFileName、strlen、memcpy、sprintf，使用字符串 "\_%lu%s"，并访问全局量 LAB\_0004271c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42748](0x42748.c) | `webrtc::TraceImpl::SetTraceFileImpl` | 实现 SetTraceFileImpl：输出日志或调试信息；调用 webrtc::TraceImpl::SetTraceFileImpl、CriticalSectionScoped::CriticalSectionScoped、CreateFileName、CriticalSectionScoped::\~CriticalSectionScoped，操作全局量 LAB\_000427b6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x427d0](0x427d0.c) | `webrtc::Trace::CreateTrace` | 实现 CreateTrace：初始化、分配或创建对象并建立所需关联；调用 webrtc::Trace::CreateTrace，操作全局量 LAB\_00026318，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x427da](0x427da.c) | `webrtc::Trace::ReturnTrace` | 实现 ReturnTrace：输出日志或调试信息；调用 webrtc::Trace::ReturnTrace，操作全局量 LAB\_00026318，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x427e4](0x427e4.c) | `webrtc::Trace::SetLevelFilter` | 实现 SetLevelFilter：设置、写入或发送数据；调用 webrtc::Trace::SetLevelFilter，操作全局量 DAT\_0005c8c4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x427f4](0x427f4.c) | `webrtc::Trace::LevelFilter` | 实现 LevelFilter：处理相关业务逻辑；调用 webrtc::Trace::LevelFilter，操作全局量 DAT\_0005c8c4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42804](0x42804.c) | `webrtc::Trace::TraceFile` | 实现 TraceFile：输出日志或调试信息；调用 webrtc::Trace::TraceFile、TraceImpl::GetTrace、TraceImpl::TraceFileImpl、ReturnTrace，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42828](0x42828.c) | `webrtc::Trace::SetTraceFile` | 实现 SetTraceFile：输出日志或调试信息；调用 webrtc::Trace::SetTraceFile、TraceImpl::GetTrace、TraceImpl::SetTraceFileImpl、ReturnTrace，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42850](0x42850.c) | `webrtc::Trace::SetTraceCallback` | 实现 SetTraceCallback：输出日志或调试信息；调用 webrtc::Trace::SetTraceCallback、TraceImpl::GetTrace、TraceImpl::SetTraceCallbackImpl、ReturnTrace，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42874](0x42874.c) | `webrtc::Trace::Add` | 实现 Add：设置、写入或发送数据；调用 webrtc::Trace::Add、TraceImpl::GetTrace、TraceImpl::TraceCheck、vsnprintf、TraceImpl::AddImpl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x428c4](0x428c4.c) | `webrtc::ConditionVariablePosix::~ConditionVariablePosix` | 析构 ConditionVariablePosix 对象。 | 已注释 | — |
| [0x428e8](0x428e8.c) | `webrtc::ConditionVariablePosix::~ConditionVariablePosix` | 析构 ConditionVariablePosix 对象。 | 已注释 | — |
| [0x428fc](0x428fc.c) | `webrtc::ConditionVariablePosix::SleepCS` | 等待条件变量（pthread\_cond\_wait）。 | 已注释 | — |
| [0x42904](0x42904.c) | `webrtc::ConditionVariablePosix::Wake` | 实现 Wake：处理相关业务逻辑；调用 webrtc::ConditionVariablePosix::Wake，操作全局量 LAB\_00026238，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4290a](0x4290a.c) | `webrtc::ConditionVariablePosix::WakeAll` | 将调用转交给 pthread\_cond\_broadcast。 | 已注释 | — |
| [0x42910](0x42910.c) | `webrtc::ConditionVariablePosix::SleepCS` | 实现 SleepCS：执行同步、等待或加解锁操作；调用 webrtc::ConditionVariablePosix::SleepCS、pthread\_cond\_wait、clock\_gettime、pthread\_cond\_timedwait，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x429a0](0x429a0.c) | `webrtc::ConditionVariablePosix::ConditionVariablePosix` | 构造 ConditionVariablePosix 对象。 | 已注释 | — |
| [0x429b8](0x429b8.c) | `webrtc::ConditionVariablePosix::Construct` | 实现 Construct：处理相关业务逻辑；调用 webrtc::ConditionVariablePosix::Construct、pthread\_cond\_init，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x429c6](0x429c6.c) | `webrtc::ConditionVariablePosix::Create` | 实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::ConditionVariablePosix::Create、operator\_new、ConditionVariablePosix、Construct，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x429f8](0x429f8.c) | `webrtc::CpuLinux::CpuUsage` | 实现 CpuUsage：处理相关业务逻辑；调用 webrtc::CpuLinux::CpuUsage，返回处理结果，反编译提示：通过 \*in\_r0 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x42a10](0x42a10.c) | `webrtc::CpuLinux::~CpuLinux` | 析构 CpuLinux 对象。 | 已注释 | — |
| [0x42a54](0x42a54.c) | `webrtc::CpuLinux::~CpuLinux` | 析构 CpuLinux 对象。 | 已注释 | — |
| [0x42a68](0x42a68.c) | `webrtc::CpuLinux::GetData` | 实现 GetData：查询、读取或获取所需数据；调用 webrtc::CpuLinux::GetData、fopen、fgets、\_\_isoc99\_sscanf、strncmp，使用字符串 "/proc/stat"，并访问全局量 DAT\_00049417，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42c08](0x42c08.c) | `webrtc::CpuLinux::CpuUsageMultiCore` | 实现 CpuUsageMultiCore：处理相关业务逻辑；调用 webrtc::CpuLinux::CpuUsageMultiCore、GetData、CARRY4、FUN\_00043c58，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42d1a](0x42d1a.c) | `webrtc::CpuLinux::GetNumCores` | 实现 GetNumCores：查询、读取或获取所需数据；调用 webrtc::CpuLinux::GetNumCores、fopen、fgets、\_\_isoc99\_sscanf、strncmp，使用字符串 "/proc/stat"，并访问全局量 DAT\_00049417，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42da4](0x42da4.c) | `webrtc::CpuLinux::CpuLinux` | 构造 CpuLinux 对象。 | 已注释 | — |
| [0x42e78](0x42e78.c) | `webrtc::CpuLinux::CpuUsage` | 直接返回常量 0。 | 已注释 | — |
| [0x42e7c](0x42e7c.c) | `webrtc::CpuLinux::CpuUsage` | 直接返回常量 0。 | 已注释 | — |
| [0x42e80](0x42e80.c) | `webrtc::CpuLinux::Reset` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42e82](0x42e82.c) | `webrtc::CpuLinux::Stop` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42e84](0x42e84.c) | `webrtc::CriticalSectionPosix::~CriticalSectionPosix` | 析构 CriticalSectionPosix 对象。 | 已注释 | — |
| [0x42ea8](0x42ea8.c) | `webrtc::CriticalSectionPosix::~CriticalSectionPosix` | 析构 CriticalSectionPosix 对象。 | 已注释 | — |
| [0x42ebc](0x42ebc.c) | `webrtc::CriticalSectionPosix::Enter` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x42ec2](0x42ec2.c) | `webrtc::CriticalSectionPosix::Leave` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x42ec8](0x42ec8.c) | `webrtc::CriticalSectionPosix::CriticalSectionPosix` | 构造 CriticalSectionPosix 对象。 | 已注释 | — |
| [0x42f04](0x42f04.c) | `webrtc::EventPosix::StopTimer` | 实现 StopTimer：清理、释放相关资源或注销对象；调用 webrtc::EventPosix::StopTimer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42f58](0x42f58.c) | `webrtc::EventPosix::~EventPosix` | 析构 EventPosix 对象。 | 已注释 | — |
| [0x42f8c](0x42f8c.c) | `webrtc::EventPosix::~EventPosix` | 析构 EventPosix 对象。 | 已注释 | — |
| [0x42fa0](0x42fa0.c) | `webrtc::EventPosix::Reset` | 实现 Reset：清理、释放相关资源或注销对象；调用 webrtc::EventPosix::Reset、pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42fc2](0x42fc2.c) | `webrtc::EventPosix::Set` | 实现 Set：设置、写入或发送数据；调用 webrtc::EventPosix::Set、pthread\_mutex\_lock、pthread\_cond\_broadcast、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42fec](0x42fec.c) | `webrtc::EventPosix::Wait` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x43098](0x43098.c) | `webrtc::EventPosix::StartTimer` | 实现 StartTimer：初始化、分配或创建对象并建立所需关联；调用 webrtc::EventPosix::StartTimer、EventWrapper::Create、ThreadWrapper::CreateThread，使用字符串 "WebRtc\_event\_timer\_thread"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43108](0x43108.c) | `webrtc::EventPosix::EventPosix` | 构造 EventPosix 对象。 | 已注释 | — |
| [0x43130](0x43130.c) | `webrtc::EventPosix::Construct` | 实现 Construct：处理相关业务逻辑；调用 webrtc::EventPosix::Construct、pthread\_mutex\_init、pthread\_cond\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43164](0x43164.c) | `webrtc::EventPosix::Create` | 实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::EventPosix::Create、operator\_new、EventPosix、Construct，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43194](0x43194.c) | `webrtc::EventPosix::Wait` | 实现 Wait：执行同步、等待或加解锁操作；调用 webrtc::EventPosix::Wait、pthread\_mutex\_lock、pthread\_cond\_timedwait、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x431da](0x431da.c) | `webrtc::EventPosix::Process` | 实现 Process：解析输入并执行相应处理流程；调用 webrtc::EventPosix::Process、clock\_gettime、FUN\_00043cf8、Wait，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43270](0x43270.c) | `webrtc::EventPosix::Run` | 将调用转交给 Process，不传入参数。 | 已注释 | — |
| [0x43274](0x43274.c) | `webrtc::ThreadPosix::SetAffinity` | 直接返回常量 0。 | 已注释 | — |
| [0x43278](0x43278.c) | `webrtc::ThreadPosix::SetNotAlive` | 将 (ThreadPosix)0x0 写入 this\[0xc\]。 | 已注释 | — |
| [0x4327e](0x4327e.c) | `webrtc::ThreadPosix::Shutdown` | 直接返回常量 0。 | 已注释 | — |
| [0x43282](0x43282.c) | `webrtc::ThreadPosix::~ThreadPosix` | 析构 ThreadPosix 对象。 | 已注释 | — |
| [0x432b0](0x432b0.c) | `webrtc::ThreadPosix::~ThreadPosix` | 析构 ThreadPosix 对象。 | 已注释 | — |
| [0x432c4](0x432c4.c) | `webrtc::ThreadPosix::Stop` | 实现 Stop：清理、释放相关资源或注销对象；调用 webrtc::ThreadPosix::Stop、nanosleep，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x432f0](0x432f0.c) | `webrtc::ThreadPosix::Start` | 实现 Start：初始化、分配或创建对象并建立所需关联；调用 webrtc::ThreadPosix::Start、pthread\_attr\_setdetachstate、pthread\_attr\_setstacksize、pthread\_create、sched\_get\_priority\_min，操作全局量 LAB\_00043346、LAB\_00043500\_1，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x433b0](0x433b0.c) | `webrtc::ThreadPosix::ThreadPosix` | 构造 ThreadPosix 对象。 | 已注释 | — |
| [0x433fc](0x433fc.c) | `webrtc::ThreadPosix::Construct` | 实现 Construct：处理相关业务逻辑；调用 webrtc::ThreadPosix::Construct、pthread\_attr\_init，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4340e](0x4340e.c) | `webrtc::ThreadPosix::Create` | 实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::ThreadPosix::Create、operator\_new、ThreadPosix、Construct，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43456](0x43456.c) | `webrtc::ThreadPosix::Run` | 实现 Run：解析输入并执行相应处理流程；调用 webrtc::ThreadPosix::Run、Trace::Add、strcmp，使用字符串 "Thread without name started"，并访问全局量 LAB\_00043490，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4350c](0x4350c.c) | `webrtc::TracePosix::~TracePosix` | 析构 TracePosix 对象。 | 已注释 | — |
| [0x43534](0x43534.c) | `webrtc::TracePosix::~TracePosix` | 析构 TracePosix 对象。 | 已注释 | — |
| [0x4354c](0x4354c.c) | `webrtc::TracePosix::AddThreadId` | 实现 AddThreadId：设置、写入或发送数据；调用 webrtc::TracePosix::AddThreadId、pthread\_self、sprintf，使用字符串 "%10llu;"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4356c](0x4356c.c) | `webrtc::TracePosix::AddTime` | 实现 AddTime：设置、写入或发送数据；调用 webrtc::TracePosix::AddTime、time、gmtime\_r、sprintf，使用字符串 "zTo16khz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43610](0x43610.c) | `webrtc::TracePosix::AddBuildInfo` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x43634](0x43634.c) | `webrtc::TracePosix::AddDateTimeInfo` | 实现 AddDateTimeInfo：设置、写入或发送数据；调用 webrtc::TracePosix::AddDateTimeInfo、time、ctime、sprintf、strlen，使用字符串 "Local Date: %s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43670](0x43670.c) | `webrtc::TracePosix::TracePosix` | 构造 TracePosix 对象。 | 已注释 | — |
| [0x436a8](0x436a8.c) | `webrtc::RWLockPosix::~RWLockPosix` | 析构 RWLockPosix 对象。 | 已注释 | — |
| [0x436d0](0x436d0.c) | `webrtc::RWLockPosix::~RWLockPosix` | 析构 RWLockPosix 对象。 | 已注释 | — |
| [0x436e4](0x436e4.c) | `webrtc::RWLockPosix::Init` | 实现 Init：初始化、分配或创建对象并建立所需关联；调用 webrtc::RWLockPosix::Init，操作全局量 LAB\_00024f28，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x436ec](0x436ec.c) | `webrtc::RWLockPosix::AcquireLockExclusive` | 实现 AcquireLockExclusive：查询、读取或获取所需数据；调用 webrtc::RWLockPosix::AcquireLockExclusive，操作全局量 LAB\_000251c4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x436f2](0x436f2.c) | `webrtc::RWLockPosix::ReleaseLockExclusive` | 实现 ReleaseLockExclusive：清理、释放相关资源或注销对象；调用 webrtc::RWLockPosix::ReleaseLockExclusive，操作全局量 LAB\_00025a44，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x436f8](0x436f8.c) | `webrtc::RWLockPosix::AcquireLockShared` | 实现 AcquireLockShared：查询、读取或获取所需数据；调用 webrtc::RWLockPosix::AcquireLockShared，操作全局量 LAB\_00025258，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x436fe](0x436fe.c) | `webrtc::RWLockPosix::RWLockPosix` | 构造 RWLockPosix 对象。 | 已注释 | — |
| [0x43730](0x43730.c) | `FUN_00043730` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00043768，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00043760） 按原厂 ELF（Thumb）由 0x43756 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x43768+k\*0x10（k=0..31，首 0x43768、末 0x43958）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x439a8](0x439a8.c) | `FUN_000439a8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000439f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000439e8） 警告地址 0x439e8 不在本函数范围 \[0x439a8, 0x439ae) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x439ae](0x439ae.c) | `FUN_000439ae` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_000439f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000439e8） 按原厂 ELF（Thumb）由 0x439de 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x439f0+k\*0x10（k=0..31，首 0x439f0、末 0x43be0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x43c3c](0x43c3c.c) | `FUN_00043c3c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000439ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43c58](0x43c58.c) | `FUN_00043c58` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00043d34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43cf8](0x43cf8.c) | `FUN_00043cf8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00043d34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43d34](0x43d34.c) | `FUN_00043d34` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00043de0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43e54](0x43e54.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
