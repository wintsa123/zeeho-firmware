<!-- index_readmes.py -->

# libopus.so.0.5.3 · ARM:LE:32:v8 · 8b3bd96572f0 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 333 · 未确认 274 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

建议从 0x30750 → 0x314a4 → 0x317bc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x114b8–0x36ee4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x114b8](0x114b8.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x114d8](0x114d8.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x114e4](0x114e4.c) | `opus_packet_get_nb_channels` | 通过过程链接表转发对 opus\_packet\_get\_nb\_channels 的调用。 | 已注释 | — |
| [0x114f0](0x114f0.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11500](0x11500.c) | `opus_repacketizer_init` | 通过过程链接表转发对 opus\_repacketizer\_init 的调用。 | 已注释 | — |
| [0x1150c](0x1150c.c) | `opus_decoder_ctl` | 通过过程链接表转发对 opus\_decoder\_ctl 的调用。 | 已注释 | — |
| [0x1151c](0x1151c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x11528](0x11528.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1152c](0x1152c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1153c](0x1153c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x11548](0x11548.c) | `celt_pitch_xcorr_neon` | 通过过程链接表转发对 celt\_pitch\_xcorr\_neon 的调用。 | 已注释 | — |
| [0x11554](0x11554.c) | `opus_encoder_init` | 通过过程链接表转发对 opus\_encoder\_init 的调用。 | 已注释 | — |
| [0x11560](0x11560.c) | `opus_decoder_init` | 通过过程链接表转发对 opus\_decoder\_init 的调用。 | 已注释 | — |
| [0x1156c](0x1156c.c) | `opus_decoder_get_size` | 通过过程链接表转发对 opus\_decoder\_get\_size 的调用。 | 已注释 | — |
| [0x1157c](0x1157c.c) | `opus_packet_get_nb_samples` | 通过过程链接表转发对 opus\_packet\_get\_nb\_samples 的调用。 | 已注释 | — |
| [0x11588](0x11588.c) | `opus_repacketizer_get_nb_frames` | 通过过程链接表转发对 opus\_repacketizer\_get\_nb\_frames 的调用。 | 已注释 | — |
| [0x11594](0x11594.c) | `opus_encoder_get_size` | 通过过程链接表转发对 opus\_encoder\_get\_size 的调用。 | 已注释 | — |
| [0x115a0](0x115a0.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x115ac](0x115ac.c) | `opus_multistream_decoder_ctl` | 通过过程链接表转发对 opus\_multistream\_decoder\_ctl 的调用。 | 已注释 | — |
| [0x115b8](0x115b8.c) | `opus_packet_get_samples_per_frame` | 通过过程链接表转发对 opus\_packet\_get\_samples\_per\_frame 的调用。 | 已注释 | — |
| [0x115d4](0x115d4.c) | `opus_multistream_encoder_get_size` | 通过过程链接表转发对 opus\_multistream\_encoder\_get\_size 的调用。 | 已注释 | — |
| [0x115e0](0x115e0.c) | `opus_multistream_encoder_init` | 通过过程链接表转发对 opus\_multistream\_encoder\_init 的调用。 | 已注释 | — |
| [0x115ec](0x115ec.c) | `opus_multistream_decoder_init` | 通过过程链接表转发对 opus\_multistream\_decoder\_init 的调用。 | 已注释 | — |
| [0x115f8](0x115f8.c) | `opus_repacketizer_cat` | 通过过程链接表转发对 opus\_repacketizer\_cat 的调用。 | 已注释 | — |
| [0x11608](0x11608.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x11614](0x11614.c) | `opus_encoder_ctl` | 通过过程链接表转发对 opus\_encoder\_ctl 的调用。 | 已注释 | — |
| [0x11620](0x11620.c) | `opus_multistream_decoder_get_size` | 通过过程链接表转发对 opus\_multistream\_decoder\_get\_size 的调用。 | 已注释 | — |
| [0x1162c](0x1162c.c) | `opus_packet_pad` | 通过过程链接表转发对 opus\_packet\_pad 的调用。 | 已注释 | — |
| [0x11638](0x11638.c) | `opus_multistream_surround_encoder_init` | 通过过程链接表转发对 opus\_multistream\_surround\_encoder\_init 的调用。 | 已注释 | — |
| [0x11644](0x11644.c) | `opus_packet_get_bandwidth` | 通过过程链接表转发对 opus\_packet\_get\_bandwidth 的调用。 | 已注释 | — |
| [0x11650](0x11650.c) | `opus_repacketizer_get_size` | 通过过程链接表转发对 opus\_repacketizer\_get\_size 的调用。 | 已注释 | — |
| [0x1165c](0x1165c.c) | `opus_packet_get_nb_frames` | 通过过程链接表转发对 opus\_packet\_get\_nb\_frames 的调用。 | 已注释 | — |
| [0x11668](0x11668.c) | `opus_multistream_surround_encoder_get_size` | 通过过程链接表转发对 opus\_multistream\_surround\_encoder\_get\_size 的调用。 | 已注释 | — |
| [0x11678](0x11678.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1169c](0x1169c.c) | `FUN_0001169c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x116c8](0x116c8.c) | `FUN_000116c8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x116fc](0x116fc.c) | `_FINI_0` | ELF 退出清理，0x4d1bc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114f0 调用 \_\_cxa\_finalize，再调用 0x1169c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1173c](0x1173c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11740](0x11740.c) | `FUN_00011740` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x11800](0x11800.c) | `FUN_00011800` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x118b4](0x118b4.c) | `FUN_000118b4` | 功能未能确认；函数体调用了 FUN\_00019d54、FUN\_0001a0a0。 | 待确认 | — |
| [0x11948](0x11948.c) | `FUN_00011948` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x11fc4](0x11fc4.c) | `FUN_00011fc4` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x123c8](0x123c8.c) | `FUN_000123c8` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x12420](0x12420.c) | `FUN_00012420` | 返回表达式 param\_1 \* 0x19660d + 0x3c6ef35f 的值。 | 已注释 | — |
| [0x12438](0x12438.c) | `FUN_00012438` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x12594](0x12594.c) | `FUN_00012594` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1267c](0x1267c.c) | `FUN_0001267c` | 功能未能确认；检查条件 param\_9 == 0。 | 待确认 | — |
| [0x1281c](0x1281c.c) | `FUN_0001281c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x12b3c](0x12b3c.c) | `FUN_00012b3c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x12de0](0x12de0.c) | `FUN_00012de0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x12e44](0x12e44.c) | `FUN_00012e44` | 功能未能确认；可见对 LZCOUNT、memcpy 的调用。 | 待确认 | — |
| [0x132c0](0x132c0.c) | `FUN_000132c0` | 功能未能确认；可见对 LZCOUNT、SBORROW4 的调用。 | 待确认 | — |
| [0x13dac](0x13dac.c) | `FUN_00013dac` | 功能未能确认；检查条件 param\_1 == 16000。 | 待确认 | — |
| [0x13dec](0x13dec.c) | `FUN_00013dec` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x14148](0x14148.c) | `FUN_00014148` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x14198](0x14198.c) | `opus_strerror` | 功能未能确认。 | 待确认 | — |
| [0x141b8](0x141b8.c) | `opus_get_version_string` | 功能未能确认。 | 待确认 | — |
| [0x141c4](0x141c4.c) | `FUN_000141c4` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x14778](0x14778.c) | `FUN_00014778` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x148e0](0x148e0.c) | `FUN_000148e0` | 功能未能确认；可见调用方 opus\_encoder\_get\_size。 | 待确认 | — |
| [0x14910](0x14910.c) | `FUN_00014910` | 功能未能确认；检查条件 param\_5 == 1。 | 待确认 | — |
| [0x149dc](0x149dc.c) | `FUN_000149dc` | 功能未能确认；可见对 SBORROW4、LZCOUNT 的调用。 | 待确认 | — |
| [0x1789c](0x1789c.c) | `FUN_0001789c` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x17b8c](0x17b8c.c) | `FUN_00017b8c` | 功能未能确认；检查条件 param\_3 &lt; 3。 | 待确认 | — |
| [0x17c30](0x17c30.c) | `FUN_00017c30` | 功能未能确认；可见对 SignedSaturate、SignedDoesSaturate 的调用。 | 待确认 | — |
| [0x17df4](0x17df4.c) | `FUN_00017df4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x180dc](0x180dc.c) | `FUN_000180dc` | 功能未能确认；可见对 memmove、LZCOUNT 的调用。 | 待确认 | — |
| [0x188c0](0x188c0.c) | `FUN_000188c0` | 功能未能确认；可见调用方 opus\_decoder\_get\_size。 | 待确认 | — |
| [0x188f0](0x188f0.c) | `FUN_000188f0` | 功能未能确认；可见对 LZCOUNT、memmove 的调用。 | 待确认 | — |
| [0x19698](0x19698.c) | `FUN_00019698` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x1983c](0x1983c.c) | `FUN_0001983c` | 功能未能确认；可见调用方 opus\_decoder\_init。 | 待确认 | — |
| [0x198c0](0x198c0.c) | `FUN_000198c0` | 功能未能确认；函数体调用了 FUN\_0001a10c。 | 待确认 | — |
| [0x1999c](0x1999c.c) | `FUN_0001999c` | 功能未能确认；函数体调用了 FUN\_00019db4。 | 待确认 | — |
| [0x19b70](0x19b70.c) | `FUN_00019b70` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x19bac](0x19bac.c) | `FUN_00019bac` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x19c08](0x19c08.c) | `FUN_00019c08` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x19c40](0x19c40.c) | `FUN_00019c40` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x19ca8](0x19ca8.c) | `FUN_00019ca8` | 功能未能确认；函数体调用了 FUN\_000369b0。 | 待确认 | — |
| [0x19cd0](0x19cd0.c) | `FUN_00019cd0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x19cf8](0x19cf8.c) | `FUN_00019cf8` | 功能未能确认；函数体调用了 FUN\_00019bac。 | 待确认 | — |
| [0x19d1c](0x19d1c.c) | `FUN_00019d1c` | 功能未能确认；函数体调用了 FUN\_00019bac。 | 待确认 | — |
| [0x19d54](0x19d54.c) | `FUN_00019d54` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x19db4](0x19db4.c) | `FUN_00019db4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x19e18](0x19e18.c) | `FUN_00019e18` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x19e7c](0x19e7c.c) | `FUN_00019e7c` | 功能未能确认。 | 待确认 | — |
| [0x19ea4](0x19ea4.c) | `FUN_00019ea4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x19fdc](0x19fdc.c) | `FUN_00019fdc` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x1a030](0x1a030.c) | `FUN_0001a030` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x1a0a0](0x1a0a0.c) | `FUN_0001a0a0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1a10c](0x1a10c.c) | `FUN_0001a10c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1a154](0x1a154.c) | `FUN_0001a154` | 功能未能确认；检查条件 param\_1\[6\] != 0。 | 待确认 | — |
| [0x1a1b8](0x1a1b8.c) | `FUN_0001a1b8` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x1a1d4](0x1a1d4.c) | `FUN_0001a1d4` | 功能未能确认；可见对 LZCOUNT 的调用。 | 待确认 | — |
| [0x1a318](0x1a318.c) | `FUN_0001a318` | 功能未能确认；根据 iVar11 分派处理分支。 | 待确认 | — |
| [0x1abb8](0x1abb8.c) | `FUN_0001abb8` | 功能未能确认；函数体调用了 FUN\_00019e18。 | 待确认 | — |
| [0x1ac78](0x1ac78.c) | `FUN_0001ac78` | 功能未能确认；函数体调用了 FUN\_00019ca8、FUN\_00019cd0。 | 待确认 | — |
| [0x1ad10](0x1ad10.c) | `FUN_0001ad10` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1ad40](0x1ad40.c) | `FUN_0001ad40` | 功能未能确认。 | 待确认 | — |
| [0x1ada4](0x1ada4.c) | `FUN_0001ada4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1ae28](0x1ae28.c) | `FUN_0001ae28` | 功能未能确认；检查 param\_1 与掩码 0x7fff 按位与的结果是否为零。 | 待确认 | — |
| [0x1af2c](0x1af2c.c) | `FUN_0001af2c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1afb0](0x1afb0.c) | `FUN_0001afb0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1b024](0x1b024.c) | `FUN_0001b024` | 功能未能确认；函数体调用了 FUN\_0001a318。 | 待确认 | — |
| [0x1b32c](0x1b32c.c) | `FUN_0001b32c` | 功能未能确认；函数体调用了 FUN\_0001a318。 | 待确认 | — |
| [0x1b50c](0x1b50c.c) | `FUN_0001b50c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1b554](0x1b554.c) | `FUN_0001b554` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1b65c](0x1b65c.c) | `FUN_0001b65c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1b6f0](0x1b6f0.c) | `FUN_0001b6f0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1b960](0x1b960.c) | `FUN_0001b960` | 功能未能确认；检查条件 param\_5 &lt; 4。 | 待确认 | — |
| [0x1bb7c](0x1bb7c.c) | `FUN_0001bb7c` | 功能未能确认；可见对 LZCOUNT、celt\_pitch\_xcorr\_neon 的调用。 | 待确认 | — |
| [0x1be44](0x1be44.c) | `FUN_0001be44` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1c280](0x1c280.c) | `FUN_0001c280` | 功能未能确认；可见对 VectorShiftRight 的调用。 | 待确认 | — |
| [0x1c3e4](0x1c3e4.c) | `FUN_0001c3e4` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x1c630](0x1c630.c) | `FUN_0001c630` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x1c828](0x1c828.c) | `FUN_0001c828` | 功能未能确认；可见对 LZCOUNT、celt\_pitch\_xcorr\_neon 的调用。 | 待确认 | — |
| [0x1ca60](0x1ca60.c) | `FUN_0001ca60` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1cd38](0x1cd38.c) | `FUN_0001cd38` | 功能未能确认；可见对 SBORROW4、LZCOUNT 的调用。 | 待确认 | — |
| [0x1d140](0x1d140.c) | `FUN_0001d140` | 功能未能确认；函数体调用了 FUN\_0001a0a0。 | 待确认 | — |
| [0x1d1f4](0x1d1f4.c) | `FUN_0001d1f4` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x1d2e8](0x1d2e8.c) | `FUN_0001d2e8` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1d47c](0x1d47c.c) | `FUN_0001d47c` | 功能未能确认；函数体调用了 FUN\_00019d54。 | 待确认 | — |
| [0x1d4e8](0x1d4e8.c) | `FUN_0001d4e8` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x1d5c4](0x1d5c4.c) | `FUN_0001d5c4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1d6dc](0x1d6dc.c) | `FUN_0001d6dc` | 功能未能确认；可见对 LZCOUNT、SBORROW4 的调用。 | 待确认 | — |
| [0x1e130](0x1e130.c) | `FUN_0001e130` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e1d0](0x1e1d0.c) | `FUN_0001e1d0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1e31c](0x1e31c.c) | `FUN_0001e31c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1e3b4](0x1e3b4.c) | `FUN_0001e3b4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1e608](0x1e608.c) | `FUN_0001e608` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1e6d0](0x1e6d0.c) | `FUN_0001e6d0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1e74c](0x1e74c.c) | `FUN_0001e74c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1e890](0x1e890.c) | `FUN_0001e890` | 功能未能确认；可见对 VectorGetElement、VectorMultiplyAccumulate 的调用。 | 待确认 | — |
| [0x1e934](0x1e934.c) | `FUN_0001e934` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1034 处的操作。 | 待确认 | — |
| [0x1e978](0x1e978.c) | `FUN_0001e978` | 功能未能确认；可见对 memmove、memcpy 的调用。 | 待确认 | — |
| [0x1ef38](0x1ef38.c) | `FUN_0001ef38` | 功能未能确认；函数体调用了 FUN\_0001a030。 | 待确认 | — |
| [0x1efd0](0x1efd0.c) | `FUN_0001efd0` | 功能未能确认；函数体调用了 FUN\_00019d1c。 | 待确认 | — |
| [0x1f074](0x1f074.c) | `FUN_0001f074` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1f0a0](0x1f0a0.c) | `FUN_0001f0a0` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x1f7f8](0x1f7f8.c) | `FUN_0001f7f8` | 功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1f948](0x1f948.c) | `FUN_0001f948` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1fb08](0x1fb08.c) | `FUN_0001fb08` | 功能未能确认；可见将 4 写入 param\_1 偏移 0xacf 处的操作。 | 待确认 | — |
| [0x1fe10](0x1fe10.c) | `FUN_0001fe10` | 功能未能确认；函数体调用了 FUN\_00019d1c、FUN\_00025128。 | 待确认 | — |
| [0x1ffd0](0x1ffd0.c) | `FUN_0001ffd0` | 功能未能确认；可见将 10 写入 param\_1 偏移 0x924 处的操作。 | 待确认 | — |
| [0x2016c](0x2016c.c) | `FUN_0002016c` | 功能未能确认；可见调用方 opus\_decoder\_get\_size。 | 待确认 | — |
| [0x20178](0x20178.c) | `FUN_00020178` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2148 处的操作。 | 待确认 | — |
| [0x201ac](0x201ac.c) | `FUN_000201ac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x20a70](0x20a70.c) | `FUN_00020a70` | 功能未能确认；可见调用方 opus\_encoder\_get\_size。 | 待确认 | — |
| [0x20a7c](0x20a7c.c) | `FUN_00020a7c` | 功能未能确认；可见对 LZCOUNT 的调用。 | 待确认 | — |
| [0x20b54](0x20b54.c) | `FUN_00020b54` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x21980](0x21980.c) | `FUN_00021980` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x21d28](0x21d28.c) | `FUN_00021d28` | 功能未能确认；函数体调用了 FUN\_0001a030、FUN\_00024edc。 | 待确认 | — |
| [0x220f8](0x220f8.c) | `FUN_000220f8` | 功能未能确认；可见对 UnsignedSaturate、UnsignedDoesSaturate 的调用。 | 待确认 | — |
| [0x221f8](0x221f8.c) | `FUN_000221f8` | 功能未能确认；可见对 UnsignedSaturate、UnsignedDoesSaturate 的调用。 | 待确认 | — |
| [0x22280](0x22280.c) | `FUN_00022280` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x2229c](0x2229c.c) | `FUN_0002229c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x222cc](0x222cc.c) | `FUN_000222cc` | 功能未能确认；函数体调用了 FUN\_00028430。 | 待确认 | — |
| [0x22494](0x22494.c) | `FUN_00022494` | 功能未能确认；可见对 software\_udf、LZCOUNT 的调用。 | 待确认 | — |
| [0x225d0](0x225d0.c) | `FUN_000225d0` | 功能未能确认；可见对 LZCOUNT、memcpy 的调用。 | 待确认 | — |
| [0x23064](0x23064.c) | `FUN_00023064` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x243f4](0x243f4.c) | `FUN_000243f4` | 功能未能确认；可见将 0x10000 写入 param\_1 偏移 0x1090 处的操作。 | 待确认 | — |
| [0x24428](0x24428.c) | `FUN_00024428` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x24da4](0x24da4.c) | `FUN_00024da4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x24edc](0x24edc.c) | `FUN_00024edc` | 功能未能确认；函数体调用了 FUN\_0001a030。 | 待确认 | — |
| [0x25128](0x25128.c) | `FUN_00025128` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2548c](0x2548c.c) | `FUN_0002548c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x25908](0x25908.c) | `FUN_00025908` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x25a58](0x25a58.c) | `FUN_00025a58` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x25c34](0x25c34.c) | `FUN_00025c34` | 功能未能确认。 | 待确认 | — |
| [0x25da8](0x25da8.c) | `FUN_00025da8` | 功能未能确认；函数体调用了 FUN\_00036c28、FUN\_000286a0。 | 待确认 | — |
| [0x25e94](0x25e94.c) | `FUN_00025e94` | 功能未能确认；可见对 LZCOUNT、memcpy 的调用。 | 待确认 | — |
| [0x26138](0x26138.c) | `FUN_00026138` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x261a0](0x261a0.c) | `FUN_000261a0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x26220](0x26220.c) | `FUN_00026220` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x26648](0x26648.c) | `FUN_00026648` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x267b4](0x267b4.c) | `FUN_000267b4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x26e80](0x26e80.c) | `FUN_00026e80` | 功能未能确认；函数体调用了 FUN\_00036c28。 | 待确认 | — |
| [0x27038](0x27038.c) | `FUN_00027038` | 功能未能确认；检查条件 param\_1\[6\] == 0x3c。 | 待确认 | — |
| [0x271a8](0x271a8.c) | `FUN_000271a8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1218 处的操作。 | 待确认 | — |
| [0x27270](0x27270.c) | `FUN_00027270` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x272ac](0x272ac.c) | `FUN_000272ac` | 功能未能确认；函数体调用了 FUN\_000290ac、FUN\_0002936c。 | 待确认 | — |
| [0x273c8](0x273c8.c) | `FUN_000273c8` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x11d0 处的操作。 | 待确认 | — |
| [0x27a70](0x27a70.c) | `FUN_00027a70` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x28370](0x28370.c) | `FUN_00028370` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x28430](0x28430.c) | `FUN_00028430` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x284fc](0x284fc.c) | `FUN_000284fc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x28550](0x28550.c) | `FUN_00028550` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x285a8](0x285a8.c) | `FUN_000285a8` | 功能未能确认；检查条件 param\_4 == 8。 | 待确认 | — |
| [0x28670](0x28670.c) | `FUN_00028670` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x286a0](0x286a0.c) | `FUN_000286a0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x286d0](0x286d0.c) | `FUN_000286d0` | 功能未能确认。 | 待确认 | — |
| [0x2872c](0x2872c.c) | `FUN_0002872c` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x287ac](0x287ac.c) | `FUN_000287ac` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x289dc](0x289dc.c) | `FUN_000289dc` | 功能未能确认；函数体调用了 FUN\_000287ac。 | 待确认 | — |
| [0x28a24](0x28a24.c) | `FUN_00028a24` | 功能未能确认；函数体调用了 FUN\_000287ac。 | 待确认 | — |
| [0x28a58](0x28a58.c) | `FUN_00028a58` | 功能未能确认；检查条件 param\_3 == 0x10。 | 待确认 | — |
| [0x28db4](0x28db4.c) | `FUN_00028db4` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 待确认 | — |
| [0x28fcc](0x28fcc.c) | `FUN_00028fcc` | 功能未能确认；函数体调用了 FUN\_00036c28。 | 待确认 | — |
| [0x290ac](0x290ac.c) | `FUN_000290ac` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2936c](0x2936c.c) | `FUN_0002936c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x29454](0x29454.c) | `FUN_00029454` | 功能未能确认；函数体调用了 FUN\_00029628。 | 待确认 | — |
| [0x295a4](0x295a4.c) | `FUN_000295a4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x29628](0x29628.c) | `FUN_00029628` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x29668](0x29668.c) | `FUN_00029668` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x29aa4](0x29aa4.c) | `FUN_00029aa4` | 功能未能确认；函数体调用了 FUN\_00029c28。 | 待确认 | — |
| [0x29c28](0x29c28.c) | `FUN_00029c28` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x29d28](0x29d28.c) | `thunk_FUN_00029c28` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x29d2c](0x29d2c.c) | `FUN_00029d2c` | 功能未能确认；检查条件 param\_1 &lt; 0。 | 待确认 | — |
| [0x29d88](0x29d88.c) | `FUN_00029d88` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x29e70](0x29e70.c) | `FUN_00029e70` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x29f60](0x29f60.c) | `FUN_00029f60` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x29fa0](0x29fa0.c) | `FUN_00029fa0` | 功能未能确认；检查 uVar4 与掩码 0xc0000000 按位与的结果是否为零。 | 待确认 | — |
| [0x2a078](0x2a078.c) | `FUN_0002a078` | 功能未能确认；函数体调用了 FUN\_00019d1c。 | 待确认 | — |
| [0x2a160](0x2a160.c) | `FUN_0002a160` | 功能未能确认；函数体调用了 FUN\_00019d1c。 | 待确认 | — |
| [0x2a180](0x2a180.c) | `FUN_0002a180` | 功能未能确认；函数体调用了 FUN\_0001a030。 | 待确认 | — |
| [0x2a1fc](0x2a1fc.c) | `FUN_0002a1fc` | 将调用转交给 FUN\_0001a030。 | 已注释 | — |
| [0x2a218](0x2a218.c) | `FUN_0002a218` | 功能未能确认；可见对 LZCOUNT、UnsignedSaturate 的调用。 | 待确认 | — |
| [0x2a4d4](0x2a4d4.c) | `FUN_0002a4d4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2a5a8](0x2a5a8.c) | `FUN_0002a5a8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2a6a8](0x2a6a8.c) | `FUN_0002a6a8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x12c1 处的操作。 | 待确认 | — |
| [0x2a70c](0x2a70c.c) | `FUN_0002a70c` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2a79c](0x2a79c.c) | `FUN_0002a79c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x2aa10](0x2aa10.c) | `FUN_0002aa10` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x17e4 处的操作。 | 待确认 | — |
| [0x2aa8c](0x2aa8c.c) | `FUN_0002aa8c` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x2b360](0x2b360.c) | `FUN_0002b360` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x12bf 处的操作。 | 待确认 | — |
| [0x2b5a8](0x2b5a8.c) | `FUN_0002b5a8` | 功能未能确认；可见对 LZCOUNT、SignedSaturate 的调用。 | 待确认 | — |
| [0x2bc40](0x2bc40.c) | `FUN_0002bc40` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x2bf30](0x2bf30.c) | `FUN_0002bf30` | 功能未能确认；可见对 LZCOUNT 的调用。 | 待确认 | — |
| [0x2c36c](0x2c36c.c) | `FUN_0002c36c` | 功能未能确认；可见对 LZCOUNT、memcpy 的调用。 | 待确认 | — |
| [0x2d468](0x2d468.c) | `FUN_0002d468` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d548](0x2d548.c) | `FUN_0002d548` | 功能未能确认；函数体调用了 FUN\_0002d468。 | 待确认 | — |
| [0x2d820](0x2d820.c) | `FUN_0002d820` | 功能未能确认；可见对 SignedSaturate、SignedDoesSaturate 的调用。 | 待确认 | — |
| [0x2dacc](0x2dacc.c) | `FUN_0002dacc` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x2daf8](0x2daf8.c) | `FUN_0002daf8` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x2dc88](0x2dc88.c) | `FUN_0002dc88` | 功能未能确认；可见对 LZCOUNT、VectorShiftRight 的调用。 | 待确认 | — |
| [0x2ddb4](0x2ddb4.c) | `FUN_0002ddb4` | 功能未能确认；可见对 SignedSaturate、SignedDoesSaturate 的调用。 | 待确认 | — |
| [0x2e18c](0x2e18c.c) | `FUN_0002e18c` | 功能未能确认；可见对 LZCOUNT 的调用。 | 待确认 | — |
| [0x2e33c](0x2e33c.c) | `FUN_0002e33c` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x2e3f0](0x2e3f0.c) | `FUN_0002e3f0` | 功能未能确认；函数体调用了 FUN\_0001c828。 | 待确认 | — |
| [0x2e41c](0x2e41c.c) | `FUN_0002e41c` | 功能未能确认；可见对 LZCOUNT、celt\_pitch\_xcorr\_neon 的调用。 | 待确认 | — |
| [0x2eed0](0x2eed0.c) | `FUN_0002eed0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2ef40](0x2ef40.c) | `FUN_0002ef40` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2efbc](0x2efbc.c) | `FUN_0002efbc` | 功能未能确认；可见对 memcpy、celt\_pitch\_xcorr\_neon 的调用。 | 待确认 | — |
| [0x2feb8](0x2feb8.c) | `FUN_0002feb8` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x2fedc](0x2fedc.c) | `FUN_0002fedc` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2ff04](0x2ff04.c) | `FUN_0002ff04` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2ff2c](0x2ff2c.c) | `FUN_0002ff2c` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2ff64](0x2ff64.c) | `FUN_0002ff64` | 功能未能确认；可见对 LZCOUNT 的调用。 | 待确认 | — |
| [0x30128](0x30128.c) | `FUN_00030128` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x30298](0x30298.c) | `FUN_00030298` | 功能未能确认；可见对 VectorDoubleMultiplyHighHalf、SatQ 的调用。 | 待确认 | — |
| [0x30300](0x30300.c) | `FUN_00030300` | 功能未能确认；可见对 VectorCopyLong、SUB168 的调用。 | 待确认 | — |
| [0x303b0](0x303b0.c) | `FUN_000303b0` | 功能未能确认。 | 待确认 | — |
| [0x303d0](0x303d0.c) | `opus_packet_get_samples_per_frame` | 功能未能确认；检查 \*param\_1 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x3044c](0x3044c.c) | `FUN_0003044c` | 功能未能确认；可见对 opus\_packet\_get\_samples\_per\_frame 的调用。 | 待确认 | — |
| [0x30750](0x30750.c) | `opus_packet_parse` | 将调用转交给 FUN\_0003044c，不传入参数。 | 已注释 | — |
| [0x30770](0x30770.c) | `FUN_00030770` | 功能未能确认；函数体调用了 FUN\_00036c28。 | 待确认 | — |
| [0x307f0](0x307f0.c) | `FUN_000307f0` | 功能未能确认；可见对 LZCOUNT、SBORROW4 的调用。 | 待确认 | — |
| [0x311a8](0x311a8.c) | `opus_decoder_get_size` | 功能未能确认；函数体调用了 FUN\_0002016c、FUN\_000188c0。 | 待确认 | — |
| [0x311e0](0x311e0.c) | `opus_decoder_init` | 功能未能确认；可见对 opus\_decoder\_get\_size 的调用。 | 待确认 | — |
| [0x312a4](0x312a4.c) | `opus_decoder_create` | 功能未能确认；可见对 opus\_decoder\_get\_size、opus\_decoder\_init 的调用。 | 待确认 | — |
| [0x3132c](0x3132c.c) | `opus_decoder_ctl` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x314a4](0x314a4.c) | `opus_decoder_destroy` | 释放堆内存（free）。 | 已注释 | — |
| [0x314a8](0x314a8.c) | `opus_packet_get_bandwidth` | 功能未能确认；检查 bVar1 与掩码 0x10 按位与的结果是否为零。 | 待确认 | — |
| [0x314e4](0x314e4.c) | `opus_packet_get_nb_channels` | 功能未能确认；检查 \*param\_1 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x314f4](0x314f4.c) | `FUN_000314f4` | 功能未能确认；可见对 opus\_packet\_get\_bandwidth、opus\_packet\_get\_samples\_per\_frame 的调用。 | 待确认 | — |
| [0x31734](0x31734.c) | `opus_decode` | 功能未能确认；函数体调用了 FUN\_000314f4。 | 待确认 | — |
| [0x3175c](0x3175c.c) | `opus_packet_get_nb_frames` | 功能未能确认；检查 \*param\_1 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x3178c](0x3178c.c) | `opus_packet_get_nb_samples` | 功能未能确认；可见对 opus\_packet\_get\_nb\_frames、opus\_packet\_get\_samples\_per\_frame 的调用。 | 待确认 | — |
| [0x317bc](0x317bc.c) | `opus_decoder_get_nb_samples` | 将调用转交给 opus\_packet\_get\_nb\_samples。 | 已注释 | — |
| [0x317d0](0x317d0.c) | `FUN_000317d0` | 功能未能确认；检查条件 param\_1 == 1000。 | 待确认 | — |
| [0x3183c](0x3183c.c) | `FUN_0003183c` | 功能未能确认；检查条件 param\_7 == 1。 | 待确认 | — |
| [0x31a38](0x31a38.c) | `opus_encoder_get_size` | 功能未能确认；函数体调用了 FUN\_00020a70、FUN\_000148e0。 | 待确认 | — |
| [0x31a74](0x31a74.c) | `opus_encoder_init` | 功能未能确认；可见对 opus\_encoder\_get\_size 的调用。 | 待确认 | — |
| [0x31c50](0x31c50.c) | `opus_encoder_create` | 功能未能确认；可见对 opus\_encoder\_get\_size、opus\_encoder\_init 的调用。 | 待确认 | — |
| [0x31cf4](0x31cf4.c) | `FUN_00031cf4` | 功能未能确认；检查条件 param\_2 != 5000。 | 待确认 | — |
| [0x31d98](0x31d98.c) | `FUN_00031d98` | 功能未能确认；可见调用方 opus\_multistream\_encode。 | 待确认 | — |
| [0x31dac](0x31dac.c) | `FUN_00031dac` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x31fb0](0x31fb0.c) | `FUN_00031fb0` | 功能未能确认；可见对 opus\_packet\_pad、SBORROW4 的调用。 | 待确认 | — |
| [0x33c30](0x33c30.c) | `opus_encode` | 功能未能确认；函数体调用了 FUN\_00031cf4、FUN\_00031fb0。 | 待确认 | — |
| [0x33c8c](0x33c8c.c) | `opus_encoder_ctl` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x34248](0x34248.c) | `opus_encoder_destroy` | 释放堆内存（free）。 | 已注释 | — |
| [0x3424c](0x3424c.c) | `FUN_0003424c` | 功能未能确认；可见调用方 opus\_multistream\_decoder\_init。 | 待确认 | — |
| [0x34290](0x34290.c) | `FUN_00034290` | 功能未能确认；可见调用方 opus\_multistream\_encode。 | 待确认 | — |
| [0x342d0](0x342d0.c) | `FUN_000342d0` | 功能未能确认；可见调用方 opus\_multistream\_encode。 | 待确认 | — |
| [0x34314](0x34314.c) | `FUN_00034314` | 功能未能确认；可见调用方 opus\_multistream\_encode。 | 待确认 | — |
| [0x34358](0x34358.c) | `FUN_00034358` | 功能未能确认。 | 待确认 | — |
| [0x34398](0x34398.c) | `FUN_00034398` | 功能未能确认；可见调用方 opus\_multistream\_encode。 | 待确认 | — |
| [0x343c0](0x343c0.c) | `FUN_000343c0` | 功能未能确认；可见对 opus\_encoder\_get\_size 的调用。 | 待确认 | — |
| [0x34408](0x34408.c) | `FUN_00034408` | 功能未能确认；可见对 opus\_encoder\_get\_size 的调用。 | 待确认 | — |
| [0x34448](0x34448.c) | `FUN_00034448` | 功能未能确认；可见对 opus\_encoder\_get\_size、opus\_encoder\_init 的调用。 | 待确认 | — |
| [0x3461c](0x3461c.c) | `FUN_0003461c` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x34b14](0x34b14.c) | `FUN_00034b14` | 功能未能确认；可见对 opus\_encoder\_ctl、opus\_encoder\_get\_size 的调用。 | 待确认 | — |
| [0x35200](0x35200.c) | `opus_multistream_encoder_get_size` | 功能未能确认；可见对 SBORROW4、opus\_encoder\_get\_size 的调用。 | 待确认 | — |
| [0x35248](0x35248.c) | `opus_multistream_surround_encoder_get_size` | 功能未能确认；可见对 opus\_multistream\_encoder\_get\_size 的调用。 | 待确认 | — |
| [0x352a4](0x352a4.c) | `opus_multistream_encoder_init` | 将调用转交给 FUN\_00034448，不传入参数。 | 已注释 | — |
| [0x352c0](0x352c0.c) | `opus_multistream_surround_encoder_init` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x110 处的操作。 | 待确认 | — |
| [0x353b8](0x353b8.c) | `opus_multistream_encoder_create` | 功能未能确认；可见对 opus\_multistream\_encoder\_get\_size、opus\_multistream\_encoder\_init 的调用。 | 待确认 | — |
| [0x35468](0x35468.c) | `opus_multistream_surround_encoder_create` | 功能未能确认；可见对 opus\_multistream\_surround\_encoder\_get\_size、opus\_multistream\_surround\_encoder\_init 的调用。 | 待确认 | — |
| [0x35518](0x35518.c) | `opus_multistream_encode` | 功能未能确认；可见对 opus\_encoder\_ctl、opus\_encoder\_get\_size 的调用。 | 待确认 | — |
| [0x3551c](0x3551c.c) | `opus_multistream_encode_float` | 直接返回常量 0xfffffffb。 | 已注释 | — |
| [0x35524](0x35524.c) | `opus_multistream_encoder_ctl` | 功能未能确认；可见对 opus\_encoder\_get\_size、opus\_encoder\_ctl 的调用。 | 待确认 | — |
| [0x3583c](0x3583c.c) | `opus_multistream_encoder_destroy` | 释放堆内存（free）。 | 已注释 | — |
| [0x35840](0x35840.c) | `FUN_00035840` | 功能未能确认；可见调用方 opus\_multistream\_decode。 | 待确认 | — |
| [0x35888](0x35888.c) | `opus_multistream_decoder_get_size` | 功能未能确认；可见对 SBORROW4、opus\_decoder\_get\_size 的调用。 | 待确认 | — |
| [0x358d0](0x358d0.c) | `opus_multistream_decoder_init` | 功能未能确认；可见对 opus\_decoder\_get\_size、opus\_decoder\_init 的调用。 | 待确认 | — |
| [0x359a0](0x359a0.c) | `opus_multistream_decoder_create` | 功能未能确认；可见对 opus\_multistream\_decoder\_get\_size、opus\_multistream\_decoder\_init 的调用。 | 待确认 | — |
| [0x35a40](0x35a40.c) | `opus_multistream_decode_float` | 直接返回常量 0xfffffffb。 | 已注释 | — |
| [0x35a48](0x35a48.c) | `opus_multistream_decoder_ctl` | 功能未能确认；可见对 opus\_decoder\_get\_size、opus\_decoder\_ctl 的调用。 | 待确认 | — |
| [0x35c24](0x35c24.c) | `opus_multistream_decode` | 功能未能确认；可见对 opus\_multistream\_decoder\_ctl、opus\_decoder\_get\_size 的调用。 | 待确认 | — |
| [0x35f04](0x35f04.c) | `opus_multistream_decoder_destroy` | 释放堆内存（free）。 | 已注释 | — |
| [0x35f08](0x35f08.c) | `FUN_00035f08` | 功能未能确认；可见对 opus\_packet\_get\_samples\_per\_frame、opus\_packet\_get\_nb\_frames 的调用。 | 待确认 | — |
| [0x35f9c](0x35f9c.c) | `opus_repacketizer_get_size` | 直接返回常量 300。 | 已注释 | — |
| [0x35fa4](0x35fa4.c) | `opus_repacketizer_init` | 将 0 写入 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x35fac](0x35fac.c) | `opus_repacketizer_create` | 功能未能确认；可见对 opus\_repacketizer\_get\_size、opus\_repacketizer\_init 的调用。 | 待确认 | — |
| [0x35fc4](0x35fc4.c) | `opus_repacketizer_destroy` | 释放堆内存（free）。 | 已注释 | — |
| [0x35fc8](0x35fc8.c) | `opus_repacketizer_cat` | 将调用转交给 FUN\_00035f08，不传入参数。 | 已注释 | — |
| [0x35fcc](0x35fcc.c) | `opus_repacketizer_get_nb_frames` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x35fd0](0x35fd0.c) | `FUN_00035fd0` | 功能未能确认；可见对 SBORROW4、memmove 的调用。 | 待确认 | — |
| [0x36290](0x36290.c) | `opus_repacketizer_out_range` | 将调用转交给 FUN\_00035fd0，不传入参数。 | 已注释 | — |
| [0x362a8](0x362a8.c) | `opus_repacketizer_out` | 将调用转交给 FUN\_00035fd0。 | 已注释 | — |
| [0x362c4](0x362c4.c) | `opus_packet_pad` | 功能未能确认；可见对 opus\_repacketizer\_init、memmove 的调用。 | 待确认 | — |
| [0x36324](0x36324.c) | `opus_packet_unpad` | 功能未能确认；可见对 opus\_repacketizer\_init、opus\_repacketizer\_cat 的调用。 | 待确认 | — |
| [0x36360](0x36360.c) | `opus_multistream_packet_pad` | 功能未能确认；可见对 opus\_packet\_pad 的调用。 | 待确认 | — |
| [0x36404](0x36404.c) | `opus_multistream_packet_unpad` | 功能未能确认；可见对 opus\_repacketizer\_init 的调用。 | 待确认 | — |
| [0x364e0](0x364e0.c) | `FUN_000364e0` | 功能未能确认；可见对 VectorGetElement、VectorMultiplyAccumulate 的调用。 | 待确认 | — |
| [0x365b8](0x365b8.c) | `celt_pitch_xcorr_neon` | 功能未能确认；可见对 SUB168、SUB1612 的调用。 | 待确认 | — |
| [0x36684](0x36684.c) | `FUN_00036684` | 功能未能确认；可见调用方 celt\_pitch\_xcorr\_edsp。 | 待确认 | — |
| [0x36774](0x36774.c) | `celt_pitch_xcorr_edsp` | 功能未能确认；可见对 SCARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x369b0](0x369b0.c) | `FUN_000369b0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000369e0） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x36c28](0x36c28.c) | `FUN_00036c28` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00036c68） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x36c2e](0x36c2e.c) | `FUN_00036c2e` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00036c68） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x36ebc](0x36ebc.c) | `FUN_00036ebc` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x36ee4](0x36ee4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
