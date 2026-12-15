<!-- index_readmes.py -->

# libaudio_converter.so.1.0.1 · ARM:LE:32:v8 · cf4fdb2da5f3 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 52 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x116a0 → 0x115b8 → 0x11a44 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11370–0x11ca0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11370](0x11370.c) | `_DT_INIT` | 将调用转交给 FUN\_000115bc，不传入参数。 | 已注释 | — |
| [0x11390](0x11390.c) | `<EXTERNAL>::swr_alloc_set_opts` | 通过过程链接表转发对 swr\_alloc\_set\_opts 的调用。 | 已注释 | — |
| [0x1139c](0x1139c.c) | `<EXTERNAL>::swr_free` | 通过过程链接表转发对 swr\_free 的调用。 | 已注释 | — |
| [0x113a8](0x113a8.c) | `<EXTERNAL>::av_opt_set_int` | 通过过程链接表转发对 av\_opt\_set\_int 的调用。 | 已注释 | — |
| [0x113b4](0x113b4.c) | `std::map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::at` | 通过过程链接表转发对 std::map::at 的调用。 | 已注释 | — |
| [0x113cc](0x113cc.c) | `std::map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::at` | 通过过程链接表转发对 std::map::at 的调用。 | 已注释 | — |
| [0x113d8](0x113d8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x113e4](0x113e4.c) | `std::_Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x113f0](0x113f0.c) | `audio_converter::AudioStreamResampler::ResamplerPriv::getSysTimeMs` | 通过过程链接表转发对 audio\_converter::AudioStreamResampler::ResamplerPriv::getSysTimeMs 的调用。 | 已注释 | — |
| [0x113fc](0x113fc.c) | `std::_Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x11408](0x11408.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x11414](0x11414.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x11420](0x11420.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x1142c](0x1142c.c) | `<EXTERNAL>::std::__throw_out_of_range` | 通过过程链接表转发对 std::\_\_throw\_out\_of\_range 的调用。 | 已注释 | — |
| [0x11438](0x11438.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x11444](0x11444.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x11450](0x11450.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1145c](0x1145c.c) | `std::_Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x11468](0x11468.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x11474](0x11474.c) | `libgcc_s.so.1::__aeabi_uidiv` | 通过过程链接表转发对 libgcc\_s.so.1::\_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x11480](0x11480.c) | `std::_Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x1148c](0x1148c.c) | `<EXTERNAL>::swr_convert` | 通过过程链接表转发对 swr\_convert 的调用。 | 已注释 | — |
| [0x11498](0x11498.c) | `std::map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::map` | 通过过程链接表转发对 std::map::map 的调用。 | 已注释 | — |
| [0x114a4](0x114a4.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x114b0](0x114b0.c) | `std::map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::map` | 通过过程链接表转发对 std::map::map 的调用。 | 已注释 | — |
| [0x114bc](0x114bc.c) | `<EXTERNAL>::av_get_bytes_per_sample` | 通过过程链接表转发对 av\_get\_bytes\_per\_sample 的调用。 | 已注释 | — |
| [0x114c8](0x114c8.c) | `<EXTERNAL>::swr_init` | 通过过程链接表转发对 swr\_init 的调用。 | 已注释 | — |
| [0x114d4](0x114d4.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x114e0](0x114e0.c) | `<EXTERNAL>::av_rescale_rnd` | 通过过程链接表转发对 av\_rescale\_rnd 的调用。 | 已注释 | — |
| [0x114ec](0x114ec.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x114f8](0x114f8.c) | `entry` | 构造 27 项采样通道映射和 5 项采样格式映射，分别登记退出析构回调。 | 已确认（静态）、重点复核 | — |
| [0x115b8](0x115b8.c) | `_INIT_1` | 由初始化数组进入，尾跳至采样映射初始化函数。 | 已确认（静态）、重点复核 | — |
| [0x115bc](0x115bc.c) | `FUN_000115bc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x115e0](0x115e0.c) | `FUN_000115e0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1160c](0x1160c.c) | `FUN_0001160c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11640](0x11640.c) | `_FINI_0` | ELF 退出清理，0x230a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114ec 调用 \_\_cxa\_finalize，再调用 0x115e0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11680](0x11680.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11684](0x11684.c) | `audio_converter::AudioStreamResampler::~AudioStreamResampler` | 析构 AudioStreamResampler 对象。 | 已注释 | — |
| [0x116a0](0x116a0.c) | `audio_converter::AudioStreamResampler::resample` | 实现 resample：处理相关业务逻辑；调用 audio\_converter::AudioStreamResampler::resample、\_\_android\_log\_print、\_\_aeabi\_uidiv、av\_rescale\_rnd、buffer，使用字符串 "ASResampler"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1176c](0x1176c.c) | `audio_converter::AudioStreamResampler::ResamplerPriv::getSysTimeMs` | ResamplerPriv：读取 SysTimeMs。 | 已注释 | — |
| [0x117bc](0x117bc.c) | `std::map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::at` | map：按位置访问元素。 | 已注释 | — |
| [0x117f4](0x117f4.c) | `std::map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::at` | map：按位置访问元素。 | 已注释 | — |
| [0x1182c](0x1182c.c) | `audio_converter::AudioStreamResampler::AudioStreamResampler` | 构造 AudioStreamResampler 对象。 | 已注释 | — |
| [0x11a44](0x11a44.c) | `std::_Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a62](0x11a62.c) | `std::map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::~map` | 析构 map 对象。 | 已注释 | — |
| [0x11a70](0x11a70.c) | `std::_Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a8e](0x11a8e.c) | `std::map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::~map` | 析构 map 对象。 | 已注释 | — |
| [0x11a9c](0x11a9c.c) | `std::_Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::_M_get_insert_unique_pos` | 实现 \_M\_get\_insert\_unique\_pos：设置、写入或发送数据；调用 std::\_Rb\_tree\_decrement，操作全局量 LAB\_00011ac8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11aec](0x11aec.c) | `std::map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>::map` | 构造 map 对象。 | 已注释 | — |
| [0x11ba6](0x11ba6.c) | `std::_Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::_M_get_insert_unique_pos` | 实现 \_M\_get\_insert\_unique\_pos：设置、写入或发送数据；调用 std::\_Rb\_tree\_decrement，操作全局量 LAB\_00011bd2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11bf6](0x11bf6.c) | `std::map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>::map` | 构造 map 对象。 | 已注释 | — |
| [0x11ca0](0x11ca0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
