<!-- index_readmes.py -->

# libavcodec.so.56.13.100 · ARM:LE:32:v8 · d0a0d17a1e22 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3,366 · 未确认 2,966 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 58 · 已解释 0 · 剩余疑点 58

建议从 0x98e38 → 0x998dc → 0x999c0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x295e0–0x145e10](#range-0) · [0x145fc4–0x1e14fc](#range-1000) · [0x1e1604–0x340c64](#range-2000) · [0x340c6c–0x3e880c](#range-3000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x295e0](0x295e0.c) | `_DT_INIT` | 将调用转交给 FUN\_000524e0，不传入参数。 | 已注释 | — |
| [0x29600](0x29600.c) | `<EXTERNAL>::av_bprint_finalize` | 通过过程链接表转发对 av\_bprint\_finalize 的调用。 | 已注释 | — |
| [0x2960c](0x2960c.c) | `<EXTERNAL>::av_realloc_array` | 通过过程链接表转发对 av\_realloc\_array 的调用。 | 已注释 | — |
| [0x29618](0x29618.c) | `<EXTERNAL>::av_realloc_f` | 通过过程链接表转发对 av\_realloc\_f 的调用。 | 已注释 | — |
| [0x29628](0x29628.c) | `<EXTERNAL>::av_free` | 通过过程链接表转发对 av\_free 的调用。 | 已注释 | — |
| [0x29634](0x29634.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x29640](0x29640.c) | `<EXTERNAL>::aacDecoder_ConfigRaw` | 通过过程链接表转发对 aacDecoder\_ConfigRaw 的调用。 | 已注释 | — |
| [0x29658](0x29658.c) | `<EXTERNAL>::av_opt_set_dict` | 通过过程链接表转发对 av\_opt\_set\_dict 的调用。 | 已注释 | — |
| [0x29664](0x29664.c) | `<EXTERNAL>::swr_close` | 通过过程链接表转发对 swr\_close 的调用。 | 已注释 | — |
| [0x29670](0x29670.c) | `<EXTERNAL>::av_memdup` | 通过过程链接表转发对 av\_memdup 的调用。 | 已注释 | — |
| [0x2967c](0x2967c.c) | `<EXTERNAL>::av_dict_set` | 通过过程链接表转发对 av\_dict\_set 的调用。 | 已注释 | — |
| [0x29688](0x29688.c) | `<EXTERNAL>::powf` | 通过过程链接表转发对 powf 的调用。 | 已注释 | — |
| [0x29694](0x29694.c) | `<EXTERNAL>::swr_free` | 通过过程链接表转发对 swr\_free 的调用。 | 已注释 | — |
| [0x296a0](0x296a0.c) | `<EXTERNAL>::av_opt_set_int` | 通过过程链接表转发对 av\_opt\_set\_int 的调用。 | 已注释 | — |
| [0x296ac](0x296ac.c) | `<EXTERNAL>::localtime_r` | 通过过程链接表转发对 localtime\_r 的调用。 | 已注释 | — |
| [0x296b8](0x296b8.c) | `<EXTERNAL>::inflateReset` | 通过过程链接表转发对 inflateReset 的调用。 | 已注释 | — |
| [0x296c4](0x296c4.c) | `<EXTERNAL>::av_pix_fmt_desc_get` | 通过过程链接表转发对 av\_pix\_fmt\_desc\_get 的调用。 | 已注释 | — |
| [0x296d0](0x296d0.c) | `<EXTERNAL>::av_frame_copy` | 通过过程链接表转发对 av\_frame\_copy 的调用。 | 已注释 | — |
| [0x296dc](0x296dc.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x296e8](0x296e8.c) | `<EXTERNAL>::av_opt_set_defaults2` | 通过过程链接表转发对 av\_opt\_set\_defaults2 的调用。 | 已注释 | — |
| [0x296f4](0x296f4.c) | `<EXTERNAL>::av_strncasecmp` | 通过过程链接表转发对 av\_strncasecmp 的调用。 | 已注释 | — |
| [0x29700](0x29700.c) | `<EXTERNAL>::av_frame_copy_props` | 通过过程链接表转发对 av\_frame\_copy\_props 的调用。 | 已注释 | — |
| [0x2970c](0x2970c.c) | `<EXTERNAL>::av_stereo3d_alloc` | 通过过程链接表转发对 av\_stereo3d\_alloc 的调用。 | 已注释 | — |
| [0x29718](0x29718.c) | `<EXTERNAL>::opus_multistream_decoder_destroy` | 通过过程链接表转发对 opus\_multistream\_decoder\_destroy 的调用。 | 已注释 | — |
| [0x29724](0x29724.c) | `<EXTERNAL>::av_image_check_sar` | 通过过程链接表转发对 av\_image\_check\_sar 的调用。 | 已注释 | — |
| [0x29730](0x29730.c) | `<EXTERNAL>::av_get_media_type_string` | 通过过程链接表转发对 av\_get\_media\_type\_string 的调用。 | 已注释 | — |
| [0x2973c](0x2973c.c) | `<EXTERNAL>::av_freep` | 通过过程链接表转发对 av\_freep 的调用。 | 已注释 | — |
| [0x29740](0x29740.c) | `<EXTERNAL>::av_freep` | 通过过程链接表转发对 av\_freep 的调用。 | 已注释 | — |
| [0x2974c](0x2974c.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x29758](0x29758.c) | `<EXTERNAL>::lrintf` | 通过过程链接表转发对 lrintf 的调用。 | 已注释 | — |
| [0x29764](0x29764.c) | `<EXTERNAL>::inflateEnd` | 通过过程链接表转发对 inflateEnd 的调用。 | 已注释 | — |
| [0x29770](0x29770.c) | `<EXTERNAL>::avpriv_float_dsp_alloc` | 通过过程链接表转发对 avpriv\_float\_dsp\_alloc 的调用。 | 已注释 | — |
| [0x2977c](0x2977c.c) | `<EXTERNAL>::av_strtok` | 通过过程链接表转发对 av\_strtok 的调用。 | 已注释 | — |
| [0x29788](0x29788.c) | `<EXTERNAL>::av_frame_is_writable` | 通过过程链接表转发对 av\_frame\_is\_writable 的调用。 | 已注释 | — |
| [0x29794](0x29794.c) | `<EXTERNAL>::aacDecoder_Close` | 通过过程链接表转发对 aacDecoder\_Close 的调用。 | 已注释 | — |
| [0x297a0](0x297a0.c) | `<EXTERNAL>::avpriv_request_sample` | 通过过程链接表转发对 avpriv\_request\_sample 的调用。 | 已注释 | — |
| [0x297b0](0x297b0.c) | `<EXTERNAL>::av_frame_ref` | 通过过程链接表转发对 av\_frame\_ref 的调用。 | 已注释 | — |
| [0x297c0](0x297c0.c) | `<EXTERNAL>::exp` | 通过过程链接表转发对 exp 的调用。 | 已注释 | — |
| [0x297cc](0x297cc.c) | `<EXTERNAL>::opus_multistream_decode_float` | 通过过程链接表转发对 opus\_multistream\_decode\_float 的调用。 | 已注释 | — |
| [0x297e8](0x297e8.c) | `<EXTERNAL>::av_mallocz` | 通过过程链接表转发对 av\_mallocz 的调用。 | 已注释 | — |
| [0x297f4](0x297f4.c) | `<EXTERNAL>::opus_multistream_decoder_create` | 通过过程链接表转发对 opus\_multistream\_decoder\_create 的调用。 | 已注释 | — |
| [0x2980c](0x2980c.c) | `<EXTERNAL>::avpriv_report_missing_feature` | 通过过程链接表转发对 avpriv\_report\_missing\_feature 的调用。 | 已注释 | — |
| [0x29818](0x29818.c) | `<EXTERNAL>::av_frame_get_pkt_duration` | 通过过程链接表转发对 av\_frame\_get\_pkt\_duration 的调用。 | 已注释 | — |
| [0x29824](0x29824.c) | `<EXTERNAL>::av_opt_free` | 通过过程链接表转发对 av\_opt\_free 的调用。 | 已注释 | — |
| [0x29834](0x29834.c) | `<EXTERNAL>::av_buffer_unref` | 通过过程链接表转发对 av\_buffer\_unref 的调用。 | 已注释 | — |
| [0x29840](0x29840.c) | `<EXTERNAL>::av_find_best_pix_fmt_of_2` | 通过过程链接表转发对 av\_find\_best\_pix\_fmt\_of\_2 的调用。 | 已注释 | — |
| [0x29844](0x29844.c) | `<EXTERNAL>::av_find_best_pix_fmt_of_2` | 通过过程链接表转发对 av\_find\_best\_pix\_fmt\_of\_2 的调用。 | 已注释 | — |
| [0x29850](0x29850.c) | `<EXTERNAL>::av_samples_set_silence` | 通过过程链接表转发对 av\_samples\_set\_silence 的调用。 | 已注释 | — |
| [0x2985c](0x2985c.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x29868](0x29868.c) | `<EXTERNAL>::av_audio_fifo_size` | 通过过程链接表转发对 av\_audio\_fifo\_size 的调用。 | 已注释 | — |
| [0x29874](0x29874.c) | `<EXTERNAL>::av_strdup` | 通过过程链接表转发对 av\_strdup 的调用。 | 已注释 | — |
| [0x29880](0x29880.c) | `<EXTERNAL>::av_fifo_size` | 通过过程链接表转发对 av\_fifo\_size 的调用。 | 已注释 | — |
| [0x2988c](0x2988c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x29898](0x29898.c) | `<EXTERNAL>::av_buffer_create` | 通过过程链接表转发对 av\_buffer\_create 的调用。 | 已注释 | — |
| [0x298a4](0x298a4.c) | `<EXTERNAL>::av_rescale_q` | 通过过程链接表转发对 av\_rescale\_q 的调用。 | 已注释 | — |
| [0x298b0](0x298b0.c) | `<EXTERNAL>::swr_is_initialized` | 通过过程链接表转发对 swr\_is\_initialized 的调用。 | 已注释 | — |
| [0x298bc](0x298bc.c) | `<EXTERNAL>::av_image_alloc` | 通过过程链接表转发对 av\_image\_alloc 的调用。 | 已注释 | — |
| [0x298c8](0x298c8.c) | `<EXTERNAL>::av_get_channel_layout_nb_channels` | 通过过程链接表转发对 av\_get\_channel\_layout\_nb\_channels 的调用。 | 已注释 | — |
| [0x298d4](0x298d4.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x298e0](0x298e0.c) | `<EXTERNAL>::av_md5_alloc` | 通过过程链接表转发对 av\_md5\_alloc 的调用。 | 已注释 | — |
| [0x298ec](0x298ec.c) | `<EXTERNAL>::opus_multistream_encoder_ctl` | 通过过程链接表转发对 opus\_multistream\_encoder\_ctl 的调用。 | 已注释 | — |
| [0x298f8](0x298f8.c) | `<EXTERNAL>::deflate` | 通过过程链接表转发对 deflate 的调用。 | 已注释 | — |
| [0x29904](0x29904.c) | `<EXTERNAL>::av_fifo_realloc2` | 通过过程链接表转发对 av\_fifo\_realloc2 的调用。 | 已注释 | — |
| [0x29914](0x29914.c) | `<EXTERNAL>::av_frame_set_qp_table` | 通过过程链接表转发对 av\_frame\_set\_qp\_table 的调用。 | 已注释 | — |
| [0x29920](0x29920.c) | `<EXTERNAL>::deflateInit_` | 通过过程链接表转发对 deflateInit\_ 的调用。 | 已注释 | — |
| [0x29930](0x29930.c) | `<EXTERNAL>::av_frame_unref` | 通过过程链接表转发对 av\_frame\_unref 的调用。 | 已注释 | — |
| [0x2993c](0x2993c.c) | `<EXTERNAL>::av_chroma_location_name` | 通过过程链接表转发对 av\_chroma\_location\_name 的调用。 | 已注释 | — |
| [0x29948](0x29948.c) | `<EXTERNAL>::av_samples_copy` | 通过过程链接表转发对 av\_samples\_copy 的调用。 | 已注释 | — |
| [0x29954](0x29954.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x29960](0x29960.c) | `<EXTERNAL>::av_cpu_count` | 通过过程链接表转发对 av\_cpu\_count 的调用。 | 已注释 | — |
| [0x2996c](0x2996c.c) | `<EXTERNAL>::sincos` | 通过过程链接表转发对 sincos 的调用。 | 已注释 | — |
| [0x29978](0x29978.c) | `<EXTERNAL>::av_div_q` | 通过过程链接表转发对 av\_div\_q 的调用。 | 已注释 | — |
| [0x29984](0x29984.c) | `<EXTERNAL>::av_frame_set_channels` | 通过过程链接表转发对 av\_frame\_set\_channels 的调用。 | 已注释 | — |
| [0x29990](0x29990.c) | `<EXTERNAL>::av_fast_malloc` | 通过过程链接表转发对 av\_fast\_malloc 的调用。 | 已注释 | — |
| [0x299a0](0x299a0.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x299ac](0x299ac.c) | `<EXTERNAL>::av_dict_copy` | 通过过程链接表转发对 av\_dict\_copy 的调用。 | 已注释 | — |
| [0x299b8](0x299b8.c) | `<EXTERNAL>::av_color_range_name` | 通过过程链接表转发对 av\_color\_range\_name 的调用。 | 已注释 | — |
| [0x299c4](0x299c4.c) | `<EXTERNAL>::av_strlcatf` | 通过过程链接表转发对 av\_strlcatf 的调用。 | 已注释 | — |
| [0x299d0](0x299d0.c) | `<EXTERNAL>::av_frame_get_buffer` | 通过过程链接表转发对 av\_frame\_get\_buffer 的调用。 | 已注释 | — |
| [0x299dc](0x299dc.c) | `<EXTERNAL>::iconv` | 通过过程链接表转发对 iconv 的调用。 | 已注释 | — |
| [0x299e8](0x299e8.c) | `<EXTERNAL>::av_image_get_linesize` | 通过过程链接表转发对 av\_image\_get\_linesize 的调用。 | 已注释 | — |
| [0x299f4](0x299f4.c) | `<EXTERNAL>::av_asprintf` | 通过过程链接表转发对 av\_asprintf 的调用。 | 已注释 | — |
| [0x29a00](0x29a00.c) | `<EXTERNAL>::lrint` | 通过过程链接表转发对 lrint 的调用。 | 已注释 | — |
| [0x29a0c](0x29a0c.c) | `<EXTERNAL>::floor` | 通过过程链接表转发对 floor 的调用。 | 已注释 | — |
| [0x29a18](0x29a18.c) | `<EXTERNAL>::av_pix_fmt_count_planes` | 通过过程链接表转发对 av\_pix\_fmt\_count\_planes 的调用。 | 已注释 | — |
| [0x29a24](0x29a24.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x29a30](0x29a30.c) | `<EXTERNAL>::av_frame_get_side_data` | 通过过程链接表转发对 av\_frame\_get\_side\_data 的调用。 | 已注释 | — |
| [0x29a3c](0x29a3c.c) | `<EXTERNAL>::av_get_channel_layout_string` | 通过过程链接表转发对 av\_get\_channel\_layout\_string 的调用。 | 已注释 | — |
| [0x29a48](0x29a48.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x29a54](0x29a54.c) | `<EXTERNAL>::av_buffer_make_writable` | 通过过程链接表转发对 av\_buffer\_make\_writable 的调用。 | 已注释 | — |
| [0x29a64](0x29a64.c) | `<EXTERNAL>::av_buffer_pool_uninit` | 通过过程链接表转发对 av\_buffer\_pool\_uninit 的调用。 | 已注释 | — |
| [0x29a70](0x29a70.c) | `<EXTERNAL>::av_pix_fmt_get_chroma_sub_sample` | 通过过程链接表转发对 av\_pix\_fmt\_get\_chroma\_sub\_sample 的调用。 | 已注释 | — |
| [0x29a7c](0x29a7c.c) | `<EXTERNAL>::av_get_pix_fmt_loss` | 通过过程链接表转发对 av\_get\_pix\_fmt\_loss 的调用。 | 已注释 | — |
| [0x29a80](0x29a80.c) | `<EXTERNAL>::av_get_pix_fmt_loss` | 通过过程链接表转发对 av\_get\_pix\_fmt\_loss 的调用。 | 已注释 | — |
| [0x29a8c](0x29a8c.c) | `<EXTERNAL>::inflate` | 通过过程链接表转发对 inflate 的调用。 | 已注释 | — |
| [0x29a98](0x29a98.c) | `<EXTERNAL>::inflateSync` | 通过过程链接表转发对 inflateSync 的调用。 | 已注释 | — |
| [0x29aa4](0x29aa4.c) | `<EXTERNAL>::log` | 通过过程链接表转发对 log 的调用。 | 已注释 | — |
| [0x29ab0](0x29ab0.c) | `<EXTERNAL>::av_buffer_allocz` | 通过过程链接表转发对 av\_buffer\_allocz 的调用。 | 已注释 | — |
| [0x29abc](0x29abc.c) | `<EXTERNAL>::aacDecoder_SetParam` | 通过过程链接表转发对 aacDecoder\_SetParam 的调用。 | 已注释 | — |
| [0x29ac8](0x29ac8.c) | `<EXTERNAL>::av_image_copy_to_buffer` | 通过过程链接表转发对 av\_image\_copy\_to\_buffer 的调用。 | 已注释 | — |
| [0x29ad4](0x29ad4.c) | `<EXTERNAL>::atan` | 通过过程链接表转发对 atan 的调用。 | 已注释 | — |
| [0x29ae0](0x29ae0.c) | `<EXTERNAL>::ldexpf` | 通过过程链接表转发对 ldexpf 的调用。 | 已注释 | — |
| [0x29aec](0x29aec.c) | `<EXTERNAL>::av_get_planar_sample_fmt` | 通过过程链接表转发对 av\_get\_planar\_sample\_fmt 的调用。 | 已注释 | — |
| [0x29afc](0x29afc.c) | `<EXTERNAL>::av_log` | 通过过程链接表转发对 av\_log 的调用。 | 已注释 | — |
| [0x29b08](0x29b08.c) | `<EXTERNAL>::cbrtf` | 通过过程链接表转发对 cbrtf 的调用。 | 已注释 | — |
| [0x29b14](0x29b14.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x29b20](0x29b20.c) | `<EXTERNAL>::av_get_sample_fmt_name` | 通过过程链接表转发对 av\_get\_sample\_fmt\_name 的调用。 | 已注释 | — |
| [0x29b2c](0x29b2c.c) | `<EXTERNAL>::truncf` | 通过过程链接表转发对 truncf 的调用。 | 已注释 | — |
| [0x29b38](0x29b38.c) | `<EXTERNAL>::av_dict_free` | 通过过程链接表转发对 av\_dict\_free 的调用。 | 已注释 | — |
| [0x29b44](0x29b44.c) | `<EXTERNAL>::av_mul_q` | 通过过程链接表转发对 av\_mul\_q 的调用。 | 已注释 | — |
| [0x29b50](0x29b50.c) | `<EXTERNAL>::deflateEnd` | 通过过程链接表转发对 deflateEnd 的调用。 | 已注释 | — |
| [0x29b5c](0x29b5c.c) | `<EXTERNAL>::av_fifo_drain` | 通过过程链接表转发对 av\_fifo\_drain 的调用。 | 已注释 | — |
| [0x29b68](0x29b68.c) | `<EXTERNAL>::av_frame_set_decode_error_flags` | 通过过程链接表转发对 av\_frame\_set\_decode\_error\_flags 的调用。 | 已注释 | — |
| [0x29b74](0x29b74.c) | `<EXTERNAL>::expf` | 通过过程链接表转发对 expf 的调用。 | 已注释 | — |
| [0x29b84](0x29b84.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x29b90](0x29b90.c) | `<EXTERNAL>::aacDecoder_AncDataInit` | 通过过程链接表转发对 aacDecoder\_AncDataInit 的调用。 | 已注释 | — |
| [0x29b9c](0x29b9c.c) | `<EXTERNAL>::av_malloc` | 通过过程链接表转发对 av\_malloc 的调用。 | 已注释 | — |
| [0x29ba8](0x29ba8.c) | `<EXTERNAL>::atanf` | 通过过程链接表转发对 atanf 的调用。 | 已注释 | — |
| [0x29bb4](0x29bb4.c) | `<EXTERNAL>::av_frame_set_best_effort_timestamp` | 通过过程链接表转发对 av\_frame\_set\_best\_effort\_timestamp 的调用。 | 已注释 | — |
| [0x29bc0](0x29bc0.c) | `<EXTERNAL>::av_frame_alloc` | 通过过程链接表转发对 av\_frame\_alloc 的调用。 | 已注释 | — |
| [0x29bc4](0x29bc4.c) | `<EXTERNAL>::av_frame_alloc` | 通过过程链接表转发对 av\_frame\_alloc 的调用。 | 已注释 | — |
| [0x29bd0](0x29bd0.c) | `<EXTERNAL>::av_buffer_ref` | 通过过程链接表转发对 av\_buffer\_ref 的调用。 | 已注释 | — |
| [0x29bdc](0x29bdc.c) | `<EXTERNAL>::av_samples_fill_arrays` | 通过过程链接表转发对 av\_samples\_fill\_arrays 的调用。 | 已注释 | — |
| [0x29be8](0x29be8.c) | `<EXTERNAL>::atan2f` | 通过过程链接表转发对 atan2f 的调用。 | 已注释 | — |
| [0x29bf4](0x29bf4.c) | `<EXTERNAL>::av_display_rotation_set` | 通过过程链接表转发对 av\_display\_rotation\_set 的调用。 | 已注释 | — |
| [0x29c00](0x29c00.c) | `<EXTERNAL>::log2f` | 通过过程链接表转发对 log2f 的调用。 | 已注释 | — |
| [0x29c0c](0x29c0c.c) | `<EXTERNAL>::av_dict_get` | 通过过程链接表转发对 av\_dict\_get 的调用。 | 已注释 | — |
| [0x29c18](0x29c18.c) | `<EXTERNAL>::av_color_space_name` | 通过过程链接表转发对 av\_color\_space\_name 的调用。 | 已注释 | — |
| [0x29c24](0x29c24.c) | `<EXTERNAL>::llrint` | 通过过程链接表转发对 llrint 的调用。 | 已注释 | — |
| [0x29c30](0x29c30.c) | `<EXTERNAL>::av_buffer_pool_get` | 通过过程链接表转发对 av\_buffer\_pool\_get 的调用。 | 已注释 | — |
| [0x29c4c](0x29c4c.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x29c58](0x29c58.c) | `<EXTERNAL>::iconv_close` | 通过过程链接表转发对 iconv\_close 的调用。 | 已注释 | — |
| [0x29c64](0x29c64.c) | `<EXTERNAL>::cos` | 通过过程链接表转发对 cos 的调用。 | 已注释 | — |
| [0x29c70](0x29c70.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x29c7c](0x29c7c.c) | `<EXTERNAL>::av_opt_set_defaults` | 通过过程链接表转发对 av\_opt\_set\_defaults 的调用。 | 已注释 | — |
| [0x29c88](0x29c88.c) | `<EXTERNAL>::av_parse_color` | 通过过程链接表转发对 av\_parse\_color 的调用。 | 已注释 | — |
| [0x29c94](0x29c94.c) | `<EXTERNAL>::av_frame_make_writable` | 通过过程链接表转发对 av\_frame\_make\_writable 的调用。 | 已注释 | — |
| [0x29ca0](0x29ca0.c) | `<EXTERNAL>::av_frame_clone` | 通过过程链接表转发对 av\_frame\_clone 的调用。 | 已注释 | — |
| [0x29cac](0x29cac.c) | `<EXTERNAL>::av_reallocp_array` | 通过过程链接表转发对 av\_reallocp\_array 的调用。 | 已注释 | — |
| [0x29cb8](0x29cb8.c) | `<EXTERNAL>::aacDecoder_DecodeFrame` | 通过过程链接表转发对 aacDecoder\_DecodeFrame 的调用。 | 已注释 | — |
| [0x29cc4](0x29cc4.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x29cd0](0x29cd0.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x29cdc](0x29cdc.c) | `<EXTERNAL>::cosf` | 通过过程链接表转发对 cosf 的调用。 | 已注释 | — |
| [0x29ce8](0x29ce8.c) | `<EXTERNAL>::av_opt_copy` | 通过过程链接表转发对 av\_opt\_copy 的调用。 | 已注释 | — |
| [0x29cf4](0x29cf4.c) | `<EXTERNAL>::av_get_picture_type_char` | 通过过程链接表转发对 av\_get\_picture\_type\_char 的调用。 | 已注释 | — |
| [0x29d00](0x29d00.c) | `<EXTERNAL>::av_image_fill_arrays` | 通过过程链接表转发对 av\_image\_fill\_arrays 的调用。 | 已注释 | — |
| [0x29d0c](0x29d0c.c) | `<EXTERNAL>::av_audio_fifo_read` | 通过过程链接表转发对 av\_audio\_fifo\_read 的调用。 | 已注释 | — |
| [0x29d1c](0x29d1c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x29d28](0x29d28.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x29d34](0x29d34.c) | `<EXTERNAL>::av_fifo_freep` | 通过过程链接表转发对 av\_fifo\_freep 的调用。 | 已注释 | — |
| [0x29d40](0x29d40.c) | `<EXTERNAL>::llrintf` | 通过过程链接表转发对 llrintf 的调用。 | 已注释 | — |
| [0x29d4c](0x29d4c.c) | `<EXTERNAL>::av_log_get_level` | 通过过程链接表转发对 av\_log\_get\_level 的调用。 | 已注释 | — |
| [0x29d58](0x29d58.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x29d64](0x29d64.c) | `<EXTERNAL>::av_frame_free` | 通过过程链接表转发对 av\_frame\_free 的调用。 | 已注释 | — |
| [0x29d68](0x29d68.c) | `<EXTERNAL>::av_frame_free` | 通过过程链接表转发对 av\_frame\_free 的调用。 | 已注释 | — |
| [0x29d74](0x29d74.c) | `<EXTERNAL>::av_get_channel_layout_channel_index` | 通过过程链接表转发对 av\_get\_channel\_layout\_channel\_index 的调用。 | 已注释 | — |
| [0x29d80](0x29d80.c) | `<EXTERNAL>::opus_strerror` | 通过过程链接表转发对 opus\_strerror 的调用。 | 已注释 | — |
| [0x29d98](0x29d98.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x29da4](0x29da4.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x29db0](0x29db0.c) | `<EXTERNAL>::av_samples_get_buffer_size` | 通过过程链接表转发对 av\_samples\_get\_buffer\_size 的调用。 | 已注释 | — |
| [0x29dbc](0x29dbc.c) | `<EXTERNAL>::av_image_copy` | 通过过程链接表转发对 av\_image\_copy 的调用。 | 已注释 | — |
| [0x29dc8](0x29dc8.c) | `<EXTERNAL>::av_stristr` | 通过过程链接表转发对 av\_stristr 的调用。 | 已注释 | — |
| [0x29dd4](0x29dd4.c) | `<EXTERNAL>::av_strlcpy` | 通过过程链接表转发对 av\_strlcpy 的调用。 | 已注释 | — |
| [0x29de0](0x29de0.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x29dec](0x29dec.c) | `<EXTERNAL>::av_fifo_generic_read` | 通过过程链接表转发对 av\_fifo\_generic\_read 的调用。 | 已注释 | — |
| [0x29df8](0x29df8.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x29e04](0x29e04.c) | `<EXTERNAL>::av_realloc` | 通过过程链接表转发对 av\_realloc 的调用。 | 已注释 | — |
| [0x29e10](0x29e10.c) | `<EXTERNAL>::av_audio_fifo_drain` | 通过过程链接表转发对 av\_audio\_fifo\_drain 的调用。 | 已注释 | — |
| [0x29e1c](0x29e1c.c) | `<EXTERNAL>::sincosf` | 通过过程链接表转发对 sincosf 的调用。 | 已注释 | — |
| [0x29e28](0x29e28.c) | `<EXTERNAL>::exp2` | 通过过程链接表转发对 exp2 的调用。 | 已注释 | — |
| [0x29e34](0x29e34.c) | `<EXTERNAL>::av_frame_get_color_range` | 通过过程链接表转发对 av\_frame\_get\_color\_range 的调用。 | 已注释 | — |
| [0x29e40](0x29e40.c) | `<EXTERNAL>::av_sample_fmt_is_planar` | 通过过程链接表转发对 av\_sample\_fmt\_is\_planar 的调用。 | 已注释 | — |
| [0x29e4c](0x29e4c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x29e58](0x29e58.c) | `<EXTERNAL>::av_opt_get_int` | 通过过程链接表转发对 av\_opt\_get\_int 的调用。 | 已注释 | — |
| [0x29e64](0x29e64.c) | `<EXTERNAL>::av_buffer_realloc` | 通过过程链接表转发对 av\_buffer\_realloc 的调用。 | 已注释 | — |
| [0x29e70](0x29e70.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x29e7c](0x29e7c.c) | `<EXTERNAL>::av_expr_eval` | 通过过程链接表转发对 av\_expr\_eval 的调用。 | 已注释 | — |
| [0x29e88](0x29e88.c) | `<EXTERNAL>::frexp` | 通过过程链接表转发对 frexp 的调用。 | 已注释 | — |
| [0x29e94](0x29e94.c) | `<EXTERNAL>::av_bprint_clear` | 通过过程链接表转发对 av\_bprint\_clear 的调用。 | 已注释 | — |
| [0x29ea0](0x29ea0.c) | `<EXTERNAL>::av_md5_update` | 通过过程链接表转发对 av\_md5\_update 的调用。 | 已注释 | — |
| [0x29eb8](0x29eb8.c) | `<EXTERNAL>::av_bprint_get_buffer` | 通过过程链接表转发对 av\_bprint\_get\_buffer 的调用。 | 已注释 | — |
| [0x29ec4](0x29ec4.c) | `<EXTERNAL>::aacEncoder_SetParam` | 通过过程链接表转发对 aacEncoder\_SetParam 的调用。 | 已注释 | — |
| [0x29ed0](0x29ed0.c) | `<EXTERNAL>::av_fifo_generic_write` | 通过过程链接表转发对 av\_fifo\_generic\_write 的调用。 | 已注释 | — |
| [0x29edc](0x29edc.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x29ee8](0x29ee8.c) | `<EXTERNAL>::log10` | 通过过程链接表转发对 log10 的调用。 | 已注释 | — |
| [0x29ef4](0x29ef4.c) | `<EXTERNAL>::av_frame_set_metadata` | 通过过程链接表转发对 av\_frame\_set\_metadata 的调用。 | 已注释 | — |
| [0x29f00](0x29f00.c) | `<EXTERNAL>::av_frame_get_colorspace` | 通过过程链接表转发对 av\_frame\_get\_colorspace 的调用。 | 已注释 | — |
| [0x29f0c](0x29f0c.c) | `<EXTERNAL>::av_reduce` | 通过过程链接表转发对 av\_reduce 的调用。 | 已注释 | — |
| [0x29f18](0x29f18.c) | `<EXTERNAL>::av_expr_parse` | 通过过程链接表转发对 av\_expr\_parse 的调用。 | 已注释 | — |
| [0x29f24](0x29f24.c) | `<EXTERNAL>::log10f` | 通过过程链接表转发对 log10f 的调用。 | 已注释 | — |
| [0x29f30](0x29f30.c) | `<EXTERNAL>::av_fifo_alloc_array` | 通过过程链接表转发对 av\_fifo\_alloc\_array 的调用。 | 已注释 | — |
| [0x29f3c](0x29f3c.c) | `<EXTERNAL>::opus_multistream_decoder_ctl` | 通过过程链接表转发对 opus\_multistream\_decoder\_ctl 的调用。 | 已注释 | — |
| [0x29f48](0x29f48.c) | `<EXTERNAL>::av_frame_set_pkt_duration` | 通过过程链接表转发对 av\_frame\_set\_pkt\_duration 的调用。 | 已注释 | — |
| [0x29f54](0x29f54.c) | `<EXTERNAL>::swr_alloc` | 通过过程链接表转发对 swr\_alloc 的调用。 | 已注释 | — |
| [0x29f60](0x29f60.c) | `<EXTERNAL>::av_crc` | 通过过程链接表转发对 av\_crc 的调用。 | 已注释 | — |
| [0x29f6c](0x29f6c.c) | `<EXTERNAL>::av_color_transfer_name` | 通过过程链接表转发对 av\_color\_transfer\_name 的调用。 | 已注释 | — |
| [0x29f78](0x29f78.c) | `<EXTERNAL>::av_vlog` | 通过过程链接表转发对 av\_vlog 的调用。 | 已注释 | — |
| [0x29f84](0x29f84.c) | `<EXTERNAL>::av_frame_set_pkt_pos` | 通过过程链接表转发对 av\_frame\_set\_pkt\_pos 的调用。 | 已注释 | — |
| [0x29f90](0x29f90.c) | `<EXTERNAL>::swr_convert` | 通过过程链接表转发对 swr\_convert 的调用。 | 已注释 | — |
| [0x29f9c](0x29f9c.c) | `<EXTERNAL>::opus_multistream_encode` | 通过过程链接表转发对 opus\_multistream\_encode 的调用。 | 已注释 | — |
| [0x29fa8](0x29fa8.c) | `<EXTERNAL>::av_memcpy_backptr` | 通过过程链接表转发对 av\_memcpy\_backptr 的调用。 | 已注释 | — |
| [0x29fb4](0x29fb4.c) | `<EXTERNAL>::opus_multistream_encode_float` | 通过过程链接表转发对 opus\_multistream\_encode\_float 的调用。 | 已注释 | — |
| [0x29fc0](0x29fc0.c) | `<EXTERNAL>::av_reallocp` | 通过过程链接表转发对 av\_reallocp 的调用。 | 已注释 | — |
| [0x29fcc](0x29fcc.c) | `<EXTERNAL>::av_timecode_make_mpeg_tc_string` | 通过过程链接表转发对 av\_timecode\_make\_mpeg\_tc\_string 的调用。 | 已注释 | — |
| [0x29fd8](0x29fd8.c) | `<EXTERNAL>::deflateBound` | 通过过程链接表转发对 deflateBound 的调用。 | 已注释 | — |
| [0x29fe4](0x29fe4.c) | `<EXTERNAL>::av_strlcat` | 通过过程链接表转发对 av\_strlcat 的调用。 | 已注释 | — |
| [0x29ff0](0x29ff0.c) | `<EXTERNAL>::av_frame_set_colorspace` | 通过过程链接表转发对 av\_frame\_set\_colorspace 的调用。 | 已注释 | — |
| [0x29ffc](0x29ffc.c) | `<EXTERNAL>::av_audio_fifo_free` | 通过过程链接表转发对 av\_audio\_fifo\_free 的调用。 | 已注释 | — |
| [0x2a008](0x2a008.c) | `<EXTERNAL>::aacDecoder_Fill` | 通过过程链接表转发对 aacDecoder\_Fill 的调用。 | 已注释 | — |
| [0x2a014](0x2a014.c) | `<EXTERNAL>::av_frame_set_color_range` | 通过过程链接表转发对 av\_frame\_set\_color\_range 的调用。 | 已注释 | — |
| [0x2a020](0x2a020.c) | `<EXTERNAL>::inflateInit_` | 通过过程链接表转发对 inflateInit\_ 的调用。 | 已注释 | — |
| [0x2a02c](0x2a02c.c) | `<EXTERNAL>::av_fast_realloc` | 通过过程链接表转发对 av\_fast\_realloc 的调用。 | 已注释 | — |
| [0x2a038](0x2a038.c) | `<EXTERNAL>::exp2f` | 通过过程链接表转发对 exp2f 的调用。 | 已注释 | — |
| [0x2a044](0x2a044.c) | `<EXTERNAL>::aacDecoder_GetStreamInfo` | 通过过程链接表转发对 aacDecoder\_GetStreamInfo 的调用。 | 已注释 | — |
| [0x2a050](0x2a050.c) | `<EXTERNAL>::av_lzo1x_decode` | 通过过程链接表转发对 av\_lzo1x\_decode 的调用。 | 已注释 | — |
| [0x2a060](0x2a060.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x2a06c](0x2a06c.c) | `<EXTERNAL>::av_isxdigit` | 通过过程链接表转发对 av\_isxdigit 的调用。 | 已注释 | — |
| [0x2a078](0x2a078.c) | `<EXTERNAL>::av_buffer_alloc` | 通过过程链接表转发对 av\_buffer\_alloc 的调用。 | 已注释 | — |
| [0x2a084](0x2a084.c) | `<EXTERNAL>::av_bprint_chars` | 通过过程链接表转发对 av\_bprint\_chars 的调用。 | 已注释 | — |
| [0x2a090](0x2a090.c) | `<EXTERNAL>::av_opt_set` | 通过过程链接表转发对 av\_opt\_set 的调用。 | 已注释 | — |
| [0x2a09c](0x2a09c.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x2a0a8](0x2a0a8.c) | `<EXTERNAL>::aacEncClose` | 通过过程链接表转发对 aacEncClose 的调用。 | 已注释 | — |
| [0x2a0b4](0x2a0b4.c) | `<EXTERNAL>::av_get_bytes_per_sample` | 通过过程链接表转发对 av\_get\_bytes\_per\_sample 的调用。 | 已注释 | — |
| [0x2a0c0](0x2a0c0.c) | `<EXTERNAL>::opus_multistream_decode` | 通过过程链接表转发对 opus\_multistream\_decode 的调用。 | 已注释 | — |
| [0x2a0cc](0x2a0cc.c) | `<EXTERNAL>::av_d2q` | 通过过程链接表转发对 av\_d2q 的调用。 | 已注释 | — |
| [0x2a0d8](0x2a0d8.c) | `<EXTERNAL>::av_match_list` | 通过过程链接表转发对 av\_match\_list 的调用。 | 已注释 | — |
| [0x2a0e4](0x2a0e4.c) | `<EXTERNAL>::av_lfg_init` | 通过过程链接表转发对 av\_lfg\_init 的调用。 | 已注释 | — |
| [0x2a0f0](0x2a0f0.c) | `<EXTERNAL>::av_calloc` | 通过过程链接表转发对 av\_calloc 的调用。 | 已注释 | — |
| [0x2a0fc](0x2a0fc.c) | `<EXTERNAL>::av_image_fill_pointers` | 通过过程链接表转发对 av\_image\_fill\_pointers 的调用。 | 已注释 | — |
| [0x2a108](0x2a108.c) | `<EXTERNAL>::av_frame_get_channels` | 通过过程链接表转发对 av\_frame\_get\_channels 的调用。 | 已注释 | — |
| [0x2a114](0x2a114.c) | `<EXTERNAL>::aacDecoder_Open` | 通过过程链接表转发对 aacDecoder\_Open 的调用。 | 已注释 | — |
| [0x2a120](0x2a120.c) | `<EXTERNAL>::av_frame_move_ref` | 通过过程链接表转发对 av\_frame\_move\_ref 的调用。 | 已注释 | — |
| [0x2a12c](0x2a12c.c) | `<EXTERNAL>::sinf` | 通过过程链接表转发对 sinf 的调用。 | 已注释 | — |
| [0x2a138](0x2a138.c) | `<EXTERNAL>::avpriv_alloc_fixed_dsp` | 通过过程链接表转发对 avpriv\_alloc\_fixed\_dsp 的调用。 | 已注释 | — |
| [0x2a144](0x2a144.c) | `<EXTERNAL>::sin` | 通过过程链接表转发对 sin 的调用。 | 已注释 | — |
| [0x2a150](0x2a150.c) | `<EXTERNAL>::swr_init` | 通过过程链接表转发对 swr\_init 的调用。 | 已注释 | — |
| [0x2a15c](0x2a15c.c) | `<EXTERNAL>::av_expr_free` | 通过过程链接表转发对 av\_expr\_free 的调用。 | 已注释 | — |
| [0x2a168](0x2a168.c) | `<EXTERNAL>::log2` | 通过过程链接表转发对 log2 的调用。 | 已注释 | — |
| [0x2a174](0x2a174.c) | `<EXTERNAL>::av_crc_get_table` | 通过过程链接表转发对 av\_crc\_get\_table 的调用。 | 已注释 | — |
| [0x2a180](0x2a180.c) | `<EXTERNAL>::strspn` | 通过过程链接表转发对 strspn 的调用。 | 已注释 | — |
| [0x2a198](0x2a198.c) | `<EXTERNAL>::av_audio_fifo_alloc` | 通过过程链接表转发对 av\_audio\_fifo\_alloc 的调用。 | 已注释 | — |
| [0x2a1a4](0x2a1a4.c) | `<EXTERNAL>::av_isspace` | 通过过程链接表转发对 av\_isspace 的调用。 | 已注释 | — |
| [0x2a1b0](0x2a1b0.c) | `<EXTERNAL>::av_bprintf` | 通过过程链接表转发对 av\_bprintf 的调用。 | 已注释 | — |
| [0x2a1bc](0x2a1bc.c) | `<EXTERNAL>::av_bprint_init` | 通过过程链接表转发对 av\_bprint\_init 的调用。 | 已注释 | — |
| [0x2a1c8](0x2a1c8.c) | `<EXTERNAL>::tan` | 通过过程链接表转发对 tan 的调用。 | 已注释 | — |
| [0x2a1d4](0x2a1d4.c) | `<EXTERNAL>::av_frame_set_pkt_size` | 通过过程链接表转发对 av\_frame\_set\_pkt\_size 的调用。 | 已注释 | — |
| [0x2a1e0](0x2a1e0.c) | `<EXTERNAL>::av_md5_final` | 通过过程链接表转发对 av\_md5\_final 的调用。 | 已注释 | — |
| [0x2a1ec](0x2a1ec.c) | `<EXTERNAL>::avpriv_set_systematic_pal2` | 通过过程链接表转发对 avpriv\_set\_systematic\_pal2 的调用。 | 已注释 | — |
| [0x2a1f8](0x2a1f8.c) | `<EXTERNAL>::aacEncOpen` | 通过过程链接表转发对 aacEncOpen 的调用。 | 已注释 | — |
| [0x2a204](0x2a204.c) | `<EXTERNAL>::av_stereo3d_create_side_data` | 通过过程链接表转发对 av\_stereo3d\_create\_side\_data 的调用。 | 已注释 | — |
| [0x2a210](0x2a210.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x2a21c](0x2a21c.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x2a228](0x2a228.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x2a234](0x2a234.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x2a240](0x2a240.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x2a24c](0x2a24c.c) | `<EXTERNAL>::avpriv_frame_get_metadatap` | 通过过程链接表转发对 avpriv\_frame\_get\_metadatap 的调用。 | 已注释 | — |
| [0x2a258](0x2a258.c) | `<EXTERNAL>::av_get_colorspace_name` | 通过过程链接表转发对 av\_get\_colorspace\_name 的调用。 | 已注释 | — |
| [0x2a264](0x2a264.c) | `<EXTERNAL>::iconv_open` | 通过过程链接表转发对 iconv\_open 的调用。 | 已注释 | — |
| [0x2a270](0x2a270.c) | `<EXTERNAL>::av_image_check_size` | 通过过程链接表转发对 av\_image\_check\_size 的调用。 | 已注释 | — |
| [0x2a27c](0x2a27c.c) | `<EXTERNAL>::av_image_fill_linesizes` | 通过过程链接表转发对 av\_image\_fill\_linesizes 的调用。 | 已注释 | — |
| [0x2a288](0x2a288.c) | `<EXTERNAL>::av_buffer_pool_init` | 通过过程链接表转发对 av\_buffer\_pool\_init 的调用。 | 已注释 | — |
| [0x2a294](0x2a294.c) | `<EXTERNAL>::opus_multistream_encoder_create` | 通过过程链接表转发对 opus\_multistream\_encoder\_create 的调用。 | 已注释 | — |
| [0x2a2a0](0x2a2a0.c) | `<EXTERNAL>::av_frame_new_side_data` | 通过过程链接表转发对 av\_frame\_new\_side\_data 的调用。 | 已注释 | — |
| [0x2a2ac](0x2a2ac.c) | `<EXTERNAL>::av_gcd` | 通过过程链接表转发对 av\_gcd 的调用。 | 已注释 | — |
| [0x2a2b8](0x2a2b8.c) | `<EXTERNAL>::pow` | 通过过程链接表转发对 pow 的调用。 | 已注释 | — |
| [0x2a2c4](0x2a2c4.c) | `<EXTERNAL>::avpriv_scalarproduct_float_c` | 通过过程链接表转发对 avpriv\_scalarproduct\_float\_c 的调用。 | 已注释 | — |
| [0x2a2d0](0x2a2d0.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x2a2dc](0x2a2dc.c) | `<EXTERNAL>::uncompress` | 通过过程链接表转发对 uncompress 的调用。 | 已注释 | — |
| [0x2a2e8](0x2a2e8.c) | `<EXTERNAL>::av_color_primaries_name` | 通过过程链接表转发对 av\_color\_primaries\_name 的调用。 | 已注释 | — |
| [0x2a2f4](0x2a2f4.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x2a300](0x2a300.c) | `<EXTERNAL>::av_buffer_get_ref_count` | 通过过程链接表转发对 av\_buffer\_get\_ref\_count 的调用。 | 已注释 | — |
| [0x2a30c](0x2a30c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x2a318](0x2a318.c) | `<EXTERNAL>::av_downmix_info_update_side_data` | 通过过程链接表转发对 av\_downmix\_info\_update\_side\_data 的调用。 | 已注释 | — |
| [0x2a324](0x2a324.c) | `<EXTERNAL>::av_get_bits_per_pixel` | 通过过程链接表转发对 av\_get\_bits\_per\_pixel 的调用。 | 已注释 | — |
| [0x2a330](0x2a330.c) | `<EXTERNAL>::av_display_matrix_flip` | 通过过程链接表转发对 av\_display\_matrix\_flip 的调用。 | 已注释 | — |
| [0x2a33c](0x2a33c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x2a348](0x2a348.c) | `<EXTERNAL>::ceil` | 通过过程链接表转发对 ceil 的调用。 | 已注释 | — |
| [0x2a354](0x2a354.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x2a360](0x2a360.c) | `<EXTERNAL>::aacEncEncode` | 通过过程链接表转发对 aacEncEncode 的调用。 | 已注释 | — |
| [0x2a36c](0x2a36c.c) | `<EXTERNAL>::av_crc_init` | 通过过程链接表转发对 av\_crc\_init 的调用。 | 已注释 | — |
| [0x2a378](0x2a378.c) | `<EXTERNAL>::av_image_copy_plane` | 通过过程链接表转发对 av\_image\_copy\_plane 的调用。 | 已注释 | — |
| [0x2a384](0x2a384.c) | `<EXTERNAL>::ldexp` | 通过过程链接表转发对 ldexp 的调用。 | 已注释 | — |
| [0x2a39c](0x2a39c.c) | `<EXTERNAL>::av_get_pix_fmt_name` | 通过过程链接表转发对 av\_get\_pix\_fmt\_name 的调用。 | 已注释 | — |
| [0x2a3a8](0x2a3a8.c) | `entry` | 初始化对象的两个字段，偏移 0x34 处的标识为 0x76323161 时调用 avpriv\_request\_sample。 | 已注释、重点复核 | — |
| [0x2ba62](0x2ba62.c) | `FUN_0002ba62` | 功能未能确认；可见对 atanf 的调用。 | 待确认 | — |
| [0x2bab0](0x2bab0.c) | `FUN_0002bab0` | 功能未能确认；可见对 pow、exp 的调用。 | 待确认 | — |
| [0x2bb84](0x2bb84.c) | `FUN_0002bb84` | 功能未能确认；可见对 VectorSignedToFloat、av\_mallocz 的调用。 | 待确认 | — |
| [0x2e94c](0x2e94c.c) | `FUN_0002e94c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x2ea08](0x2ea08.c) | `FUN_0002ea08` | 功能未能确认；可见将 0 写入 puVar7 偏移 4 处的操作。 | 待确认 | — |
| [0x2f03c](0x2f03c.c) | `FUN_0002f03c` | 功能未能确认。 | 待确认 | — |
| [0x2f072](0x2f072.c) | `av_fft_end` | 功能未能确认；可见对 av\_free 的调用。 | 待确认 | — |
| [0x2f088](0x2f088.c) | `av_mdct_end` | 功能未能确认；可见对 av\_free 的调用。 | 待确认 | — |
| [0x2f09e](0x2f09e.c) | `av_rdft_end` | 功能未能确认；可见对 av\_free 的调用。 | 待确认 | — |
| [0x2f0b4](0x2f0b4.c) | `av_dct_end` | 功能未能确认；可见对 av\_free 的调用。 | 待确认 | — |
| [0x2f228](0x2f228.c) | `FUN_0002f228` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x2f23a](0x2f23a.c) | `FUN_0002f23a` | 功能未能确认；可见对 av\_malloc、av\_log 的调用。 | 待确认 | — |
| [0x2f2cc](0x2f2cc.c) | `FUN_0002f2cc` | 功能未能确认；可见对 av\_log、av\_frame\_alloc 的调用。 | 待确认 | — |
| [0x2fef4](0x2fef4.c) | `FUN_0002fef4` | 功能未能确认。 | 待确认 | — |
| [0x30044](0x30044.c) | `FUN_00030044` | 功能未能确认。 | 待确认 | — |
| [0x300d8](0x300d8.c) | `FUN_000300d8` | 功能未能确认。 | 待确认 | — |
| [0x31548](0x31548.c) | `FUN_00031548` | 功能未能确认；可见对 av\_malloc、av\_freep 的调用。 | 待确认 | — |
| [0x31688](0x31688.c) | `FUN_00031688` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x31a3c](0x31a3c.c) | `FUN_00031a3c` | 功能未能确认；可见将 1 写入 DAT\_006ab2f4 的操作。 | 待确认 | — |
| [0x31e60](0x31e60.c) | `FUN_00031e60` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x31f4c](0x31f4c.c) | `FUN_00031f4c` | 功能未能确认；可见对 strtoul、av\_isspace 的调用。 | 待确认 | — |
| [0x32b18](0x32b18.c) | `FUN_00032b18` | 功能未能确认；可见调用方 avcodec\_dct\_init。 | 待确认 | — |
| [0x32b68](0x32b68.c) | `FUN_00032b68` | 功能未能确认。 | 待确认 | — |
| [0x32bd4](0x32bd4.c) | `FUN_00032bd4` | 功能未能确认；可见对 VectorSignedToFloat、cos 的调用。 | 待确认 | — |
| [0x33078](0x33078.c) | `FUN_00033078` | 功能未能确认。 | 待确认 | — |
| [0x330bc](0x330bc.c) | `FUN_000330bc` | 功能未能确认；可见对 VectorSignedToFloat、cos 的调用。 | 待确认 | — |
| [0x33150](0x33150.c) | `FUN_00033150` | 功能未能确认；可见对 av\_malloc、av\_freep 的调用。 | 待确认 | — |
| [0x33300](0x33300.c) | `FUN_00033300` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x33318](0x33318.c) | `FUN_00033318` | 功能未能确认；可见对 av\_frame\_alloc 的调用。 | 待确认 | — |
| [0x33382](0x33382.c) | `FUN_00033382` | 功能未能确认；可见对 av\_malloc 的调用。 | 待确认 | — |
| [0x33700](0x33700.c) | `FUN_00033700` | 功能未能确认。 | 待确认 | — |
| [0x337a4](0x337a4.c) | `FUN_000337a4` | 功能未能确认；可见对 SUB168、av\_log 的调用。 | 待确认 | — |
| [0x33ba4](0x33ba4.c) | `FUN_00033ba4` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x33c98](0x33c98.c) | `FUN_00033c98` | 功能未能确认；可见对 av\_log、av\_calloc 的调用。 | 待确认 | — |
| [0x34030](0x34030.c) | `FUN_00034030` | 功能未能确认；可见对 av\_freep、av\_frame\_free 的调用。 | 待确认 | — |
| [0x3445c](0x3445c.c) | `FUN_0003445c` | 功能未能确认。 | 待确认 | — |
| [0x344e8](0x344e8.c) | `FUN_000344e8` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x34516](0x34516.c) | `FUN_00034516` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x34554](0x34554.c) | `FUN_00034554` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0x345dc](0x345dc.c) | `FUN_000345dc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x34bbc](0x34bbc.c) | `FUN_00034bbc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x34d4c](0x34d4c.c) | `FUN_00034d4c` | 功能未能确认。 | 待确认 | — |
| [0x34d64](0x34d64.c) | `FUN_00034d64` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x34da0](0x34da0.c) | `FUN_00034da0` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x34f74](0x34f74.c) | `FUN_00034f74` | 功能未能确认；函数体调用了 FUN\_0013e248、FUN\_00034d64。 | 待确认 | — |
| [0x34f94](0x34f94.c) | `FUN_00034f94` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x3537c](0x3537c.c) | `FUN_0003537c` | 功能未能确认。 | 待确认 | — |
| [0x35420](0x35420.c) | `FUN_00035420` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x35ce8](0x35ce8.c) | `FUN_00035ce8` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x37758](0x37758.c) | `FUN_00037758` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x3943c](0x3943c.c) | `FUN_0003943c` | 功能未能确认；可见对 av\_freep、av\_frame\_free 的调用。 | 待确认 | — |
| [0x39590](0x39590.c) | `FUN_00039590` | 功能未能确认；可见对 av\_mallocz、av\_malloc 的调用。 | 待确认 | — |
| [0x39622](0x39622.c) | `FUN_00039622` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x39910](0x39910.c) | `FUN_00039910` | 功能未能确认。 | 待确认 | — |
| [0x3a480](0x3a480.c) | `FUN_0003a480` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a4ba](0x3a4ba.c) | `FUN_0003a4ba` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x3a544](0x3a544.c) | `FUN_0003a544` | 功能未能确认；可见调用方 avcodec\_dct\_init。 | 待确认 | — |
| [0x3a6ac](0x3a6ac.c) | `FUN_0003a6ac` | 功能未能确认；可见对 av\_frame\_free、av\_freep 的调用。 | 待确认 | — |
| [0x3b688](0x3b688.c) | `FUN_0003b688` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x3ba7c](0x3ba7c.c) | `FUN_0003ba7c` | 将调用转交给 av\_freep。 | 已注释 | — |
| [0x3bb20](0x3bb20.c) | `FUN_0003bb20` | 功能未能确认；可见将 0x48 写入 DAT\_00ac3fe0 的操作。 | 待确认 | — |
| [0x3bd54](0x3bd54.c) | `FUN_0003bd54` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x3bfd8](0x3bfd8.c) | `FUN_0003bfd8` | 功能未能确认；可见对 av\_freep、av\_mallocz 的调用。 | 待确认 | — |
| [0x3c1cc](0x3c1cc.c) | `FUN_0003c1cc` | 功能未能确认；可见对 av\_frame\_free 的调用。 | 待确认 | — |
| [0x3c1fc](0x3c1fc.c) | `FUN_0003c1fc` | 功能未能确认；检查 uVar10 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x3dc08](0x3dc08.c) | `FUN_0003dc08` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x3dc1c](0x3dc1c.c) | `FUN_0003dc1c` | 功能未能确认；可见对 av\_malloc、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x3ddf0](0x3ddf0.c) | `FUN_0003ddf0` | 功能未能确认；可见调用方 avcodec\_register。 | 待确认 | — |
| [0x3de18](0x3de18.c) | `FUN_0003de18` | 功能未能确认；函数体调用了 FUN\_002430d4。 | 待确认 | — |
| [0x3e4bc](0x3e4bc.c) | `FUN_0003e4bc` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x3e538](0x3e538.c) | `FUN_0003e538` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0x3e5ca](0x3e5ca.c) | `FUN_0003e5ca` | 功能未能确认；函数体调用了 FUN\_0003e4bc、FUN\_0003e538。 | 待确认 | — |
| [0x3e674](0x3e674.c) | `FUN_0003e674` | 功能未能确认；可见对 av\_frame\_alloc、av\_log 的调用。 | 待确认 | — |
| [0x3e814](0x3e814.c) | `FUN_0003e814` | 功能未能确认；可见对 av\_crc\_init 的调用。 | 待确认 | — |
| [0x3e878](0x3e878.c) | `FUN_0003e878` | 功能未能确认；可见将 0x200 写入 DAT\_007aeb8c 的操作。 | 待确认 | — |
| [0x3e98c](0x3e98c.c) | `FUN_0003e98c` | 功能未能确认。 | 待确认 | — |
| [0x3fadc](0x3fadc.c) | `FUN_0003fadc` | 功能未能确认；可见将 0x200 写入 DAT\_007dd628 的操作。 | 待确认 | — |
| [0x412e0](0x412e0.c) | `FUN_000412e0` | 功能未能确认；函数体调用了 FUN\_0003a544、FUN\_0003a480。 | 待确认 | — |
| [0x41368](0x41368.c) | `FUN_00041368` | 功能未能确认；可见对 av\_log、av\_image\_check\_size 的调用。 | 待确认 | — |
| [0x4169c](0x4169c.c) | `FUN_0004169c` | 功能未能确认；可见对 av\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x417a2](0x417a2.c) | `FUN_000417a2` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x42bdc](0x42bdc.c) | `FUN_00042bdc` | 功能未能确认。 | 待确认 | — |
| [0x42ce4](0x42ce4.c) | `FUN_00042ce4` | 功能未能确认；根据 \*(int \*)(param\_1 + 0x16e8) 分派处理分支。 | 待确认 | — |
| [0x42e98](0x42e98.c) | `FUN_00042e98` | 功能未能确认；可见对 av\_image\_check\_size 的调用。 | 待确认 | — |
| [0x4362c](0x4362c.c) | `FUN_0004362c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x436c4](0x436c4.c) | `FUN_000436c4` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x50c 处的操作。 | 待确认 | — |
| [0x43758](0x43758.c) | `FUN_00043758` | 功能未能确认；可见对 av\_log、av\_malloc 的调用。 | 待确认 | — |
| [0x43a84](0x43a84.c) | `FUN_00043a84` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x43a94](0x43a94.c) | `FUN_00043a94` | 功能未能确认；可见对 av\_frame\_free、av\_freep 的调用。 | 待确认 | — |
| [0x43aca](0x43aca.c) | `FUN_00043aca` | 功能未能确认；可见对 av\_frame\_alloc、av\_mallocz 的调用。 | 待确认 | — |
| [0x43c80](0x43c80.c) | `FUN_00043c80` | 功能未能确认。 | 待确认 | — |
| [0x43ef4](0x43ef4.c) | `FUN_00043ef4` | 功能未能确认；函数体调用了 FUN\_0009fdb4。 | 待确认 | — |
| [0x43f2a](0x43f2a.c) | `FUN_00043f2a` | 功能未能确认；可见对 av\_frame\_free、av\_freep 的调用。 | 待确认 | — |
| [0x43f56](0x43f56.c) | `FUN_00043f56` | 功能未能确认；函数体调用了 FUN\_0009f8a8。 | 待确认 | — |
| [0x43fda](0x43fda.c) | `FUN_00043fda` | 功能未能确认；可见对 av\_malloc、av\_frame\_alloc 的调用。 | 待确认 | — |
| [0x447a8](0x447a8.c) | `FUN_000447a8` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x44ab8](0x44ab8.c) | `FUN_00044ab8` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x44af0](0x44af0.c) | `FUN_00044af0` | 功能未能确认；可见对 av\_mallocz、av\_malloc 的调用。 | 待确认 | — |
| [0x44c9c](0x44c9c.c) | `FUN_00044c9c` | 功能未能确认；可见对 av\_audio\_fifo\_size、av\_audio\_fifo\_drain 的调用。 | 待确认 | — |
| [0x44d02](0x44d02.c) | `FUN_00044d02` | 功能未能确认；可见对 av\_freep、av\_audio\_fifo\_free 的调用。 | 待确认 | — |
| [0x44d76](0x44d76.c) | `FUN_00044d76` | 功能未能确认；可见对 avpriv\_float\_dsp\_alloc、av\_mallocz 的调用。 | 待确认 | — |
| [0x45154](0x45154.c) | `FUN_00045154` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x45194](0x45194.c) | `FUN_00045194` | 功能未能确认；可见调用方 avcodec\_dct\_init。 | 待确认 | — |
| [0x451d0](0x451d0.c) | `FUN_000451d0` | 功能未能确认；可见对 av\_frame\_free、av\_freep 的调用。 | 待确认 | — |
| [0x45238](0x45238.c) | `FUN_00045238` | 功能未能确认；可见对 av\_frame\_alloc、av\_frame\_free 的调用。 | 待确认 | — |
| [0x45298](0x45298.c) | `FUN_00045298` | 功能未能确认。 | 待确认 | — |
| [0x46070](0x46070.c) | `FUN_00046070` | 功能未能确认。 | 待确认 | — |
| [0x4655e](0x4655e.c) | `FUN_0004655e` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x46696](0x46696.c) | `FUN_00046696` | 功能未能确认；函数体调用了 FUN\_0009f8a8。 | 待确认 | — |
| [0x469d0](0x469d0.c) | `FUN_000469d0` | 功能未能确认。 | 待确认 | — |
| [0x469ee](0x469ee.c) | `FUN_000469ee` | 功能未能确认；函数体调用了 FUN\_000469d0。 | 待确认 | — |
| [0x47770](0x47770.c) | `FUN_00047770` | 功能未能确认；可见对 VectorSignedToFloat、sin 的调用。 | 待确认 | — |
| [0x47880](0x47880.c) | `FUN_00047880` | 将调用转交给 FUN\_00033300。 | 已注释 | — |
| [0x48bf6](0x48bf6.c) | `FUN_00048bf6` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x48e70](0x48e70.c) | `FUN_00048e70` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x48eb8](0x48eb8.c) | `FUN_00048eb8` | 功能未能确认；可见对 VectorSignedToFloat、sinf 的调用。 | 待确认 | — |
| [0x48f10](0x48f10.c) | `FUN_00048f10` | 将调用转交给 FUN\_00048eb8。 | 已注释 | — |
| [0x4a404](0x4a404.c) | `FUN_0004a404` | 功能未能确认。 | 待确认 | — |
| [0x4a42e](0x4a42e.c) | `FUN_0004a42e` | 功能未能确认；检查 uVar3 与掩码 0xaa800000 按位与的结果是否为零。 | 待确认 | — |
| [0x4a4d8](0x4a4d8.c) | `FUN_0004a4d8` | 功能未能确认；可见对 av\_buffer\_unref、av\_frame\_unref 的调用。 | 待确认 | — |
| [0x4a50e](0x4a50e.c) | `FUN_0004a50e` | 功能未能确认；可见对 av\_freep、av\_frame\_unref 的调用。 | 待确认 | — |
| [0x4a578](0x4a578.c) | `FUN_0004a578` | 功能未能确认；可见对 av\_mallocz、memcmp 的调用。 | 待确认 | — |
| [0x4ab90](0x4ab90.c) | `FUN_0004ab90` | 用一组固定常量初始化第一个参数指向的数组。 | 已注释 | — |
| [0x4ac4c](0x4ac4c.c) | `FUN_0004ac4c` | 功能未能确认；可见对 av\_frame\_free、av\_freep 的调用。 | 待确认 | — |
| [0x4b610](0x4b610.c) | `FUN_0004b610` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x4bd64](0x4bd64.c) | `FUN_0004bd64` | 功能未能确认；可见对 av\_log、avpriv\_float\_dsp\_alloc 的调用。 | 待确认 | — |
| [0x4c044](0x4c044.c) | `avcodec_register` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0004c09c） .text Thumb，入口 ldr r3, \[pc, #0x58\]。核对间接跳转目标及返回寄存器 |
| [0x4c0ac](0x4c0ac.c) | `avcodec_close` | 功能未能确认；可见对 avcodec\_is\_open、av\_freep 的调用。 | 待确认 | — |
| [0x4c4b8](0x4c4b8.c) | `FUN_0004c4b8` | 功能未能确认；可见将 0x80 写入 DAT\_00b19fd0 的操作。 | 待确认 | — |
| [0x4cd9c](0x4cd9c.c) | `FUN_0004cd9c` | 功能未能确认；可见对 av\_frame\_free、av\_freep 的调用。 | 待确认 | — |
| [0x4ce90](0x4ce90.c) | `FUN_0004ce90` | 功能未能确认；可见对 av\_malloc、av\_mallocz 的调用。 | 待确认 | — |
| [0x4d166](0x4d166.c) | `FUN_0004d166` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1f84 处的操作。 | 待确认 | — |
| [0x4d674](0x4d674.c) | `FUN_0004d674` | 功能未能确认。 | 待确认 | — |
| [0x4dac0](0x4dac0.c) | `FUN_0004dac0` | 功能未能确认；检查条件 param\_2 &lt; 9。 | 待确认 | — |
| [0x4f590](0x4f590.c) | `FUN_0004f590` | 功能未能确认；可见对 av\_buffer\_unref、av\_frame\_free 的调用。 | 待确认 | — |
| [0x4f642](0x4f642.c) | `FUN_0004f642` | 功能未能确认；可见对 av\_frame\_alloc、av\_log 的调用。 | 待确认 | — |
| [0x50538](0x50538.c) | `FUN_00050538` | 功能未能确认；可见对 av\_malloc、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x50612](0x50612.c) | `FUN_00050612` | 功能未能确认；可见对 VectorSignedToFloat、LZCOUNT 的调用。 | 待确认 | — |
| [0x50d34](0x50d34.c) | `FUN_00050d34` | 功能未能确认；检查条件 param\_1 &lt; 0x3e81。 | 待确认 | — |
| [0x50da6](0x50da6.c) | `FUN_00050da6` | 功能未能确认；可见对 av\_log、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x52000](0x52000.c) | `FUN_00052000` | 功能未能确认。 | 待确认 | — |
| [0x521d4](0x521d4.c) | `FUN_000521d4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x5222c](0x5222c.c) | `FUN_0005222c` | 功能未能确认；可见对 av\_frame\_free、av\_freep 的调用。 | 待确认 | — |
| [0x524e0](0x524e0.c) | `FUN_000524e0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x52504](0x52504.c) | `FUN_00052504` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x52530](0x52530.c) | `FUN_00052530` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x52564](0x52564.c) | `_FINI_0` | ELF 退出清理，0x5ca7c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2a33c 调用 \_\_cxa\_finalize，再调用 0x52504 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x525a4](0x525a4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x525a8](0x525a8.c) | `FUN_000525a8` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x527dc](0x527dc.c) | `FUN_000527dc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x529e8](0x529e8.c) | `FUN_000529e8` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x52eec](0x52eec.c) | `FUN_00052eec` | 功能未能确认；可见对 av\_log、SBORROW4 的调用。 | 待确认 | — |
| [0x545c4](0x545c4.c) | `FUN_000545c4` | 功能未能确认；可见对 avpriv\_aac\_parse\_header、avpriv\_report\_missing\_feature 的调用。 | 待确认 | — |
| [0x54804](0x54804.c) | `FUN_00054804` | 功能未能确认；可见对 avpriv\_aac\_parse\_header 的调用。 | 待确认 | — |
| [0x54870](0x54870.c) | `avpriv_aac_parse_header` | 功能未能确认；函数体调用了 FUN\_003e7a88。 | 待确认 | — |
| [0x54a4c](0x54a4c.c) | `FUN_00054a4c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54a7c](0x54a7c.c) | `FUN_00054a7c` | 功能未能确认；可见对 log2f 的调用。 | 待确认 | — |
| [0x54e70](0x54e70.c) | `FUN_00054e70` | 功能未能确认；可见对 SUB41、NAN 的调用。 | 待确认 | — |
| [0x55814](0x55814.c) | `FUN_00055814` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x55bd0](0x55bd0.c) | `FUN_00055bd0` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x562d8](0x562d8.c) | `FUN_000562d8` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x56aa8](0x56aa8.c) | `FUN_00056aa8` | 功能未能确认；可见对 ABS、NAN 的调用。 | 待确认 | — |
| [0x57318](0x57318.c) | `FUN_00057318` | 功能未能确认；可见对 VectorSignedToFloat、ABS 的调用。 | 待确认 | — |
| [0x57cfc](0x57cfc.c) | `FUN_00057cfc` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x58060](0x58060.c) | `FUN_00058060` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x58358](0x58358.c) | `FUN_00058358` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x587c0](0x587c0.c) | `FUN_000587c0` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x58ce0](0x58ce0.c) | `FUN_00058ce0` | 功能未能确认；可见对 SQRT、ABS 的调用。 | 待确认 | — |
| [0x59520](0x59520.c) | `FUN_00059520` | 功能未能确认；通过 param\_1 + 0x14f0 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000595a0） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x5972c](0x5972c.c) | `FUN_0005972c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x5ac74](0x5ac74.c) | `FUN_0005ac74` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x5aec4](0x5aec4.c) | `FUN_0005aec4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x608ac](0x608ac.c) | `FUN_000608ac` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000608f2） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x609b0](0x609b0.c) | `FUN_000609b0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00060a1a） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x60a44](0x60a44.c) | `FUN_00060a44` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x623b8](0x623b8.c) | `FUN_000623b8` | 功能未能确认。 | 待确认 | — |
| [0x62518](0x62518.c) | `FUN_00062518` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0x626ac](0x626ac.c) | `FUN_000626ac` | 功能未能确认；检查条件 param\_7 == 0。 | 待确认 | — |
| [0x6286c](0x6286c.c) | `FUN_0006286c` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00062d52、0x00062c74） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x62d54](0x62d54.c) | `FUN_00062d54` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x62f90](0x62f90.c) | `FUN_00062f90` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x63cf4](0x63cf4.c) | `FUN_00063cf4` | 功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。 | 待确认 | — |
| [0x65fcc](0x65fcc.c) | `FUN_00065fcc` | 功能未能确认；可见对 ABS 的调用。 | 待确认 | — |
| [0x66868](0x66868.c) | `FUN_00066868` | 功能未能确认；可见对 VectorSignedToFloat、SQRT 的调用。 | 待确认 | — |
| [0x67728](0x67728.c) | `FUN_00067728` | 功能未能确认；函数体调用了 FUN\_002c1d18、FUN\_00066868。 | 待确认 | — |
| [0x67774](0x67774.c) | `FUN_00067774` | 功能未能确认；通过 param\_1 + 0x1c 处的函数指针间接调用。 | 待确认 | — |
| [0x678d4](0x678d4.c) | `FUN_000678d4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x67b54](0x67b54.c) | `FUN_00067b54` | 功能未能确认；可见对 memcpy、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x68094](0x68094.c) | `FUN_00068094` | 功能未能确认；可见对 memcpy、qsort 的调用。 | 待确认 | — |
| [0x68304](0x68304.c) | `FUN_00068304` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x685c0](0x685c0.c) | `FUN_000685c0` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x6d1d0](0x6d1d0.c) | `avpriv_ac3_parse_header2` | 功能未能确认；可见对 av\_mallocz、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x6d770](0x6d770.c) | `avpriv_ac3_parse_header` | 功能未能确认；可见对 avpriv\_ac3\_parse\_header2 的调用。 | 待确认 | — |
| [0x6d8a0](0x6d8a0.c) | `FUN_0006d8a0` | 功能未能确认；检查条件 param\_2 == 3。 | 待确认 | — |
| [0x6d988](0x6d988.c) | `FUN_0006d988` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x72720](0x72720.c) | `FUN_00072720` | 功能未能确认；检查条件 param\_2 == 3。 | 待确认 | — |
| [0x72808](0x72808.c) | `FUN_00072808` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x7778c](0x7778c.c) | `FUN_0007778c` | 功能未能确认；可见对 UnsignedSaturate、UnsignedDoesSaturate 的调用。 | 待确认 | — |
| [0x77830](0x77830.c) | `FUN_00077830` | 功能未能确认；检查条件 param\_4 != 1。 | 待确认 | — |
| [0x778f8](0x778f8.c) | `FUN_000778f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x77958](0x77958.c) | `FUN_00077958` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x77a60](0x77a60.c) | `FUN_00077a60` | 功能未能确认。 | 待确认 | — |
| [0x77b70](0x77b70.c) | `FUN_00077b70` | 功能未能确认。 | 待确认 | — |
| [0x77b80](0x77b80.c) | `FUN_00077b80` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x77ba4](0x77ba4.c) | `FUN_00077ba4` | 返回表达式 param\_1 + param\_2 \* 3 + -2 的值。 | 已注释 | — |
| [0x77bd0](0x77bd0.c) | `FUN_00077bd0` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x77c34](0x77c34.c) | `FUN_00077c34` | 功能未能确认；可见对 VectorSignedToFloat、exp 的调用。 | 待确认 | — |
| [0x77cc0](0x77cc0.c) | `FUN_00077cc0` | 功能未能确认；可见对 avpriv\_scalarproduct\_float\_c、exp2f 的调用。 | 待确认 | — |
| [0x77df4](0x77df4.c) | `FUN_00077df4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x77e18](0x77e18.c) | `FUN_00077e18` | 功能未能确认；检查 param\_5 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x77e9c](0x77e9c.c) | `FUN_00077e9c` | 功能未能确认；检查条件 param\_4 != 1。 | 待确认 | — |
| [0x78044](0x78044.c) | `FUN_00078044` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x780a8](0x780a8.c) | `FUN_000780a8` | 功能未能确认；可见对 avpriv\_scalarproduct\_float\_c、SQRT 的调用。 | 待确认 | — |
| [0x7812c](0x7812c.c) | `FUN_0007812c` | 功能未能确认；可见对 avpriv\_scalarproduct\_float\_c、SQRT 的调用。 | 待确认 | — |
| [0x78178](0x78178.c) | `FUN_00078178` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7c790](0x7c790.c) | `FUN_0007c790` | 功能未能确认；可见对 VectorSignedToFloat、cos 的调用。 | 待确认 | — |
| [0x7c830](0x7c830.c) | `FUN_0007c830` | 功能未能确认；可见对 SBORROW4、memcmp 的调用。 | 待确认 | — |
| [0x7c914](0x7c914.c) | `FUN_0007c914` | 功能未能确认；函数体调用了 FUN\_002b8838。 | 待确认 | — |
| [0x7ca44](0x7ca44.c) | `FUN_0007ca44` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x7cca8](0x7cca8.c) | `FUN_0007cca8` | 功能未能确认。 | 待确认 | — |
| [0x7cfc8](0x7cfc8.c) | `FUN_0007cfc8` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x7ef90](0x7ef90.c) | `avcodec_register_all` | 功能未能确认；可见对 avcodec\_register、av\_register\_codec\_parser 的调用。 | 待确认 | — |
| [0x80674](0x80674.c) | `FUN_00080674` | 功能未能确认；函数体调用了 FUN\_00080674。 | 待确认 | — |
| [0x806cc](0x806cc.c) | `FUN_000806cc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x80794](0x80794.c) | `FUN_00080794` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x809bc](0x809bc.c) | `FUN_000809bc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x80ca8](0x80ca8.c) | `FUN_00080ca8` | 功能未能确认。 | 待确认 | — |
| [0x80d00](0x80d00.c) | `FUN_00080d00` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x80d90](0x80d90.c) | `FUN_00080d90` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x80e84](0x80e84.c) | `FUN_00080e84` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x80fcc](0x80fcc.c) | `FUN_00080fcc` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x81d60](0x81d60.c) | `FUN_00081d60` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x84c58](0x84c58.c) | `FUN_00084c58` | 功能未能确认。 | 待确认 | — |
| [0x84ce0](0x84ce0.c) | `FUN_00084ce0` | 功能未能确认；函数体调用了 FUN\_00084c58。 | 待确认 | — |
| [0x84ea8](0x84ea8.c) | `FUN_00084ea8` | 功能未能确认；可见对 av\_log、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x8728c](0x8728c.c) | `FUN_0008728c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x877ac](0x877ac.c) | `FUN_000877ac` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x881a4](0x881a4.c) | `FUN_000881a4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x88208](0x88208.c) | `FUN_00088208` | 功能未能确认；检查 uVar2 与掩码 0x40 按位与的结果是否为零。 | 待确认 | — |
| [0x88284](0x88284.c) | `FUN_00088284` | 功能未能确认；可见对 av\_frame\_ref、av\_log 的调用。 | 待确认 | — |
| [0x88e88](0x88e88.c) | `FUN_00088e88` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x88f40](0x88f40.c) | `FUN_00088f40` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x890f4](0x890f4.c) | `FUN_000890f4` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x89d40](0x89d40.c) | `FUN_00089d40` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x89ea0](0x89ea0.c) | `FUN_00089ea0` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x8a678](0x8a678.c) | `FUN_0008a678` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x8a958](0x8a958.c) | `FUN_0008a958` | 功能未能确认；函数体调用了 FUN\_0008a678。 | 待确认 | — |
| [0x8a98c](0x8a98c.c) | `FUN_0008a98c` | 将调用转交给 FUN\_0008a678。 | 已注释 | — |
| [0x8a9a8](0x8a9a8.c) | `FUN_0008a9a8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xa44 处的操作。 | 待确认 | — |
| [0x8ae44](0x8ae44.c) | `FUN_0008ae44` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xa44 处的操作。 | 待确认 | — |
| [0x8d39c](0x8d39c.c) | `FUN_0008d39c` | 功能未能确认；可见对 strcspn、av\_bprintf 的调用。 | 待确认 | — |
| [0x8d5c4](0x8d5c4.c) | `FUN_0008d5c4` | 功能未能确认；可见对 av\_bprint\_init、av\_realloc 的调用。 | 待确认 | — |
| [0x8d680](0x8d680.c) | `FUN_0008d680` | 功能未能确认；可见对 av\_bprintf 的调用。 | 待确认 | — |
| [0x8d8c4](0x8d8c4.c) | `FUN_0008d8c4` | 功能未能确认；可见对 \_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x8e098](0x8e098.c) | `FUN_0008e098` | 功能未能确认；可见对 \_\_isoc99\_sscanf、strcspn 的调用。 | 待确认 | — |
| [0x8e690](0x8e690.c) | `FUN_0008e690` | 功能未能确认；可见对 av\_rescale\_q、av\_log 的调用。 | 待确认 | — |
| [0x8e72c](0x8e72c.c) | `FUN_0008e72c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x8f3ac](0x8f3ac.c) | `FUN_0008f3ac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8f494](0x8f494.c) | `FUN_0008f494` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8f508](0x8f508.c) | `FUN_0008f508` | 功能未能确认；可见对 av\_log、software\_udf 的调用。 | 待确认 | — |
| [0x8fa74](0x8fa74.c) | `FUN_0008fa74` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x91210](0x91210.c) | `FUN_00091210` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x98b38](0x98b38.c) | `FUN_00098b38` | 功能未能确认；可见对 av\_log、av\_freep 的调用。 | 待确认 | — |
| [0x98b68](0x98b68.c) | `FUN_00098b68` | 功能未能确认；可见对 av\_fast\_realloc、av\_rescale\_q 的调用。 | 待确认 | — |
| [0x98e10](0x98e10.c) | `av_audio_convert_alloc` | 功能未能确认；可见对 av\_malloc 的调用。 | 待确认 | — |
| [0x98e38](0x98e38.c) | `av_audio_convert_free` | 将调用转交给 av\_free，不传入参数。 | 已注释 | — |
| [0x98e3c](0x98e3c.c) | `av_audio_convert` | 功能未能确认；可见对 VectorSignedToFloat、lrintf 的调用。 | 待确认 | — |
| [0x99784](0x99784.c) | `FUN_00099784` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x998dc](0x998dc.c) | `avcodec_dct_get_class` | 返回表达式 &amp;DAT\_005ae650 的值。 | 已注释 | — |
| [0x998e8](0x998e8.c) | `avcodec_dct_alloc` | 功能未能确认；可见对 av\_mallocz、av\_opt\_set\_defaults 的调用。 | 待确认 | — |
| [0x99908](0x99908.c) | `avcodec_dct_init` | 功能未能确认；可见对 avcodec\_alloc\_context3、avcodec\_close 的调用。 | 待确认 | — |
| [0x99990](0x99990.c) | `av_fft_init` | 功能未能确认；可见对 av\_mallocz、av\_freep 的调用。 | 待确认 | — |
| [0x999c0](0x999c0.c) | `av_fft_permute` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x000999c2） .text Thumb，入口 ldr r3, \[r0, #0x20\]。核对间接跳转目标及返回寄存器 |
| [0x999c4](0x999c4.c) | `av_fft_calc` | 通过表中偏移 0x24 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x000999c6） .text Thumb，入口 ldr r3, \[r0, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x999c8](0x999c8.c) | `av_mdct_init` | 功能未能确认；可见对 av\_malloc、av\_freep 的调用。 | 待确认 | — |
| [0x99a0c](0x99a0c.c) | `av_imdct_calc` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00099a0e） .text Thumb，入口 ldr r3, \[r0, #0x28\]。核对间接跳转目标及返回寄存器 |
| [0x99a10](0x99a10.c) | `av_imdct_half` | 通过表中偏移 0x2c 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00099a12） .text Thumb，入口 ldr r3, \[r0, #0x2c\]。核对间接跳转目标及返回寄存器 |
| [0x99a14](0x99a14.c) | `av_mdct_calc` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00099a16） .text Thumb，入口 ldr r3, \[r0, #0x30\]。核对间接跳转目标及返回寄存器 |
| [0x99a18](0x99a18.c) | `av_rdft_init` | 功能未能确认；可见对 av\_malloc、av\_freep 的调用。 | 待确认 | — |
| [0x99a48](0x99a48.c) | `av_rdft_calc` | 通过表中偏移 0x54 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00099a4a） .text Thumb，入口 ldr r3, \[r0, #0x54\]。核对间接跳转目标及返回寄存器 |
| [0x99a4c](0x99a4c.c) | `av_dct_init` | 功能未能确认；可见对 av\_malloc、av\_freep 的调用。 | 待确认 | — |
| [0x99a7c](0x99a7c.c) | `av_dct_calc` | 通过表中偏移 0x68 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00099a7e） .text Thumb，入口 ldr r3, \[r0, #0x68\]。核对间接跳转目标及返回寄存器 |
| [0x99a80](0x99a80.c) | `FUN_00099a80` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x99ab0](0x99ab0.c) | `av_destruct_packet` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x99ac0](0x99ac0.c) | `av_init_packet` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x99af4](0x99af4.c) | `av_new_packet` | 功能未能确认；可见对 av\_buffer\_realloc、av\_init\_packet 的调用。 | 待确认 | — |
| [0x99b4c](0x99b4c.c) | `av_shrink_packet` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x99b68](0x99b68.c) | `av_grow_packet` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x99c20](0x99c20.c) | `av_packet_from_data` | 功能未能确认；可见对 av\_buffer\_create 的调用。 | 待确认 | — |
| [0x99c80](0x99c80.c) | `av_packet_free_side_data` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x99cb0](0x99cb0.c) | `av_free_packet` | 功能未能确认；可见对 av\_buffer\_unref、av\_packet\_free\_side\_data 的调用。 | 待确认 | — |
| [0x99cdc](0x99cdc.c) | `av_copy_packet_side_data` | 功能未能确认；可见对 av\_malloc、av\_free\_packet 的调用。 | 待确认 | — |
| [0x99db0](0x99db0.c) | `av_dup_packet` | 功能未能确认；可见对 av\_buffer\_realloc、memcpy 的调用。 | 待确认 | — |
| [0x99e30](0x99e30.c) | `av_copy_packet` | 功能未能确认；可见对 memcpy、av\_buffer\_ref 的调用。 | 待确认 | — |
| [0x99eb8](0x99eb8.c) | `av_packet_new_side_data` | 功能未能确认；可见对 av\_realloc、av\_mallocz 的调用。 | 待确认 | — |
| [0x99f1c](0x99f1c.c) | `av_packet_get_side_data` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x99f4c](0x99f4c.c) | `av_packet_merge_side_data` | 功能未能确认；可见对 memcpy、CARRY4 的调用。 | 待确认 | — |
| [0x9a0bc](0x9a0bc.c) | `av_packet_split_side_data` | 功能未能确认；可见对 av\_malloc、av\_log 的调用。 | 待确认 | — |
| [0x9a21c](0x9a21c.c) | `av_packet_pack_dictionary` | 功能未能确认；可见对 av\_dict\_get、strlen 的调用。 | 待确认 | — |
| [0x9a2bc](0x9a2bc.c) | `av_packet_unpack_dictionary` | 功能未能确认；可见对 strlen、av\_dict\_set 的调用。 | 待确认 | — |
| [0x9a324](0x9a324.c) | `av_packet_shrink_side_data` | 功能未能确认；可见将 param\_3 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x9a360](0x9a360.c) | `av_packet_copy_props` | 功能未能确认；可见对 av\_packet\_new\_side\_data、av\_packet\_free\_side\_data 的调用。 | 待确认 | — |
| [0x9a3e0](0x9a3e0.c) | `av_packet_unref` | 功能未能确认；可见对 av\_packet\_free\_side\_data、av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x9a3fc](0x9a3fc.c) | `av_packet_ref` | 功能未能确认；可见对 av\_packet\_copy\_props、av\_buffer\_realloc 的调用。 | 待确认 | — |
| [0x9a468](0x9a468.c) | `av_packet_move_ref` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x9a47c](0x9a47c.c) | `av_packet_rescale_ts` | 功能未能确认；可见对 av\_rescale\_q 的调用。 | 待确认 | — |
| [0x9a524](0x9a524.c) | `avpicture_fill` | 将调用转交给 av\_image\_fill\_arrays。 | 已注释 | — |
| [0x9a544](0x9a544.c) | `avpicture_layout` | 将调用转交给 av\_image\_copy\_to\_buffer。 | 已注释 | — |
| [0x9a568](0x9a568.c) | `avpicture_get_size` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x9a570](0x9a570.c) | `avpicture_alloc` | 功能未能确认；可见对 av\_image\_alloc 的调用。 | 待确认 | — |
| [0x9a5a8](0x9a5a8.c) | `avpicture_free` | 将调用转交给 av\_freep，不传入参数。 | 已注释 | — |
| [0x9a5ac](0x9a5ac.c) | `av_picture_copy` | 将调用转交给 av\_image\_copy。 | 已注释 | — |
| [0x9a5cc](0x9a5cc.c) | `FUN_0009a5cc` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x9a6f4](0x9a6f4.c) | `FUN_0009a6f4` | 功能未能确认；可见对 SBORROW4、av\_frame\_ref 的调用。 | 待确认 | — |
| [0x9b298](0x9b298.c) | `FUN_0009b298` | 功能未能确认。 | 待确认 | — |
| [0x9b2d0](0x9b2d0.c) | `FUN_0009b2d0` | 功能未能确认。 | 待确认 | — |
| [0x9b2f0](0x9b2f0.c) | `FUN_0009b2f0` | 功能未能确认；可见对 UnsignedSaturate、UnsignedDoesSaturate 的调用。 | 待确认 | — |
| [0x9b910](0x9b910.c) | `FUN_0009b910` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x9ba98](0x9ba98.c) | `FUN_0009ba98` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x9e9c0](0x9e9c0.c) | `FUN_0009e9c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x9ebf8](0x9ebf8.c) | `FUN_0009ebf8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x9f0e4](0x9f0e4.c) | `FUN_0009f0e4` | 功能未能确认；函数体调用了 FUN\_000af6ac。 | 待确认 | — |
| [0x9f148](0x9f148.c) | `FUN_0009f148` | 功能未能确认；可见对 av\_frame\_ref 的调用。 | 待确认 | — |
| [0x9f354](0x9f354.c) | `FUN_0009f354` | 功能未能确认；可见对 abort、av\_realloc\_f 的调用。 | 待确认 | — |
| [0x9f634](0x9f634.c) | `avpriv_align_put_bits` | 功能未能确认。 | 待确认 | — |
| [0x9f668](0x9f668.c) | `avpriv_put_string` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x9f6e8](0x9f6e8.c) | `avpriv_copy_bits` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x9f8a8](0x9f8a8.c) | `FUN_0009f8a8` | 功能未能确认；可见对 av\_malloc、av\_log 的调用。 | 待确认 | — |
| [0x9fdb4](0x9fdb4.c) | `FUN_0009fdb4` | 将调用转交给 av\_freep。 | 已注释 | — |
| [0x9fdbc](0x9fdbc.c) | `av_bitstream_filter_next` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x9fdd0](0x9fdd0.c) | `av_register_bitstream_filter` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x9fdfc](0x9fdfc.c) | `av_bitstream_filter_init` | 功能未能确认；可见对 av\_bitstream\_filter\_next、strcmp 的调用。 | 待确认 | — |
| [0x9fe40](0x9fe40.c) | `av_bitstream_filter_close` | 功能未能确认；可见对 av\_freep、av\_parser\_close 的调用。 | 待确认 | — |
| [0x9fe68](0x9fe68.c) | `av_bitstream_filter_filter` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009fe7c） .text Thumb，入口 push {r4, r5, r6, r7}。核对间接跳转目标及返回寄存器 |
| [0x9fe80](0x9fe80.c) | `FUN_0009fe80` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x9fea8](0x9fea8.c) | `FUN_0009fea8` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xa0a40](0xa0a40.c) | `FUN_000a0a40` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xa0b50](0xa0b50.c) | `FUN_000a0b50` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0xa15ac](0xa15ac.c) | `FUN_000a15ac` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0xa1fd0](0xa1fd0.c) | `FUN_000a1fd0` | 功能未能确认。 | 待确认 | — |
| [0xa2008](0xa2008.c) | `FUN_000a2008` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0xa2160](0xa2160.c) | `FUN_000a2160` | 功能未能确认。 | 待确认 | — |
| [0xa2244](0xa2244.c) | `FUN_000a2244` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa239c](0xa239c.c) | `FUN_000a239c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa2564](0xa2564.c) | `FUN_000a2564` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa2734](0xa2734.c) | `FUN_000a2734` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa2934](0xa2934.c) | `FUN_000a2934` | 功能未能确认；可见对 SUB82、UnsignedSaturate 的调用。 | 待确认 | — |
| [0xa341c](0xa341c.c) | `FUN_000a341c` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0xa36c4](0xa36c4.c) | `FUN_000a36c4` | 功能未能确认。 | 待确认 | — |
| [0xa3790](0xa3790.c) | `FUN_000a3790` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xa50b4](0xa50b4.c) | `FUN_000a50b4` | 功能未能确认；可见将 0 写入 param\_1 偏移 600 处的操作。 | 待确认 | — |
| [0xa5680](0xa5680.c) | `FUN_000a5680` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0xa59c0](0xa59c0.c) | `FUN_000a59c0` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0xa8a14](0xa8a14.c) | `FUN_000a8a14` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa8b90](0xa8b90.c) | `FUN_000a8b90` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa8d3c](0xa8d3c.c) | `FUN_000a8d3c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa8f20](0xa8f20.c) | `FUN_000a8f20` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa914c](0xa914c.c) | `FUN_000a914c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa9300](0xa9300.c) | `FUN_000a9300` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa9514](0xa9514.c) | `FUN_000a9514` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa97e0](0xa97e0.c) | `FUN_000a97e0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa99d8](0xa99d8.c) | `FUN_000a99d8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa9bf0](0xa9bf0.c) | `FUN_000a9bf0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa9e58](0xa9e58.c) | `FUN_000a9e58` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xaa0f8](0xaa0f8.c) | `FUN_000aa0f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xaa340](0xaa340.c) | `FUN_000aa340` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xaa5b8](0xaa5b8.c) | `FUN_000aa5b8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xaa8fc](0xaa8fc.c) | `FUN_000aa8fc` | 将调用转交给 FUN\_000a9514。 | 已注释 | — |
| [0xaa910](0xaa910.c) | `FUN_000aa910` | 将调用转交给 FUN\_000a9514。 | 已注释 | — |
| [0xaa924](0xaa924.c) | `FUN_000aa924` | 将调用转交给 FUN\_000a9514。 | 已注释 | — |
| [0xaa938](0xaa938.c) | `FUN_000aa938` | 将调用转交给 FUN\_000a9514。 | 已注释 | — |
| [0xaa950](0xaa950.c) | `FUN_000aa950` | 功能未能确认；函数体调用了 FUN\_000a8d3c。 | 待确认 | — |
| [0xaa988](0xaa988.c) | `FUN_000aa988` | 功能未能确认；函数体调用了 FUN\_000a8a14。 | 待确认 | — |
| [0xaa9c0](0xaa9c0.c) | `FUN_000aa9c0` | 功能未能确认；函数体调用了 FUN\_000a914c。 | 待确认 | — |
| [0xaa9f8](0xaa9f8.c) | `FUN_000aa9f8` | 功能未能确认；函数体调用了 FUN\_000a8f20。 | 待确认 | — |
| [0xaaa3c](0xaaa3c.c) | `FUN_000aaa3c` | 功能未能确认；函数体调用了 FUN\_000a8b90。 | 待确认 | — |
| [0xaab50](0xaab50.c) | `FUN_000aab50` | 将调用转交给 FUN\_000aa5b8。 | 已注释 | — |
| [0xaab64](0xaab64.c) | `FUN_000aab64` | 将调用转交给 FUN\_000aa5b8。 | 已注释 | — |
| [0xaab78](0xaab78.c) | `FUN_000aab78` | 将调用转交给 FUN\_000aa5b8。 | 已注释 | — |
| [0xaab8c](0xaab8c.c) | `FUN_000aab8c` | 将调用转交给 FUN\_000aa5b8。 | 已注释 | — |
| [0xaaba4](0xaaba4.c) | `FUN_000aaba4` | 功能未能确认；函数体调用了 FUN\_000a9bf0。 | 待确认 | — |
| [0xaabe8](0xaabe8.c) | `FUN_000aabe8` | 功能未能确认；函数体调用了 FUN\_000a97e0。 | 待确认 | — |
| [0xaac20](0xaac20.c) | `FUN_000aac20` | 功能未能确认；函数体调用了 FUN\_000aa0f8。 | 待确认 | — |
| [0xaac64](0xaac64.c) | `FUN_000aac64` | 功能未能确认；函数体调用了 FUN\_000a9e58。 | 待确认 | — |
| [0xaaca8](0xaaca8.c) | `FUN_000aaca8` | 功能未能确认；函数体调用了 FUN\_000a99d8。 | 待确认 | — |
| [0xaad8c](0xaad8c.c) | `FUN_000aad8c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xaafa4](0xaafa4.c) | `FUN_000aafa4` | 功能未能确认；函数体调用了 FUN\_000aad8c。 | 待确认 | — |
| [0xaafe8](0xaafe8.c) | `FUN_000aafe8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xab280](0xab280.c) | `FUN_000ab280` | 功能未能确认；函数体调用了 FUN\_000aafe8。 | 待确认 | — |
| [0xab2c4](0xab2c4.c) | `FUN_000ab2c4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xab5ac](0xab5ac.c) | `FUN_000ab5ac` | 功能未能确认；函数体调用了 FUN\_000ab2c4。 | 待确认 | — |
| [0xab5f0](0xab5f0.c) | `FUN_000ab5f0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xab8d8](0xab8d8.c) | `FUN_000ab8d8` | 功能未能确认；函数体调用了 FUN\_000ab5f0。 | 待确认 | — |
| [0xab91c](0xab91c.c) | `FUN_000ab91c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xabbb0](0xabbb0.c) | `FUN_000abbb0` | 功能未能确认；函数体调用了 FUN\_000ab91c。 | 待确认 | — |
| [0xabbf4](0xabbf4.c) | `FUN_000abbf4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xabe84](0xabe84.c) | `FUN_000abe84` | 功能未能确认；函数体调用了 FUN\_000abbf4。 | 待确认 | — |
| [0xabec8](0xabec8.c) | `FUN_000abec8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xac198](0xac198.c) | `FUN_000ac198` | 功能未能确认；函数体调用了 FUN\_000abec8。 | 待确认 | — |
| [0xac1dc](0xac1dc.c) | `FUN_000ac1dc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xac544](0xac544.c) | `FUN_000ac544` | 功能未能确认；函数体调用了 FUN\_000ac1dc。 | 待确认 | — |
| [0xac588](0xac588.c) | `FUN_000ac588` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xac8f0](0xac8f0.c) | `FUN_000ac8f0` | 功能未能确认；函数体调用了 FUN\_000ac588。 | 待确认 | — |
| [0xac934](0xac934.c) | `FUN_000ac934` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xacc3c](0xacc3c.c) | `FUN_000acc3c` | 功能未能确认；函数体调用了 FUN\_000ac934。 | 待确认 | — |
| [0xacc80](0xacc80.c) | `FUN_000acc80` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xad1c8](0xad1c8.c) | `FUN_000ad1c8` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xad7dc](0xad7dc.c) | `FUN_000ad7dc` | 功能未能确认；函数体调用了 FUN\_000aa5b8。 | 待确认 | — |
| [0xad82c](0xad82c.c) | `FUN_000ad82c` | 功能未能确认；函数体调用了 FUN\_000a9514。 | 待确认 | — |
| [0xad87c](0xad87c.c) | `FUN_000ad87c` | 功能未能确认；函数体调用了 FUN\_000a9514。 | 待确认 | — |
| [0xad8d4](0xad8d4.c) | `FUN_000ad8d4` | 功能未能确认；函数体调用了 FUN\_000a9514。 | 待确认 | — |
| [0xad9dc](0xad9dc.c) | `FUN_000ad9dc` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xadd9c](0xadd9c.c) | `FUN_000add9c` | 功能未能确认；检查 uVar9 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xae1e8](0xae1e8.c) | `FUN_000ae1e8` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0xaec10](0xaec10.c) | `FUN_000aec10` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | — |
| [0xaed84](0xaed84.c) | `FUN_000aed84` | 功能未能确认；可见对 avpriv\_request\_sample、av\_fast\_padded\_malloc 的调用。 | 待确认 | — |
| [0xaf1d0](0xaf1d0.c) | `FUN_000af1d0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xaf3c0](0xaf3c0.c) | `FUN_000af3c0` | 功能未能确认；检查条件 param\_4 != 1。 | 待确认 | — |
| [0xaf498](0xaf498.c) | `FUN_000af498` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0xaf4f8](0xaf4f8.c) | `FUN_000af4f8` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0xaf618](0xaf618.c) | `FUN_000af618` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0xaf6ac](0xaf6ac.c) | `FUN_000af6ac` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0xaf76c](0xaf76c.c) | `FUN_000af76c` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0xaf988](0xaf988.c) | `FUN_000af988` | 功能未能确认；可见对 av\_packet\_get\_side\_data、memcpy 的调用。 | 待确认 | — |
| [0xb0098](0xb0098.c) | `FUN_000b0098` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xb0bf0](0xb0bf0.c) | `FUN_000b0bf0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb0c5c](0xb0c5c.c) | `FUN_000b0c5c` | 功能未能确认；可见对 VectorSignedToFloat、pow 的调用。 | 待确认 | — |
| [0xb0ec4](0xb0ec4.c) | `avcodec_descriptor_get` | 功能未能确认。 | 待确认 | — |
| [0xb0f08](0xb0f08.c) | `avcodec_descriptor_next` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xb0f3c](0xb0f3c.c) | `avcodec_descriptor_get_by_name` | 功能未能确认；可见对 avcodec\_descriptor\_next、strcmp 的调用。 | 待确认 | — |
| [0xb0f60](0xb0f60.c) | `FUN_000b0f60` | 功能未能确认。 | 待确认 | — |
| [0xb1134](0xb1134.c) | `FUN_000b1134` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb11ac](0xb11ac.c) | `FUN_000b11ac` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0xb18c0](0xb18c0.c) | `FUN_000b18c0` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xb22d0](0xb22d0.c) | `FUN_000b22d0` | 功能未能确认；可见对 av\_log、avpriv\_report\_missing\_feature 的调用。 | 待确认 | — |
| [0xb25fc](0xb25fc.c) | `FUN_000b25fc` | 功能未能确认；可见对 av\_log、av\_lzo1x\_decode 的调用。 | 待确认 | — |
| [0xb2a54](0xb2a54.c) | `avpriv_dca_convert_bitstream` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb2bac](0xb2bac.c) | `FUN_000b2bac` | 功能未能确认；可见对 avpriv\_dca\_convert\_bitstream 的调用。 | 待确认 | — |
| [0xb2e18](0xb2e18.c) | `FUN_000b2e18` | 功能未能确认；可见对 av\_log、VectorShiftRight 的调用。 | 待确认 | — |
| [0xbacac](0xbacac.c) | `FUN_000bacac` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xbadb0](0xbadb0.c) | `FUN_000badb0` | 功能未能确认。 | 待确认 | — |
| [0xbc410](0xbc410.c) | `FUN_000bc410` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbc560](0xbc560.c) | `FUN_000bc560` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xbc598](0xbc598.c) | `FUN_000bc598` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xbc778](0xbc778.c) | `FUN_000bc778` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xbc814](0xbc814.c) | `FUN_000bc814` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xbc918](0xbc918.c) | `FUN_000bc918` | 功能未能确认；可见对 SBORROW4、av\_memcpy\_backptr 的调用。 | 待确认 | — |
| [0xbca18](0xbca18.c) | `FUN_000bca18` | 功能未能确认；可见对 av\_memcpy\_backptr 的调用。 | 待确认 | — |
| [0xbcb20](0xbcb20.c) | `FUN_000bcb20` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0xbcd58](0xbcd58.c) | `avpriv_dirac_parse_sequence_header` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0xbe680](0xbe680.c) | `FUN_000be680` | 功能未能确认；检查 uVar6 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0xbe89c](0xbe89c.c) | `FUN_000be89c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbe95c](0xbe95c.c) | `FUN_000be95c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbeda8](0xbeda8.c) | `FUN_000beda8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbef2c](0xbef2c.c) | `FUN_000bef2c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbef80](0xbef80.c) | `FUN_000bef80` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbf220](0xbf220.c) | `FUN_000bf220` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xbf30c](0xbf30c.c) | `FUN_000bf30c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xbf3f8](0xbf3f8.c) | `FUN_000bf3f8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xbf4f8](0xbf4f8.c) | `FUN_000bf4f8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xbf544](0xbf544.c) | `FUN_000bf544` | 功能未能确认；检查条件 param\_4 &lt; 2。 | 待确认 | — |
| [0xbf77c](0xbf77c.c) | `FUN_000bf77c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xbf8a4](0xbf8a4.c) | `FUN_000bf8a4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xbfbb0](0xbfbb0.c) | `FUN_000bfbb0` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0xbfc2c](0xbfc2c.c) | `FUN_000bfc2c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0xbfc70](0xbfc70.c) | `FUN_000bfc70` | 功能未能确认；可见对 memcpy、av\_fast\_realloc 的调用。 | 待确认 | — |
| [0xc0004](0xc0004.c) | `FUN_000c0004` | 功能未能确认；检查 uVar4 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0xc025c](0xc025c.c) | `FUN_000c025c` | 功能未能确认；函数体调用了 FUN\_000c0004。 | 待确认 | — |
| [0xc052c](0xc052c.c) | `FUN_000c052c` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0xc08c0](0xc08c0.c) | `FUN_000c08c0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0xc0fa8](0xc0fa8.c) | `FUN_000c0fa8` | 功能未能确认；可见对 VectorShiftRight、av\_log 的调用。 | 待确认 | — |
| [0xc7ef0](0xc7ef0.c) | `FUN_000c7ef0` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0xc7f8c](0xc7f8c.c) | `FUN_000c7f8c` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0xc8028](0xc8028.c) | `FUN_000c8028` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0xc8284](0xc8284.c) | `FUN_000c8284` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0xc8330](0xc8330.c) | `FUN_000c8330` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0xc8550](0xc8550.c) | `FUN_000c8550` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xc87a4](0xc87a4.c) | `FUN_000c87a4` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xc8828](0xc8828.c) | `FUN_000c8828` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xc88d4](0xc88d4.c) | `FUN_000c88d4` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xc8958](0xc8958.c) | `FUN_000c8958` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xc8a04](0xc8a04.c) | `FUN_000c8a04` | 功能未能确认。 | 待确认 | — |
| [0xc8abc](0xc8abc.c) | `FUN_000c8abc` | 功能未能确认。 | 待确认 | — |
| [0xc8c04](0xc8c04.c) | `FUN_000c8c04` | 功能未能确认。 | 待确认 | — |
| [0xc8e68](0xc8e68.c) | `FUN_000c8e68` | 功能未能确认；检查 uVar5 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xc8f2c](0xc8f2c.c) | `FUN_000c8f2c` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xc9318](0xc9318.c) | `FUN_000c9318` | 功能未能确认；检查条件 param\_1 == 0x4d3。 | 待确认 | — |
| [0xc93a0](0xc93a0.c) | `avpriv_dnxhd_get_frame_size` | 功能未能确认；函数体调用了 FUN\_000c9318。 | 待确认 | — |
| [0xcb8d0](0xcb8d0.c) | `FUN_000cb8d0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xcb964](0xcb964.c) | `FUN_000cb964` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xcbb08](0xcbb08.c) | `FUN_000cbb08` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0xcbbac](0xcbbac.c) | `FUN_000cbbac` | 功能未能确认；可见对 memcpy、av\_frame\_ref 的调用。 | 待确认 | — |
| [0xcbe38](0xcbe38.c) | `FUN_000cbe38` | 功能未能确认；可见对 av\_malloc、memcpy 的调用。 | 待确认 | — |
| [0xcbea0](0xcbea0.c) | `FUN_000cbea0` | 功能未能确认；函数体调用了 FUN\_003e7f94。 | 待确认 | — |
| [0xcc3d8](0xcc3d8.c) | `FUN_000cc3d8` | 功能未能确认；检查 bVar2 与掩码 0x1f 按位与的结果是否为零。 | 待确认 | — |
| [0xcc558](0xcc558.c) | `avpriv_dv_frame_profile2` | 功能未能确认；检查 bVar2 与掩码 0x1f 按位与的结果是否为零。 | 待确认 | — |
| [0xcc55c](0xcc55c.c) | `av_dv_frame_profile` | 将调用转交给 FUN\_000cc3d8。 | 已注释 | — |
| [0xcc570](0xcc570.c) | `av_dv_codec_profile` | 功能未能确认；检查条件 param\_2 == 0x1e0。 | 待确认 | — |
| [0xcc628](0xcc628.c) | `FUN_000cc628` | 功能未能确认；可见对 memmove、memcpy 的调用。 | 待确认 | — |
| [0xcdea0](0xcdea0.c) | `FUN_000cdea0` | 功能未能确认；可见将 0 写入 param\_2 偏移 4 处的操作。 | 待确认 | — |
| [0xcdf84](0xcdf84.c) | `FUN_000cdf84` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xce27c](0xce27c.c) | `FUN_000ce27c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xcf0d0](0xcf0d0.c) | `FUN_000cf0d0` | 功能未能确认；检查条件 param\_8 == 0。 | 待确认 | — |
| [0xcf2a8](0xcf2a8.c) | `FUN_000cf2a8` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0xcfe50](0xcfe50.c) | `FUN_000cfe50` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0xd6444](0xd6444.c) | `FUN_000d6444` | 功能未能确认；检查 uVar29 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0xd673c](0xd673c.c) | `FUN_000d673c` | 功能未能确认。 | 待确认 | — |
| [0xd67c4](0xd67c4.c) | `FUN_000d67c4` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0xd7094](0xd7094.c) | `FUN_000d7094` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0xd8780](0xd8780.c) | `avpriv_do_elbg` | 功能未能确认；可见对 av\_malloc、CARRY4 的调用。 | 待确认 | — |
| [0xd9490](0xd9490.c) | `avpriv_init_elbg` | 功能未能确认；可见对 memcpy、av\_malloc 的调用。 | 待确认 | — |
| [0xd9630](0xd9630.c) | `FUN_000d9630` | 功能未能确认；可见对 av\_malloc、CARRY4 的调用。 | 待确认 | — |
| [0xd9b60](0xd9b60.c) | `FUN_000d9b60` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0xd9b90](0xd9b90.c) | `FUN_000d9b90` | 功能未能确认；检查 bVar2 与掩码 0xe 按位与的结果是否为零。 | 待确认 | — |
| [0xd9df4](0xd9df4.c) | `FUN_000d9df4` | 功能未能确认；检查 bVar2 与掩码 0xe 按位与的结果是否为零。 | 待确认 | — |
| [0xda0ec](0xda0ec.c) | `FUN_000da0ec` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xda118](0xda118.c) | `FUN_000da118` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xda308](0xda308.c) | `FUN_000da308` | 功能未能确认；可见对 av\_log、av\_buffer\_allocz 的调用。 | 待确认 | — |
| [0xdc5f8](0xdc5f8.c) | `FUN_000dc5f8` | 功能未能确认。 | 待确认 | — |
| [0xdd7a8](0xdd7a8.c) | `FUN_000dd7a8` | 功能未能确认；函数体调用了 FUN\_0023de14。 | 待确认 | — |
| [0xdda08](0xdda08.c) | `FUN_000dda08` | 功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。 | 待确认 | — |
| [0xdde98](0xdde98.c) | `FUN_000dde98` | 功能未能确认；可见对 memcpy、SQRT 的调用。 | 待确认 | — |
| [0xde510](0xde510.c) | `FUN_000de510` | 功能未能确认；可见对 av\_log、SBORROW4 的调用。 | 待确认 | — |
| [0xdff24](0xdff24.c) | `avpriv_exif_decode_ifd` | 功能未能确认；可见对 av\_malloc、snprintf 的调用。 | 待确认 | — |
| [0xe0148](0xe0148.c) | `FUN_000e0148` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0xe0230](0xe0230.c) | `FUN_000e0230` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 待确认 | — |
| [0xe02c0](0xe02c0.c) | `FUN_000e02c0` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0xe0b78](0xe0b78.c) | `FUN_000e0b78` | 功能未能确认；可见对 VectorShiftRight、av\_fast\_padded\_malloc 的调用。 | 待确认 | — |
| [0xe2384](0xe2384.c) | `FUN_000e2384` | 功能未能确认；可见对 VectorSignedToFloat、lrintf 的调用。 | 待确认 | — |
| [0xe2f3c](0xe2f3c.c) | `FUN_000e2f3c` | 功能未能确认；可见对 av\_log、avpriv\_report\_missing\_feature 的调用。 | 待确认 | — |
| [0xe31e0](0xe31e0.c) | `FUN_000e31e0` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 待确认 | — |
| [0xe32ac](0xe32ac.c) | `FUN_000e32ac` | 功能未能确认；可见对 av\_malloc、software\_udf 的调用。 | 待确认 | — |
| [0xe3634](0xe3634.c) | `FUN_000e3634` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xe39c0](0xe39c0.c) | `FUN_000e39c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xe3d24](0xe3d24.c) | `FUN_000e3d24` | 功能未能确认。 | 待确认 | — |
| [0xe3da4](0xe3da4.c) | `FUN_000e3da4` | 功能未能确认；函数体调用了 FUN\_000e3d24。 | 待确认 | — |
| [0xe3f18](0xe3f18.c) | `FUN_000e3f18` | 功能未能确认；函数体调用了 FUN\_000e3da4、FUN\_000e3d24。 | 待确认 | — |
| [0xe423c](0xe423c.c) | `FUN_000e423c` | 功能未能确认；函数体调用了 FUN\_000e3f18、FUN\_000e3da4。 | 待确认 | — |
| [0xe4290](0xe4290.c) | `FUN_000e4290` | 功能未能确认；函数体调用了 FUN\_000e3f18、FUN\_000e3da4。 | 待确认 | — |
| [0xe4348](0xe4348.c) | `FUN_000e4348` | 功能未能确认；函数体调用了 FUN\_000e4290、FUN\_000e3f18。 | 待确认 | — |
| [0xe43fc](0xe43fc.c) | `FUN_000e43fc` | 功能未能确认；函数体调用了 FUN\_000e4290、FUN\_000e3f18。 | 待确认 | — |
| [0xe44dc](0xe44dc.c) | `FUN_000e44dc` | 功能未能确认；函数体调用了 FUN\_000e4290、FUN\_000e3f18。 | 待确认 | — |
| [0xe46ec](0xe46ec.c) | `FUN_000e46ec` | 功能未能确认；函数体调用了 FUN\_000e44dc、FUN\_000e4290。 | 待确认 | — |
| [0xe489c](0xe489c.c) | `FUN_000e489c` | 功能未能确认；函数体调用了 FUN\_000e44dc、FUN\_000e4290。 | 待确认 | — |
| [0xe4a6c](0xe4a6c.c) | `FUN_000e4a6c` | 功能未能确认；函数体调用了 FUN\_000e489c、FUN\_000e46ec。 | 待确认 | — |
| [0xe4afc](0xe4afc.c) | `FUN_000e4afc` | 功能未能确认；函数体调用了 FUN\_000e489c、FUN\_000e46ec。 | 待确认 | — |
| [0xe4bc0](0xe4bc0.c) | `FUN_000e4bc0` | 功能未能确认；函数体调用了 FUN\_000e3f18、FUN\_000e3d24。 | 待确认 | — |
| [0xe4d7c](0xe4d7c.c) | `FUN_000e4d7c` | 功能未能确认；函数体调用了 FUN\_000e4a6c、FUN\_000e46ec。 | 待确认 | — |
| [0xe7168](0xe7168.c) | `FUN_000e7168` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xe748c](0xe748c.c) | `FUN_000e748c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xe784c](0xe784c.c) | `FUN_000e784c` | 功能未能确认。 | 待确认 | — |
| [0xe79e8](0xe79e8.c) | `FUN_000e79e8` | 功能未能确认；函数体调用了 FUN\_000e784c。 | 待确认 | — |
| [0xe7d10](0xe7d10.c) | `FUN_000e7d10` | 功能未能确认；函数体调用了 FUN\_000e79e8、FUN\_000e784c。 | 待确认 | — |
| [0xe848c](0xe848c.c) | `FUN_000e848c` | 功能未能确认；函数体调用了 FUN\_000e79e8、FUN\_000e784c。 | 待确认 | — |
| [0xe8b78](0xe8b78.c) | `FUN_000e8b78` | 功能未能确认；函数体调用了 FUN\_000e79e8、FUN\_000e784c。 | 待确认 | — |
| [0xe9c78](0xe9c78.c) | `FUN_000e9c78` | 功能未能确认；函数体调用了 FUN\_000e8b78、FUN\_000e79e8。 | 待确认 | — |
| [0xe9de0](0xe9de0.c) | `FUN_000e9de0` | 功能未能确认；函数体调用了 FUN\_000e8b78、FUN\_000e79e8。 | 待确认 | — |
| [0xebd58](0xebd58.c) | `FUN_000ebd58` | 功能未能确认；函数体调用了 FUN\_000e9de0、FUN\_000e8b78。 | 待确认 | — |
| [0xedabc](0xedabc.c) | `FUN_000edabc` | 功能未能确认；函数体调用了 FUN\_000e9de0、FUN\_000e8b78。 | 待确认 | — |
| [0xf080c](0xf080c.c) | `FUN_000f080c` | 功能未能确认；函数体调用了 FUN\_000edabc、FUN\_000e8b78。 | 待确认 | — |
| [0xf3888](0xf3888.c) | `FUN_000f3888` | 功能未能确认；函数体调用了 FUN\_000f080c、FUN\_000edabc。 | 待确认 | — |
| [0xf5ca8](0xf5ca8.c) | `FUN_000f5ca8` | 功能未能确认；可见对 av\_malloc 的调用。 | 待确认 | — |
| [0xf5d14](0xf5d14.c) | `FUN_000f5d14` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xf615c](0xf615c.c) | `FUN_000f615c` | 功能未能确认。 | 待确认 | — |
| [0xf6348](0xf6348.c) | `FUN_000f6348` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0xf642c](0xf642c.c) | `FUN_000f642c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xf66c0](0xf66c0.c) | `FUN_000f66c0` | 功能未能确认；可见对 LZCOUNT 的调用。 | 待确认 | — |
| [0xfa800](0xfa800.c) | `FUN_000fa800` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x224 处的操作。 | 待确认 | — |
| [0xfa8f8](0xfa8f8.c) | `FUN_000fa8f8` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0xfaba0](0xfaba0.c) | `FUN_000faba0` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0xfaec4](0xfaec4.c) | `FUN_000faec4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xfb4fc](0xfb4fc.c) | `FUN_000fb4fc` | 功能未能确认；可见对 av\_log、memcmp 的调用。 | 待确认 | — |
| [0xfbf30](0xfbf30.c) | `FUN_000fbf30` | 功能未能确认；可见对 av\_log、av\_crc\_get\_table 的调用。 | 待确认 | — |
| [0xfc354](0xfc354.c) | `FUN_000fc354` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xfc3cc](0xfc3cc.c) | `FUN_000fc3cc` | 功能未能确认；可见调用方 avpriv\_flac\_parse\_streaminfo。 | 待确认 | — |
| [0xfc3f0](0xfc3f0.c) | `FUN_000fc3f0` | 功能未能确认；可见对 av\_log、av\_get\_channel\_layout\_nb\_channels 的调用。 | 待确认 | — |
| [0xfc4f4](0xfc4f4.c) | `avpriv_flac_parse_streaminfo` | 功能未能确认；可见对 av\_log、av\_get\_channel\_layout\_nb\_channels 的调用。 | 待确认 | — |
| [0xfc4f8](0xfc4f8.c) | `avpriv_flac_is_extradata_valid` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0xfc4fc](0xfc4fc.c) | `FUN_000fc4fc` | 功能未能确认；可见对 av\_freep、av\_free 的调用。 | 待确认 | — |
| [0xfc52c](0xfc52c.c) | `FUN_000fc52c` | 功能未能确认；可见对 av\_log、SBORROW4 的调用。 | 待确认 | — |
| [0xfc82c](0xfc82c.c) | `FUN_000fc82c` | 功能未能确认；可见对 av\_fast\_realloc、memcpy 的调用。 | 待确认 | — |
| [0xfc8bc](0xfc8bc.c) | `FUN_000fc8bc` | 功能未能确认；可见对 av\_fifo\_size 的调用。 | 待确认 | — |
| [0xfc9b4](0xfc9b4.c) | `FUN_000fc9b4` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0xfca8c](0xfca8c.c) | `FUN_000fca8c` | 功能未能确认；函数体调用了 FUN\_000fc9b4。 | 待确认 | — |
| [0xfe588](0xfe588.c) | `FUN_000fe588` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0xfecf8](0xfecf8.c) | `FUN_000fecf8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xfee00](0xfee00.c) | `FUN_000fee00` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0xffed0](0xffed0.c) | `FUN_000ffed0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xfffd0](0xfffd0.c) | `FUN_000fffd0` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 待确认 | — |
| [0x1000c0](0x1000c0.c) | `FUN_001000c0` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x100134](0x100134.c) | `FUN_00100134` | 功能未能确认；可见对 av\_freep、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x100b64](0x100b64.c) | `FUN_00100b64` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x1023a4](0x1023a4.c) | `FUN_001023a4` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1027a8](0x1027a8.c) | `FUN_001027a8` | 功能未能确认；可见对 pthread\_cond\_broadcast、pthread\_join 的调用。 | 待确认 | — |
| [0x10282c](0x10282c.c) | `FUN_0010282c` | 功能未能确认；可见对 av\_log、av\_dict\_get 的调用。 | 待确认 | — |
| [0x102ca4](0x102ca4.c) | `FUN_00102ca4` | 功能未能确认；检查条件 param\_9 != 1。 | 待确认 | — |
| [0x102f7c](0x102f7c.c) | `FUN_00102f7c` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x1033cc](0x1033cc.c) | `FUN_001033cc` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x103574](0x103574.c) | `FUN_00103574` | 功能未能确认；可见对 av\_reallocp 的调用。 | 待确认 | — |
| [0x103cb0](0x103cb0.c) | `FUN_00103cb0` | 功能未能确认；可见对 memcpy、uncompress 的调用。 | 待确认 | — |
| [0x1041d0](0x1041d0.c) | `FUN_001041d0` | 功能未能确认；可见对 av\_log、CARRY4 的调用。 | 待确认 | — |
| [0x104e88](0x104e88.c) | `FUN_00104e88` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x1051a8](0x1051a8.c) | `FUN_001051a8` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x1054b8](0x1054b8.c) | `FUN_001054b8` | 功能未能确认。 | 待确认 | — |
| [0x105608](0x105608.c) | `FUN_00105608` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x105850](0x105850.c) | `FUN_00105850` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x10929c](0x10929c.c) | `FUN_0010929c` | 功能未能确认；可见对 av\_log、software\_udf 的调用。 | 待确认 | — |
| [0x10a53c](0x10a53c.c) | `FUN_0010a53c` | 功能未能确认；可见对 LZCOUNT、VectorShiftRight 的调用。 | 待确认 | — |
| [0x10aa6c](0x10aa6c.c) | `FUN_0010aa6c` | 功能未能确认；可见对 memmove、LZCOUNT 的调用。 | 待确认 | — |
| [0x10afa0](0x10afa0.c) | `FUN_0010afa0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x10b0b4](0x10b0b4.c) | `FUN_0010b0b4` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x10c9b0](0x10c9b0.c) | `FUN_0010c9b0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x10ddf0](0x10ddf0.c) | `FUN_0010ddf0` | 功能未能确认。 | 待确认 | — |
| [0x10e004](0x10e004.c) | `FUN_0010e004` | 功能未能确认；通过 param\_1 + 0xd10 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0010e260） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x10e284](0x10e284.c) | `FUN_0010e284` | 功能未能确认；检查条件 param\_3 == 2。 | 待确认 | — |
| [0x10e578](0x10e578.c) | `FUN_0010e578` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x10fc38](0x10fc38.c) | `FUN_0010fc38` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x10fe2c](0x10fe2c.c) | `FUN_0010fe2c` | 功能未能确认；可见对 av\_stereo3d\_create\_side\_data、av\_frame\_new\_side\_data 的调用。 | 待确认 | — |
| [0x110514](0x110514.c) | `FUN_00110514` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、av\_frame\_ref 的调用。 | 待确认 | — |
| [0x110604](0x110604.c) | `FUN_00110604` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x1106b0](0x1106b0.c) | `avpriv_h264_has_num_reorder_frames` | 功能未能确认。 | 待确认 | — |
| [0x1106bc](0x1106bc.c) | `FUN_001106bc` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get 的调用。 | 待确认 | — |
| [0x11078c](0x11078c.c) | `FUN_0011078c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1108e4](0x1108e4.c) | `FUN_001108e4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1109a4](0x1109a4.c) | `FUN_001109a4` | 功能未能确认；可见对 av\_fast\_padded\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x110b98](0x110b98.c) | `FUN_00110b98` | 功能未能确认；可见对 software\_udf、LZCOUNT 的调用。 | 待确认 | — |
| [0x111744](0x111744.c) | `FUN_00111744` | 功能未能确认；可见对 av\_freep、av\_buffer\_pool\_uninit 的调用。 | 待确认 | — |
| [0x11196c](0x11196c.c) | `FUN_0011196c` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0x111d08](0x111d08.c) | `FUN_00111d08` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0x112020](0x112020.c) | `FUN_00112020` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x112164](0x112164.c) | `FUN_00112164` | 功能未能确认；可见对 av\_packet\_get\_side\_data、SBORROW4 的调用。 | 待确认 | — |
| [0x112458](0x112458.c) | `FUN_00112458` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x112a30](0x112a30.c) | `FUN_00112a30` | 功能未能确认；可见将 0x80000000 写入 param\_1 偏移 0x89124 处的操作。 | 待确认 | — |
| [0x112e54](0x112e54.c) | `FUN_00112e54` | 功能未能确认；函数体调用了 FUN\_003e7d00、FUN\_003e7f94。 | 待确认 | — |
| [0x113058](0x113058.c) | `FUN_00113058` | 功能未能确认。 | 待确认 | — |
| [0x113090](0x113090.c) | `FUN_00113090` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x113208](0x113208.c) | `FUN_00113208` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x1133e0](0x1133e0.c) | `FUN_001133e0` | 功能未能确认；检查 uVar5 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x11347c](0x11347c.c) | `FUN_0011347c` | 功能未能确认；检查 uVar5 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x113518](0x113518.c) | `FUN_00113518` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0xf0c 处的操作。 | 待确认 | — |
| [0x113688](0x113688.c) | `FUN_00113688` | 功能未能确认；可见将 0xffff 写入 param\_1 偏移 0x1034 处的操作。 | 待确认 | — |
| [0x1143cc](0x1143cc.c) | `FUN_001143cc` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1144c8](0x1144c8.c) | `FUN_001144c8` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x114614](0x114614.c) | `FUN_00114614` | 功能未能确认；检查 uVar9 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x114760](0x114760.c) | `FUN_00114760` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x114988](0x114988.c) | `FUN_00114988` | 功能未能确认；检查 local\_158 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x114f64](0x114f64.c) | `FUN_00114f64` | 功能未能确认；检查 local\_158 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1154b0](0x1154b0.c) | `FUN_001154b0` | 功能未能确认；检查 local\_158 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x115b40](0x115b40.c) | `FUN_00115b40` | 功能未能确认。 | 待确认 | — |
| [0x115bf0](0x115bf0.c) | `FUN_00115bf0` | 功能未能确认；可见对 SUB168、av\_log 的调用。 | 待确认 | — |
| [0x119860](0x119860.c) | `FUN_00119860` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0xf0c 处的操作。 | 待确认 | — |
| [0x1199d0](0x1199d0.c) | `FUN_001199d0` | 功能未能确认；可见将 0xffff 写入 param\_1 偏移 0x1034 处的操作。 | 待确认 | — |
| [0x11a5bc](0x11a5bc.c) | `FUN_0011a5bc` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x11b858](0x11b858.c) | `FUN_0011b858` | 功能未能确认；可见对 LZCOUNT、av\_get\_picture\_type\_char 的调用。 | 待确认 | — |
| [0x11ef38](0x11ef38.c) | `FUN_0011ef38` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x11f080](0x11f080.c) | `FUN_0011f080` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x11f298](0x11f298.c) | `FUN_0011f298` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x11f44c](0x11f44c.c) | `FUN_0011f44c` | 功能未能确认；可见将 0 写入 iVar9 偏移 4 处的操作。 | 待确认 | — |
| [0x120b3c](0x120b3c.c) | `FUN_00120b3c` | 功能未能确认。 | 待确认 | — |
| [0x120cc8](0x120cc8.c) | `FUN_00120cc8` | 功能未能确认；可见对 SUB84、SUB82 的调用。 | 待确认 | — |
| [0x123e7c](0x123e7c.c) | `FUN_00123e7c` | 功能未能确认；可见对 SUB84、SUB85 的调用。 | 待确认 | — |
| [0x128f58](0x128f58.c) | `FUN_00128f58` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0012993e、0x00129ca6） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x129f4c](0x129f4c.c) | `FUN_00129f4c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0012a804、0x0012ab02） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x12ad94](0x12ad94.c) | `FUN_0012ad94` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0012b7b6、0x0012bad2） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x12bdd0](0x12bdd0.c) | `FUN_0012bdd0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0012c6cc、0x0012c9c4） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x12cc60](0x12cc60.c) | `FUN_0012cc60` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0012d65e、0x0012d9d2） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x12dcc0](0x12dcc0.c) | `FUN_0012dcc0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0012e62e、0x0012e94e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x12ebf0](0x12ebf0.c) | `FUN_0012ebf0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0012f132、0x0012f9d4） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x12fc84](0x12fc84.c) | `FUN_0012fc84` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00130a6e、0x0013066a） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x130d3c](0x130d3c.c) | `FUN_00130d3c` | 功能未能确认；检查 uVar11 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x13221e](0x13221e.c) | `FUN_0013221e` | 功能未能确认。 | 待确认 | — |
| [0x136cd8](0x136cd8.c) | `FUN_00136cd8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x138008](0x138008.c) | `FUN_00138008` | 功能未能确认；检查 uVar23 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x1390b0](0x1390b0.c) | `FUN_001390b0` | 功能未能确认；可见对 VectorAdd、CARRY4 的调用。 | 待确认 | — |
| [0x139110](0x139110.c) | `FUN_00139110` | 功能未能确认；可见对 av\_reallocp、memcpy 的调用。 | 待确认 | — |
| [0x1396dc](0x1396dc.c) | `FUN_001396dc` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x1396f4](0x1396f4.c) | `FUN_001396f4` | 功能未能确认；可见对 av\_log、software\_udf 的调用。 | 待确认 | — |
| [0x139930](0x139930.c) | `FUN_00139930` | 功能未能确认；可见对 avpriv\_find\_start\_code、LZCOUNT 的调用。 | 待确认 | — |
| [0x13a4e4](0x13a4e4.c) | `FUN_0013a4e4` | 功能未能确认；可见对 av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x13a544](0x13a544.c) | `FUN_0013a544` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x13a730](0x13a730.c) | `FUN_0013a730` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x13a774](0x13a774.c) | `FUN_0013a774` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x13a878](0x13a878.c) | `FUN_0013a878` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x13aaec](0x13aaec.c) | `FUN_0013aaec` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x13ac20](0x13ac20.c) | `FUN_0013ac20` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x13ad94](0x13ad94.c) | `FUN_0013ad94` | 功能未能确认；函数体调用了 FUN\_0013aaec、FUN\_0013ac20。 | 待确认 | — |
| [0x13af14](0x13af14.c) | `FUN_0013af14` | 功能未能确认；可见对 av\_log、av\_mallocz 的调用。 | 待确认 | — |
| [0x13c6c4](0x13c6c4.c) | `FUN_0013c6c4` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x13cff4](0x13cff4.c) | `FUN_0013cff4` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x13d268](0x13d268.c) | `FUN_0013d268` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x13d4f8](0x13d4f8.c) | `FUN_0013d4f8` | 功能未能确认；可见对 av\_log、memmove 的调用。 | 待确认 | — |
| [0x13d5e0](0x13d5e0.c) | `FUN_0013d5e0` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x13d98c](0x13d98c.c) | `FUN_0013d98c` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x13e0c8](0x13e0c8.c) | `FUN_0013e0c8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x13e248](0x13e248.c) | `FUN_0013e248` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x85c 处的操作。 | 待确认 | — |
| [0x13e310](0x13e310.c) | `FUN_0013e310` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x13e4c4](0x13e4c4.c) | `FUN_0013e4c4` | 功能未能确认；可见对 av\_log、memmove 的调用。 | 待确认 | — |
| [0x13f018](0x13f018.c) | `FUN_0013f018` | 功能未能确认；可见对 memcpy、LZCOUNT 的调用。 | 待确认 | — |
| [0x13f2fc](0x13f2fc.c) | `FUN_0013f2fc` | 功能未能确认；可见对 \_\_isoc99\_sscanf、av\_log 的调用。 | 待确认 | — |
| [0x13f424](0x13f424.c) | `FUN_0013f424` | 功能未能确认。 | 待确认 | — |
| [0x13f448](0x13f448.c) | `FUN_0013f448` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x1400b0](0x1400b0.c) | `FUN_001400b0` | 功能未能确认；根据 \*(undefined4 \*)(&amp;DAT\_0008953c + param\_1) 分派处理分支。 | 待确认 | — |
| [0x140190](0x140190.c) | `FUN_00140190` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x140430](0x140430.c) | `FUN_00140430` | 功能未能确认；可见将 0x2010400 写入 param\_1 偏移 0x66a2c 处的操作。 | 待确认 | — |
| [0x14071c](0x14071c.c) | `FUN_0014071c` | 功能未能确认；可见对 av\_pix\_fmt\_get\_chroma\_sub\_sample、av\_reduce 的调用。 | 待确认 | — |
| [0x140afc](0x140afc.c) | `FUN_00140afc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x140ce0](0x140ce0.c) | `FUN_00140ce0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10d0 处的操作。 | 待确认 | — |
| [0x141da8](0x141da8.c) | `FUN_00141da8` | 功能未能确认；函数体调用了 FUN\_001106bc、FUN\_002c2348。 | 待确认 | — |
| [0x141e44](0x141e44.c) | `FUN_00141e44` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x142638](0x142638.c) | `FUN_00142638` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x142c34](0x142c34.c) | `FUN_00142c34` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1439b4](0x1439b4.c) | `FUN_001439b4` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x145a5c](0x145a5c.c) | `FUN_00145a5c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x145ba8](0x145ba8.c) | `FUN_00145ba8` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x145cf8](0x145cf8.c) | `FUN_00145cf8` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x145e10](0x145e10.c) | `FUN_00145e10` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x145fc4](0x145fc4.c) | `FUN_00145fc4` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x146304](0x146304.c) | `FUN_00146304` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x146490](0x146490.c) | `FUN_00146490` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x1465f8](0x1465f8.c) | `FUN_001465f8` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x146850](0x146850.c) | `FUN_00146850` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x146cd0](0x146cd0.c) | `FUN_00146cd0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x146da8](0x146da8.c) | `FUN_00146da8` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x146ed4](0x146ed4.c) | `FUN_00146ed4` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x1470c8](0x1470c8.c) | `FUN_001470c8` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x147420](0x147420.c) | `FUN_00147420` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x147520](0x147520.c) | `FUN_00147520` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x147698](0x147698.c) | `FUN_00147698` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x1478cc](0x1478cc.c) | `FUN_001478cc` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x147d74](0x147d74.c) | `FUN_00147d74` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x147f48](0x147f48.c) | `FUN_00147f48` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x148250](0x148250.c) | `FUN_00148250` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1486aa](0x1486aa.c) | `FUN_001486aa` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x148734](0x148734.c) | `FUN_00148734` | 功能未能确认；检查 uVar5 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1488d0](0x1488d0.c) | `FUN_001488d0` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x148a44](0x148a44.c) | `FUN_00148a44` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x148cd8](0x148cd8.c) | `FUN_00148cd8` | 功能未能确认。 | 待确认 | — |
| [0x148e90](0x148e90.c) | `FUN_00148e90` | 功能未能确认。 | 待确认 | — |
| [0x149020](0x149020.c) | `FUN_00149020` | 功能未能确认。 | 待确认 | — |
| [0x1491b0](0x1491b0.c) | `FUN_001491b0` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x149320](0x149320.c) | `FUN_00149320` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x149460](0x149460.c) | `FUN_00149460` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x149694](0x149694.c) | `FUN_00149694` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x149900](0x149900.c) | `FUN_00149900` | 功能未能确认。 | 待确认 | — |
| [0x149bec](0x149bec.c) | `FUN_00149bec` | 功能未能确认。 | 待确认 | — |
| [0x149efc](0x149efc.c) | `FUN_00149efc` | 功能未能确认。 | 待确认 | — |
| [0x14a074](0x14a074.c) | `FUN_0014a074` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x14a2bc](0x14a2bc.c) | `FUN_0014a2bc` | 功能未能确认；检查 uVar2 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14a9f8](0x14a9f8.c) | `FUN_0014a9f8` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14aa8a](0x14aa8a.c) | `FUN_0014aa8a` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14ab30](0x14ab30.c) | `FUN_0014ab30` | 功能未能确认；检查 uVar6 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14ace4](0x14ace4.c) | `FUN_0014ace4` | 功能未能确认；检查 uVar2 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14ae6c](0x14ae6c.c) | `FUN_0014ae6c` | 功能未能确认；检查 uVar5 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14b2bc](0x14b2bc.c) | `FUN_0014b2bc` | 功能未能确认。 | 待确认 | — |
| [0x14b43c](0x14b43c.c) | `FUN_0014b43c` | 功能未能确认。 | 待确认 | — |
| [0x14b5bc](0x14b5bc.c) | `FUN_0014b5bc` | 功能未能确认；检查 uVar9 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14b760](0x14b760.c) | `FUN_0014b760` | 功能未能确认；检查 uVar6 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14b8d8](0x14b8d8.c) | `FUN_0014b8d8` | 功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14bb80](0x14bb80.c) | `FUN_0014bb80` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x14be4c](0x14be4c.c) | `FUN_0014be4c` | 功能未能确认。 | 待确认 | — |
| [0x14c140](0x14c140.c) | `FUN_0014c140` | 功能未能确认。 | 待确认 | — |
| [0x14c430](0x14c430.c) | `FUN_0014c430` | 功能未能确认。 | 待确认 | — |
| [0x14c7f4](0x14c7f4.c) | `FUN_0014c7f4` | 功能未能确认；检查 uVar2 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14cf30](0x14cf30.c) | `FUN_0014cf30` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14cfc2](0x14cfc2.c) | `FUN_0014cfc2` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14d068](0x14d068.c) | `FUN_0014d068` | 功能未能确认；检查 uVar6 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14d21c](0x14d21c.c) | `FUN_0014d21c` | 功能未能确认；检查 uVar2 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14d3a4](0x14d3a4.c) | `FUN_0014d3a4` | 功能未能确认；检查 uVar5 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14d7f4](0x14d7f4.c) | `FUN_0014d7f4` | 功能未能确认。 | 待确认 | — |
| [0x14d974](0x14d974.c) | `FUN_0014d974` | 功能未能确认。 | 待确认 | — |
| [0x14daf4](0x14daf4.c) | `FUN_0014daf4` | 功能未能确认；检查 uVar9 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14dc98](0x14dc98.c) | `FUN_0014dc98` | 功能未能确认；检查 uVar6 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14de10](0x14de10.c) | `FUN_0014de10` | 功能未能确认；检查 uVar3 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14e0b8](0x14e0b8.c) | `FUN_0014e0b8` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x14e384](0x14e384.c) | `FUN_0014e384` | 功能未能确认。 | 待确认 | — |
| [0x14e678](0x14e678.c) | `FUN_0014e678` | 功能未能确认。 | 待确认 | — |
| [0x14e968](0x14e968.c) | `FUN_0014e968` | 功能未能确认。 | 待确认 | — |
| [0x14ed2c](0x14ed2c.c) | `FUN_0014ed2c` | 功能未能确认；检查 uVar2 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x14f468](0x14f468.c) | `FUN_0014f468` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x14f4fa](0x14f4fa.c) | `FUN_0014f4fa` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x14f5a0](0x14f5a0.c) | `FUN_0014f5a0` | 功能未能确认；检查 uVar6 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x14f754](0x14f754.c) | `FUN_0014f754` | 功能未能确认；检查 uVar2 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x14f8dc](0x14f8dc.c) | `FUN_0014f8dc` | 功能未能确认；检查 uVar5 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x150020](0x150020.c) | `FUN_00150020` | 功能未能确认；检查 uVar9 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1501c4](0x1501c4.c) | `FUN_001501c4` | 功能未能确认；检查 uVar6 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x15033c](0x15033c.c) | `FUN_0015033c` | 功能未能确认；检查 uVar3 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1505e4](0x1505e4.c) | `FUN_001505e4` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1508b0](0x1508b0.c) | `FUN_001508b0` | 功能未能确认。 | 待确认 | — |
| [0x150ba4](0x150ba4.c) | `FUN_00150ba4` | 功能未能确认。 | 待确认 | — |
| [0x150e94](0x150e94.c) | `FUN_00150e94` | 功能未能确认。 | 待确认 | — |
| [0x151258](0x151258.c) | `FUN_00151258` | 功能未能确认；检查 uVar2 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x151994](0x151994.c) | `FUN_00151994` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x151a26](0x151a26.c) | `FUN_00151a26` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x151acc](0x151acc.c) | `FUN_00151acc` | 功能未能确认；检查 uVar6 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x151c80](0x151c80.c) | `FUN_00151c80` | 功能未能确认；检查 uVar2 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x151e08](0x151e08.c) | `FUN_00151e08` | 功能未能确认；检查 uVar5 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x15254c](0x15254c.c) | `FUN_0015254c` | 功能未能确认；检查 uVar9 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x1526f0](0x1526f0.c) | `FUN_001526f0` | 功能未能确认；检查 uVar6 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x152868](0x152868.c) | `FUN_00152868` | 功能未能确认；检查 uVar3 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x152b10](0x152b10.c) | `FUN_00152b10` | 功能未能确认；检查 uVar4 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x152ddc](0x152ddc.c) | `FUN_00152ddc` | 功能未能确认。 | 待确认 | — |
| [0x1530d0](0x1530d0.c) | `FUN_001530d0` | 功能未能确认。 | 待确认 | — |
| [0x1533c0](0x1533c0.c) | `FUN_001533c0` | 功能未能确认。 | 待确认 | — |
| [0x1538e0](0x1538e0.c) | `FUN_001538e0` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x153b84](0x153b84.c) | `FUN_00153b84` | 功能未能确认。 | 待确认 | — |
| [0x153c38](0x153c38.c) | `FUN_00153c38` | 功能未能确认。 | 待确认 | — |
| [0x153f48](0x153f48.c) | `FUN_00153f48` | 功能未能确认；检查 uVar12 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1542b4](0x1542b4.c) | `FUN_001542b4` | 功能未能确认；检查 uVar24 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x154578](0x154578.c) | `FUN_00154578` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1546bc](0x1546bc.c) | `FUN_001546bc` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x154764](0x154764.c) | `FUN_00154764` | 功能未能确认；函数体调用了 FUN\_00154578、FUN\_00153f48。 | 待确认 | — |
| [0x15482c](0x15482c.c) | `FUN_0015482c` | 功能未能确认；函数体调用了 FUN\_001546bc、FUN\_001542b4。 | 待确认 | — |
| [0x154898](0x154898.c) | `FUN_00154898` | 功能未能确认；函数体调用了 FUN\_00154578、FUN\_00153f48。 | 待确认 | — |
| [0x154a94](0x154a94.c) | `FUN_00154a94` | 功能未能确认；函数体调用了 FUN\_00154578、FUN\_00153f48。 | 待确认 | — |
| [0x154ea0](0x154ea0.c) | `FUN_00154ea0` | 功能未能确认。 | 待确认 | — |
| [0x155240](0x155240.c) | `FUN_00155240` | 功能未能确认；检查 uVar13 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x155618](0x155618.c) | `FUN_00155618` | 功能未能确认；检查 uVar14 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x155920](0x155920.c) | `FUN_00155920` | 功能未能确认；检查 uVar2 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x155b00](0x155b00.c) | `FUN_00155b00` | 功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x155bc0](0x155bc0.c) | `FUN_00155bc0` | 功能未能确认；函数体调用了 FUN\_00155920、FUN\_00155240。 | 待确认 | — |
| [0x155c88](0x155c88.c) | `FUN_00155c88` | 功能未能确认；函数体调用了 FUN\_00155b00、FUN\_00155618。 | 待确认 | — |
| [0x155cf4](0x155cf4.c) | `FUN_00155cf4` | 功能未能确认；函数体调用了 FUN\_00155920、FUN\_00155240。 | 待确认 | — |
| [0x155ef0](0x155ef0.c) | `FUN_00155ef0` | 功能未能确认；函数体调用了 FUN\_00155920、FUN\_00155240。 | 待确认 | — |
| [0x1562fc](0x1562fc.c) | `FUN_001562fc` | 功能未能确认。 | 待确认 | — |
| [0x156554](0x156554.c) | `FUN_00156554` | 功能未能确认。 | 待确认 | — |
| [0x156678](0x156678.c) | `FUN_00156678` | 功能未能确认；检查 uVar13 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x156a50](0x156a50.c) | `FUN_00156a50` | 功能未能确认；检查 uVar14 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x156d58](0x156d58.c) | `FUN_00156d58` | 功能未能确认；检查 uVar2 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x156f38](0x156f38.c) | `FUN_00156f38` | 功能未能确认；检查 uVar3 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x156ff8](0x156ff8.c) | `FUN_00156ff8` | 功能未能确认；函数体调用了 FUN\_00156d58、FUN\_00156678。 | 待确认 | — |
| [0x1570c0](0x1570c0.c) | `FUN_001570c0` | 功能未能确认；函数体调用了 FUN\_00156f38、FUN\_00156a50。 | 待确认 | — |
| [0x15712c](0x15712c.c) | `FUN_0015712c` | 功能未能确认；函数体调用了 FUN\_00156d58、FUN\_00156678。 | 待确认 | — |
| [0x157328](0x157328.c) | `FUN_00157328` | 功能未能确认；函数体调用了 FUN\_00156d58、FUN\_00156678。 | 待确认 | — |
| [0x157784](0x157784.c) | `FUN_00157784` | 功能未能确认；检查 uVar13 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x157b5c](0x157b5c.c) | `FUN_00157b5c` | 功能未能确认；检查 uVar14 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x157e64](0x157e64.c) | `FUN_00157e64` | 功能未能确认；检查 uVar2 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x158044](0x158044.c) | `FUN_00158044` | 功能未能确认；检查 uVar3 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x158104](0x158104.c) | `FUN_00158104` | 功能未能确认；函数体调用了 FUN\_00157e64、FUN\_00157784。 | 待确认 | — |
| [0x1581cc](0x1581cc.c) | `FUN_001581cc` | 功能未能确认；函数体调用了 FUN\_00158044、FUN\_00157b5c。 | 待确认 | — |
| [0x158238](0x158238.c) | `FUN_00158238` | 功能未能确认；函数体调用了 FUN\_00157e64、FUN\_00157784。 | 待确认 | — |
| [0x158434](0x158434.c) | `FUN_00158434` | 功能未能确认；函数体调用了 FUN\_00157e64、FUN\_00157784。 | 待确认 | — |
| [0x158890](0x158890.c) | `FUN_00158890` | 功能未能确认；检查 uVar13 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x158c68](0x158c68.c) | `FUN_00158c68` | 功能未能确认；检查 uVar14 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x158f70](0x158f70.c) | `FUN_00158f70` | 功能未能确认；检查 uVar2 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x159150](0x159150.c) | `FUN_00159150` | 功能未能确认；检查 uVar3 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x159210](0x159210.c) | `FUN_00159210` | 功能未能确认；函数体调用了 FUN\_00158f70、FUN\_00158890。 | 待确认 | — |
| [0x1592d8](0x1592d8.c) | `FUN_001592d8` | 功能未能确认；函数体调用了 FUN\_00159150、FUN\_00158c68。 | 待确认 | — |
| [0x159344](0x159344.c) | `FUN_00159344` | 功能未能确认；函数体调用了 FUN\_00158f70、FUN\_00158890。 | 待确认 | — |
| [0x159540](0x159540.c) | `FUN_00159540` | 功能未能确认；函数体调用了 FUN\_00158f70、FUN\_00158890。 | 待确认 | — |
| [0x159a54](0x159a54.c) | `FUN_00159a54` | 功能未能确认。 | 待确认 | — |
| [0x159b0c](0x159b0c.c) | `FUN_00159b0c` | 功能未能确认。 | 待确认 | — |
| [0x159c20](0x159c20.c) | `FUN_00159c20` | 功能未能确认。 | 待确认 | — |
| [0x159d10](0x159d10.c) | `FUN_00159d10` | 功能未能确认。 | 待确认 | — |
| [0x159e28](0x159e28.c) | `FUN_00159e28` | 功能未能确认。 | 待确认 | — |
| [0x159f28](0x159f28.c) | `FUN_00159f28` | 功能未能确认。 | 待确认 | — |
| [0x159fc4](0x159fc4.c) | `FUN_00159fc4` | 功能未能确认。 | 待确认 | — |
| [0x15a774](0x15a774.c) | `FUN_0015a774` | 功能未能确认。 | 待确认 | — |
| [0x15a8e0](0x15a8e0.c) | `FUN_0015a8e0` | 功能未能确认。 | 待确认 | — |
| [0x15a9c4](0x15a9c4.c) | `FUN_0015a9c4` | 功能未能确认。 | 待确认 | — |
| [0x15aaa8](0x15aaa8.c) | `FUN_0015aaa8` | 功能未能确认。 | 待确认 | — |
| [0x15ab8c](0x15ab8c.c) | `FUN_0015ab8c` | 功能未能确认。 | 待确认 | — |
| [0x15ad38](0x15ad38.c) | `FUN_0015ad38` | 功能未能确认。 | 待确认 | — |
| [0x15af54](0x15af54.c) | `FUN_0015af54` | 功能未能确认。 | 待确认 | — |
| [0x15b01c](0x15b01c.c) | `FUN_0015b01c` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x15b104](0x15b104.c) | `FUN_0015b104` | 功能未能确认；函数体调用了 FUN\_0015b01c。 | 待确认 | — |
| [0x15b118](0x15b118.c) | `FUN_0015b118` | 功能未能确认。 | 待确认 | — |
| [0x15b1c4](0x15b1c4.c) | `FUN_0015b1c4` | 功能未能确认。 | 待确认 | — |
| [0x15b2d4](0x15b2d4.c) | `FUN_0015b2d4` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x15b430](0x15b430.c) | `FUN_0015b430` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x15b71c](0x15b71c.c) | `FUN_0015b71c` | 功能未能确认；函数体调用了 FUN\_0015b01c。 | 待确认 | — |
| [0x15b754](0x15b754.c) | `FUN_0015b754` | 功能未能确认；函数体调用了 FUN\_0015b01c。 | 待确认 | — |
| [0x15b780](0x15b780.c) | `FUN_0015b780` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x15bce8](0x15bce8.c) | `FUN_0015bce8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15be04](0x15be04.c) | `FUN_0015be04` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15bf28](0x15bf28.c) | `FUN_0015bf28` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15c150](0x15c150.c) | `FUN_0015c150` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15c2b0](0x15c2b0.c) | `FUN_0015c2b0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15c3f4](0x15c3f4.c) | `FUN_0015c3f4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15c834](0x15c834.c) | `FUN_0015c834` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15cc4c](0x15cc4c.c) | `FUN_0015cc4c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15d0e4](0x15d0e4.c) | `FUN_0015d0e4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15d540](0x15d540.c) | `FUN_0015d540` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15d940](0x15d940.c) | `FUN_0015d940` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x15dbf4](0x15dbf4.c) | `FUN_0015dbf4` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x15dfbc](0x15dfbc.c) | `FUN_0015dfbc` | 功能未能确认。 | 待确认 | — |
| [0x15e1dc](0x15e1dc.c) | `FUN_0015e1dc` | 功能未能确认。 | 待确认 | — |
| [0x15e4f4](0x15e4f4.c) | `FUN_0015e4f4` | 功能未能确认。 | 待确认 | — |
| [0x15e67c](0x15e67c.c) | `FUN_0015e67c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x15f548](0x15f548.c) | `FUN_0015f548` | 功能未能确认。 | 待确认 | — |
| [0x15f5d0](0x15f5d0.c) | `FUN_0015f5d0` | 功能未能确认。 | 待确认 | — |
| [0x15f6d0](0x15f6d0.c) | `FUN_0015f6d0` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x15f8bc](0x15f8bc.c) | `FUN_0015f8bc` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x15fde4](0x15fde4.c) | `FUN_0015fde4` | 功能未能确认。 | 待确认 | — |
| [0x15feec](0x15feec.c) | `FUN_0015feec` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x160068](0x160068.c) | `FUN_00160068` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x160080](0x160080.c) | `FUN_00160080` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16039c](0x16039c.c) | `FUN_0016039c` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x160674](0x160674.c) | `FUN_00160674` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x160bf4](0x160bf4.c) | `FUN_00160bf4` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x160c40](0x160c40.c) | `FUN_00160c40` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x1612a8](0x1612a8.c) | `FUN_001612a8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x161410](0x161410.c) | `FUN_00161410` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x161680](0x161680.c) | `FUN_00161680` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x161c04](0x161c04.c) | `FUN_00161c04` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x16210c](0x16210c.c) | `FUN_0016210c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x1625ec](0x1625ec.c) | `FUN_001625ec` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x162b08](0x162b08.c) | `FUN_00162b08` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x163480](0x163480.c) | `FUN_00163480` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x163d58](0x163d58.c) | `FUN_00163d58` | 功能未能确认。 | 待确认 | — |
| [0x163ebc](0x163ebc.c) | `FUN_00163ebc` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x1649a8](0x1649a8.c) | `FUN_001649a8` | 功能未能确认。 | 待确认 | — |
| [0x164b0c](0x164b0c.c) | `FUN_00164b0c` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x1655f8](0x1655f8.c) | `FUN_001655f8` | 功能未能确认。 | 待确认 | — |
| [0x16575c](0x16575c.c) | `FUN_0016575c` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x165de4](0x165de4.c) | `FUN_00165de4` | 功能未能确认。 | 待确认 | — |
| [0x166098](0x166098.c) | `FUN_00166098` | 功能未能确认。 | 待确认 | — |
| [0x166ce4](0x166ce4.c) | `FUN_00166ce4` | 功能未能确认。 | 待确认 | — |
| [0x166fec](0x166fec.c) | `FUN_00166fec` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x16737c](0x16737c.c) | `FUN_0016737c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x167f80](0x167f80.c) | `FUN_00167f80` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1683a8](0x1683a8.c) | `FUN_001683a8` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x168864](0x168864.c) | `FUN_00168864` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x168b04](0x168b04.c) | `FUN_00168b04` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x16908c](0x16908c.c) | `FUN_0016908c` | 功能未能确认。 | 待确认 | — |
| [0x169f30](0x169f30.c) | `FUN_00169f30` | 功能未能确认；函数体调用了 FUN\_0015b01c。 | 待确认 | — |
| [0x169f68](0x169f68.c) | `FUN_00169f68` | 功能未能确认；函数体调用了 FUN\_0015b01c。 | 待确认 | — |
| [0x169fa8](0x169fa8.c) | `FUN_00169fa8` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x169fc0](0x169fc0.c) | `FUN_00169fc0` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16a0e8](0x16a0e8.c) | `FUN_0016a0e8` | 功能未能确认。 | 待确认 | — |
| [0x16a214](0x16a214.c) | `FUN_0016a214` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16a400](0x16a400.c) | `FUN_0016a400` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16a5ec](0x16a5ec.c) | `FUN_0016a5ec` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16a7d8](0x16a7d8.c) | `FUN_0016a7d8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16aba4](0x16aba4.c) | `FUN_0016aba4` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16af70](0x16af70.c) | `FUN_0016af70` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16b7d4](0x16b7d4.c) | `FUN_0016b7d4` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16b824](0x16b824.c) | `FUN_0016b824` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16b874](0x16b874.c) | `FUN_0016b874` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16b8c4](0x16b8c4.c) | `FUN_0016b8c4` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16b914](0x16b914.c) | `FUN_0016b914` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16b968](0x16b968.c) | `FUN_0016b968` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16b9bc](0x16b9bc.c) | `FUN_0016b9bc` | 功能未能确认；函数体调用了 FUN\_0015feec。 | 待确认 | — |
| [0x16bb64](0x16bb64.c) | `FUN_0016bb64` | 功能未能确认。 | 待确认 | — |
| [0x16bbec](0x16bbec.c) | `FUN_0016bbec` | 功能未能确认。 | 待确认 | — |
| [0x16bcec](0x16bcec.c) | `FUN_0016bcec` | 功能未能确认。 | 待确认 | — |
| [0x16bd74](0x16bd74.c) | `FUN_0016bd74` | 功能未能确认。 | 待确认 | — |
| [0x16be74](0x16be74.c) | `FUN_0016be74` | 功能未能确认。 | 待确认 | — |
| [0x16befc](0x16befc.c) | `FUN_0016befc` | 功能未能确认。 | 待确认 | — |
| [0x16c5f0](0x16c5f0.c) | `FUN_0016c5f0` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16ca30](0x16ca30.c) | `FUN_0016ca30` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x16d05c](0x16d05c.c) | `FUN_0016d05c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16d194](0x16d194.c) | `FUN_0016d194` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16d2cc](0x16d2cc.c) | `FUN_0016d2cc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16d404](0x16d404.c) | `FUN_0016d404` | 功能未能确认；函数体调用了 FUN\_0015b430。 | 待确认 | — |
| [0x16d444](0x16d444.c) | `FUN_0016d444` | 功能未能确认；函数体调用了 FUN\_0015b2d4。 | 待确认 | — |
| [0x16d484](0x16d484.c) | `FUN_0016d484` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16ef3c](0x16ef3c.c) | `FUN_0016ef3c` | 功能未能确认。 | 待确认 | — |
| [0x16f0c4](0x16f0c4.c) | `FUN_0016f0c4` | 功能未能确认。 | 待确认 | — |
| [0x16f24c](0x16f24c.c) | `FUN_0016f24c` | 功能未能确认。 | 待确认 | — |
| [0x16f5cc](0x16f5cc.c) | `FUN_0016f5cc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16f82c](0x16f82c.c) | `FUN_0016f82c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16fa8c](0x16fa8c.c) | `FUN_0016fa8c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16fcec](0x16fcec.c) | `FUN_0016fcec` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16fe24](0x16fe24.c) | `FUN_0016fe24` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16ff5c](0x16ff5c.c) | `FUN_0016ff5c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x170094](0x170094.c) | `FUN_00170094` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x170178](0x170178.c) | `FUN_00170178` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x17025c](0x17025c.c) | `FUN_0017025c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x170340](0x170340.c) | `FUN_00170340` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1705c8](0x1705c8.c) | `FUN_001705c8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x170828](0x170828.c) | `FUN_00170828` | 功能未能确认。 | 待确认 | — |
| [0x171ce0](0x171ce0.c) | `FUN_00171ce0` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x172140](0x172140.c) | `FUN_00172140` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1721bc](0x1721bc.c) | `FUN_001721bc` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x172238](0x172238.c) | `FUN_00172238` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1722b4](0x1722b4.c) | `FUN_001722b4` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x172330](0x172330.c) | `FUN_00172330` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1723ac](0x1723ac.c) | `FUN_001723ac` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x172584](0x172584.c) | `FUN_00172584` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x172600](0x172600.c) | `FUN_00172600` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x17267c](0x17267c.c) | `FUN_0017267c` | 功能未能确认。 | 待确认 | — |
| [0x172a84](0x172a84.c) | `FUN_00172a84` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x172b20](0x172b20.c) | `FUN_00172b20` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x172bbc](0x172bbc.c) | `FUN_00172bbc` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x172e14](0x172e14.c) | `FUN_00172e14` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1730e4](0x1730e4.c) | `FUN_001730e4` | 功能未能确认。 | 待确认 | — |
| [0x1731c8](0x1731c8.c) | `FUN_001731c8` | 功能未能确认。 | 待确认 | — |
| [0x1732ac](0x1732ac.c) | `FUN_001732ac` | 功能未能确认。 | 待确认 | — |
| [0x173390](0x173390.c) | `FUN_00173390` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x173480](0x173480.c) | `FUN_00173480` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x173588](0x173588.c) | `FUN_00173588` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x173774](0x173774.c) | `FUN_00173774` | 功能未能确认；检查 uVar5 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1739f0](0x1739f0.c) | `FUN_001739f0` | 功能未能确认；检查 uVar10 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x173e28](0x173e28.c) | `FUN_00173e28` | 功能未能确认；函数体调用了 FUN\_00173588。 | 待确认 | — |
| [0x173e60](0x173e60.c) | `FUN_00173e60` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1740ac](0x1740ac.c) | `FUN_001740ac` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1743b0](0x1743b0.c) | `FUN_001743b0` | 功能未能确认；检查 uVar11 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x174854](0x174854.c) | `FUN_00174854` | 功能未能确认；函数体调用了 FUN\_00173390。 | 待确认 | — |
| [0x1748a0](0x1748a0.c) | `FUN_001748a0` | 功能未能确认；函数体调用了 FUN\_00173390。 | 待确认 | — |
| [0x174910](0x174910.c) | `FUN_00174910` | 功能未能确认；函数体调用了 FUN\_00173480。 | 待确认 | — |
| [0x17498c](0x17498c.c) | `FUN_0017498c` | 功能未能确认；函数体调用了 FUN\_00173480。 | 待确认 | — |
| [0x174b7c](0x174b7c.c) | `FUN_00174b7c` | 功能未能确认；函数体调用了 FUN\_001739f0。 | 待确认 | — |
| [0x174e24](0x174e24.c) | `FUN_00174e24` | 功能未能确认；函数体调用了 FUN\_001743b0。 | 待确认 | — |
| [0x174e40](0x174e40.c) | `FUN_00174e40` | 功能未能确认；函数体调用了 FUN\_00173e60。 | 待确认 | — |
| [0x174e78](0x174e78.c) | `FUN_00174e78` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x174f68](0x174f68.c) | `FUN_00174f68` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x175090](0x175090.c) | `FUN_00175090` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1751b0](0x1751b0.c) | `FUN_001751b0` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1753b4](0x1753b4.c) | `FUN_001753b4` | 功能未能确认；检查 uVar8 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x17565c](0x17565c.c) | `FUN_0017565c` | 功能未能确认；检查 uVar14 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x175aa4](0x175aa4.c) | `FUN_00175aa4` | 功能未能确认；函数体调用了 FUN\_001751b0。 | 待确认 | — |
| [0x175aec](0x175aec.c) | `FUN_00175aec` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x175d44](0x175d44.c) | `FUN_00175d44` | 功能未能确认；检查 uVar6 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x17607c](0x17607c.c) | `FUN_0017607c` | 功能未能确认；检查 uVar11 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x176550](0x176550.c) | `FUN_00176550` | 功能未能确认；函数体调用了 FUN\_00174f68。 | 待确认 | — |
| [0x1765c8](0x1765c8.c) | `FUN_001765c8` | 功能未能确认；函数体调用了 FUN\_00174f68。 | 待确认 | — |
| [0x176674](0x176674.c) | `FUN_00176674` | 功能未能确认；函数体调用了 FUN\_00175090。 | 待确认 | — |
| [0x176784](0x176784.c) | `FUN_00176784` | 功能未能确认；函数体调用了 FUN\_00175090。 | 待确认 | — |
| [0x176afc](0x176afc.c) | `FUN_00176afc` | 功能未能确认；函数体调用了 FUN\_0017565c。 | 待确认 | — |
| [0x176b1c](0x176b1c.c) | `FUN_00176b1c` | 功能未能确认。 | 待确认 | — |
| [0x176c08](0x176c08.c) | `FUN_00176c08` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x176d48](0x176d48.c) | `FUN_00176d48` | 功能未能确认。 | 待确认 | — |
| [0x177630](0x177630.c) | `FUN_00177630` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x1777f4](0x1777f4.c) | `FUN_001777f4` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x1779dc](0x1779dc.c) | `FUN_001779dc` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x177bc4](0x177bc4.c) | `FUN_00177bc4` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x177db0](0x177db0.c) | `FUN_00177db0` | 功能未能确认；函数体调用了 FUN\_0017607c。 | 待确认 | — |
| [0x177fc0](0x177fc0.c) | `FUN_00177fc0` | 功能未能确认；函数体调用了 FUN\_001753b4、FUN\_0017565c。 | 待确认 | — |
| [0x178178](0x178178.c) | `FUN_00178178` | 功能未能确认；函数体调用了 FUN\_00175aec。 | 待确认 | — |
| [0x1781bc](0x1781bc.c) | `FUN_001781bc` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1782e4](0x1782e4.c) | `FUN_001782e4` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x178404](0x178404.c) | `FUN_00178404` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x178608](0x178608.c) | `FUN_00178608` | 功能未能确认；检查 uVar8 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1788b0](0x1788b0.c) | `FUN_001788b0` | 功能未能确认；检查 uVar14 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x178d8c](0x178d8c.c) | `FUN_00178d8c` | 功能未能确认；函数体调用了 FUN\_00178404。 | 待确认 | — |
| [0x178dd4](0x178dd4.c) | `FUN_00178dd4` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x17902c](0x17902c.c) | `FUN_0017902c` | 功能未能确认；检查 uVar6 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x179364](0x179364.c) | `FUN_00179364` | 功能未能确认；检查 uVar14 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1798e0](0x1798e0.c) | `FUN_001798e0` | 功能未能确认；函数体调用了 FUN\_001781bc。 | 待确认 | — |
| [0x179958](0x179958.c) | `FUN_00179958` | 功能未能确认；函数体调用了 FUN\_001781bc。 | 待确认 | — |
| [0x1799cc](0x1799cc.c) | `FUN_001799cc` | 功能未能确认；函数体调用了 FUN\_001782e4。 | 待确认 | — |
| [0x179adc](0x179adc.c) | `FUN_00179adc` | 功能未能确认；函数体调用了 FUN\_001782e4。 | 待确认 | — |
| [0x179da4](0x179da4.c) | `FUN_00179da4` | 功能未能确认；函数体调用了 FUN\_001788b0。 | 待确认 | — |
| [0x179dc4](0x179dc4.c) | `FUN_00179dc4` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x17a438](0x17a438.c) | `FUN_0017a438` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x17a5fc](0x17a5fc.c) | `FUN_0017a5fc` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x17a7e4](0x17a7e4.c) | `FUN_0017a7e4` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x17a9cc](0x17a9cc.c) | `FUN_0017a9cc` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x17abb8](0x17abb8.c) | `FUN_0017abb8` | 功能未能确认；函数体调用了 FUN\_00179364。 | 待确认 | — |
| [0x17adc8](0x17adc8.c) | `FUN_0017adc8` | 功能未能确认；函数体调用了 FUN\_00178608、FUN\_001788b0。 | 待确认 | — |
| [0x17af80](0x17af80.c) | `FUN_0017af80` | 功能未能确认；函数体调用了 FUN\_00178dd4。 | 待确认 | — |
| [0x17afc4](0x17afc4.c) | `FUN_0017afc4` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17b0ec](0x17b0ec.c) | `FUN_0017b0ec` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17b20c](0x17b20c.c) | `FUN_0017b20c` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17b410](0x17b410.c) | `FUN_0017b410` | 功能未能确认；检查 uVar8 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17b6b8](0x17b6b8.c) | `FUN_0017b6b8` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17bacc](0x17bacc.c) | `FUN_0017bacc` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17bd24](0x17bd24.c) | `FUN_0017bd24` | 功能未能确认；检查 uVar6 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17c05c](0x17c05c.c) | `FUN_0017c05c` | 功能未能确认；检查 uVar5 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17c4ec](0x17c4ec.c) | `FUN_0017c4ec` | 功能未能确认；函数体调用了 FUN\_0017afc4。 | 待确认 | — |
| [0x17c564](0x17c564.c) | `FUN_0017c564` | 功能未能确认；函数体调用了 FUN\_0017afc4。 | 待确认 | — |
| [0x17c5d8](0x17c5d8.c) | `FUN_0017c5d8` | 功能未能确认；函数体调用了 FUN\_0017b0ec。 | 待确认 | — |
| [0x17c6e8](0x17c6e8.c) | `FUN_0017c6e8` | 功能未能确认；函数体调用了 FUN\_0017b0ec。 | 待确认 | — |
| [0x17c9cc](0x17c9cc.c) | `FUN_0017c9cc` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x17d040](0x17d040.c) | `FUN_0017d040` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x17d204](0x17d204.c) | `FUN_0017d204` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x17d3ec](0x17d3ec.c) | `FUN_0017d3ec` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x17d5d4](0x17d5d4.c) | `FUN_0017d5d4` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x17d7c0](0x17d7c0.c) | `FUN_0017d7c0` | 功能未能确认；函数体调用了 FUN\_0017c05c。 | 待确认 | — |
| [0x17d9d4](0x17d9d4.c) | `FUN_0017d9d4` | 功能未能确认；函数体调用了 FUN\_0017b410、FUN\_0017b6b8。 | 待确认 | — |
| [0x17db8c](0x17db8c.c) | `FUN_0017db8c` | 功能未能确认；函数体调用了 FUN\_0017bacc。 | 待确认 | — |
| [0x17dbd0](0x17dbd0.c) | `FUN_0017dbd0` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17dcf8](0x17dcf8.c) | `FUN_0017dcf8` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17de18](0x17de18.c) | `FUN_0017de18` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17e01c](0x17e01c.c) | `FUN_0017e01c` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17e274](0x17e274.c) | `FUN_0017e274` | 功能未能确认；函数体调用了 FUN\_0017dbd0。 | 待确认 | — |
| [0x17e2e8](0x17e2e8.c) | `FUN_0017e2e8` | 功能未能确认；函数体调用了 FUN\_0017dbd0。 | 待确认 | — |
| [0x17e35c](0x17e35c.c) | `FUN_0017e35c` | 功能未能确认；函数体调用了 FUN\_0017dcf8。 | 待确认 | — |
| [0x17e468](0x17e468.c) | `FUN_0017e468` | 功能未能确认；函数体调用了 FUN\_0017dcf8。 | 待确认 | — |
| [0x17e574](0x17e574.c) | `FUN_0017e574` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17e6b8](0x17e6b8.c) | `FUN_0017e6b8` | 功能未能确认；函数体调用了 FUN\_0017e01c。 | 待确认 | — |
| [0x17e6fc](0x17e6fc.c) | `FUN_0017e6fc` | 功能未能确认；检查 uVar5 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17eb40](0x17eb40.c) | `FUN_0017eb40` | 功能未能确认；函数体调用了 FUN\_0017e6fc。 | 待确认 | — |
| [0x17eba0](0x17eba0.c) | `FUN_0017eba0` | 功能未能确认；检查 uVar4 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17efc4](0x17efc4.c) | `FUN_0017efc4` | 功能未能确认；检查 uVar9 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17f6cc](0x17f6cc.c) | `FUN_0017f6cc` | 功能未能确认；检查 uVar4 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17fa3c](0x17fa3c.c) | `FUN_0017fa3c` | 功能未能确认；函数体调用了 FUN\_0017f6cc。 | 待确认 | — |
| [0x17fa84](0x17fa84.c) | `FUN_0017fa84` | 功能未能确认；检查 uVar4 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x17fdf4](0x17fdf4.c) | `FUN_0017fdf4` | 功能未能确认；检查 uVar5 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x1801a8](0x1801a8.c) | `FUN_001801a8` | 功能未能确认；函数体调用了 FUN\_0017fdf4。 | 待确认 | — |
| [0x180208](0x180208.c) | `FUN_00180208` | 功能未能确认；检查 uVar5 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x1805cc](0x1805cc.c) | `FUN_001805cc` | 功能未能确认；检查 uVar5 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x180810](0x180810.c) | `FUN_00180810` | 功能未能确认；函数体调用了 FUN\_001805cc。 | 待确认 | — |
| [0x180840](0x180840.c) | `FUN_00180840` | 功能未能确认；检查 uVar5 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x180a84](0x180a84.c) | `FUN_00180a84` | 功能未能确认；函数体调用了 FUN\_00180840、FUN\_0017fa84。 | 待确认 | — |
| [0x180ff8](0x180ff8.c) | `FUN_00180ff8` | 功能未能确认；函数体调用了 FUN\_00180840、FUN\_00174e78。 | 待确认 | — |
| [0x18119c](0x18119c.c) | `FUN_0018119c` | 功能未能确认；函数体调用了 FUN\_00180840、FUN\_00174e78。 | 待确认 | — |
| [0x181340](0x181340.c) | `FUN_00181340` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x181500](0x181500.c) | `FUN_00181500` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x1816c8](0x1816c8.c) | `FUN_001816c8` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x181890](0x181890.c) | `FUN_00181890` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x181a5c](0x181a5c.c) | `FUN_00181a5c` | 功能未能确认；函数体调用了 FUN\_00180840、FUN\_0017fa84。 | 待确认 | — |
| [0x181dc8](0x181dc8.c) | `FUN_00181dc8` | 功能未能确认；检查 uVar8 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x182394](0x182394.c) | `FUN_00182394` | 功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x1825a4](0x1825a4.c) | `FUN_001825a4` | 功能未能确认；函数体调用了 FUN\_00182394。 | 待确认 | — |
| [0x1825e0](0x1825e0.c) | `FUN_001825e0` | 功能未能确认；检查 uVar8 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x1827d0](0x1827d0.c) | `FUN_001827d0` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_001825e0。 | 待确认 | — |
| [0x18291c](0x18291c.c) | `FUN_0018291c` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_001825e0。 | 待确认 | — |
| [0x182a68](0x182a68.c) | `FUN_00182a68` | 功能未能确认；函数体调用了 FUN\_001825e0。 | 待确认 | — |
| [0x182a80](0x182a80.c) | `FUN_00182a80` | 功能未能确认；检查 uVar5 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x182bb0](0x182bb0.c) | `FUN_00182bb0` | 功能未能确认；函数体调用了 FUN\_00182a80、FUN\_001825e0。 | 待确认 | — |
| [0x182f5c](0x182f5c.c) | `FUN_00182f5c` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x183108](0x183108.c) | `FUN_00183108` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x1832b0](0x1832b0.c) | `FUN_001832b0` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x183458](0x183458.c) | `FUN_00183458` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x183600](0x183600.c) | `FUN_00183600` | 功能未能确认；函数体调用了 FUN\_00182a80。 | 待确认 | — |
| [0x183798](0x183798.c) | `FUN_00183798` | 功能未能确认；函数体调用了 FUN\_00182a80。 | 待确认 | — |
| [0x183848](0x183848.c) | `FUN_00183848` | 功能未能确认；函数体调用了 FUN\_00182a80。 | 待确认 | — |
| [0x1839e0](0x1839e0.c) | `FUN_001839e0` | 功能未能确认；检查 uVar23 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x183d80](0x183d80.c) | `FUN_00183d80` | 功能未能确认；函数体调用了 FUN\_0017dbd0、FUN\_001839e0。 | 待确认 | — |
| [0x183e00](0x183e00.c) | `FUN_00183e00` | 功能未能确认；函数体调用了 FUN\_0017dbd0、FUN\_001839e0。 | 待确认 | — |
| [0x183e7c](0x183e7c.c) | `FUN_00183e7c` | 功能未能确认；函数体调用了 FUN\_001839e0。 | 待确认 | — |
| [0x183e94](0x183e94.c) | `FUN_00183e94` | 功能未能确认；检查 uVar7 与掩码 0xffffc000 按位与的结果是否为零。 | 待确认 | — |
| [0x184108](0x184108.c) | `FUN_00184108` | 功能未能确认；函数体调用了 FUN\_0017dbd0、FUN\_00183e94。 | 待确认 | — |
| [0x1841c8](0x1841c8.c) | `FUN_001841c8` | 功能未能确认；函数体调用了 FUN\_0017dbd0、FUN\_00183e94。 | 待确认 | — |
| [0x18427c](0x18427c.c) | `FUN_0018427c` | 功能未能确认；函数体调用了 FUN\_0017dbd0、FUN\_00183e94。 | 待确认 | — |
| [0x18433c](0x18433c.c) | `FUN_0018433c` | 功能未能确认；函数体调用了 FUN\_0017dbd0、FUN\_00183e94。 | 待确认 | — |
| [0x18449c](0x18449c.c) | `FUN_0018449c` | 功能未能确认；函数体调用了 FUN\_00183e94。 | 待确认 | — |
| [0x184584](0x184584.c) | `FUN_00184584` | 功能未能确认；函数体调用了 FUN\_0017c05c。 | 待确认 | — |
| [0x184a20](0x184a20.c) | `FUN_00184a20` | 功能未能确认；函数体调用了 FUN\_0017b6b8。 | 待确认 | — |
| [0x184a84](0x184a84.c) | `FUN_00184a84` | 功能未能确认；函数体调用了 FUN\_00184a20。 | 待确认 | — |
| [0x184aa0](0x184aa0.c) | `FUN_00184aa0` | 功能未能确认；函数体调用了 FUN\_0017b20c。 | 待确认 | — |
| [0x184ae8](0x184ae8.c) | `FUN_00184ae8` | 功能未能确认；函数体调用了 FUN\_0017b410。 | 待确认 | — |
| [0x184b30](0x184b30.c) | `FUN_00184b30` | 功能未能确认；检查 uVar8 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x184d20](0x184d20.c) | `FUN_00184d20` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184b30。 | 待确认 | — |
| [0x184e6c](0x184e6c.c) | `FUN_00184e6c` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184b30。 | 待确认 | — |
| [0x184fb8](0x184fb8.c) | `FUN_00184fb8` | 功能未能确认；函数体调用了 FUN\_00184b30。 | 待确认 | — |
| [0x184fd0](0x184fd0.c) | `FUN_00184fd0` | 功能未能确认；检查 uVar5 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x185100](0x185100.c) | `FUN_00185100` | 功能未能确认；函数体调用了 FUN\_00184fd0、FUN\_00184b30。 | 待确认 | — |
| [0x1854ac](0x1854ac.c) | `FUN_001854ac` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x185658](0x185658.c) | `FUN_00185658` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x185800](0x185800.c) | `FUN_00185800` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x1859a8](0x1859a8.c) | `FUN_001859a8` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x185b50](0x185b50.c) | `FUN_00185b50` | 功能未能确认；函数体调用了 FUN\_00184fd0。 | 待确认 | — |
| [0x185ce8](0x185ce8.c) | `FUN_00185ce8` | 功能未能确认；函数体调用了 FUN\_00184fd0。 | 待确认 | — |
| [0x185d98](0x185d98.c) | `FUN_00185d98` | 功能未能确认；函数体调用了 FUN\_00184fd0。 | 待确认 | — |
| [0x185f30](0x185f30.c) | `FUN_00185f30` | 功能未能确认；检查 uVar23 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1862d0](0x1862d0.c) | `FUN_001862d0` | 功能未能确认；函数体调用了 FUN\_0017afc4、FUN\_00185f30。 | 待确认 | — |
| [0x186350](0x186350.c) | `FUN_00186350` | 功能未能确认；函数体调用了 FUN\_0017afc4、FUN\_00185f30。 | 待确认 | — |
| [0x1863cc](0x1863cc.c) | `FUN_001863cc` | 功能未能确认；函数体调用了 FUN\_00185f30。 | 待确认 | — |
| [0x1863e4](0x1863e4.c) | `FUN_001863e4` | 功能未能确认；检查 uVar7 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x186658](0x186658.c) | `FUN_00186658` | 功能未能确认；函数体调用了 FUN\_0017afc4、FUN\_001863e4。 | 待确认 | — |
| [0x186718](0x186718.c) | `FUN_00186718` | 功能未能确认；函数体调用了 FUN\_0017afc4、FUN\_001863e4。 | 待确认 | — |
| [0x1867cc](0x1867cc.c) | `FUN_001867cc` | 功能未能确认；函数体调用了 FUN\_0017afc4、FUN\_001863e4。 | 待确认 | — |
| [0x18688c](0x18688c.c) | `FUN_0018688c` | 功能未能确认；函数体调用了 FUN\_0017afc4、FUN\_001863e4。 | 待确认 | — |
| [0x1869ec](0x1869ec.c) | `FUN_001869ec` | 功能未能确认；函数体调用了 FUN\_001863e4。 | 待确认 | — |
| [0x186ad4](0x186ad4.c) | `FUN_00186ad4` | 功能未能确认；函数体调用了 FUN\_00179364。 | 待确认 | — |
| [0x186b40](0x186b40.c) | `FUN_00186b40` | 功能未能确认；检查 uVar12 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x186fbc](0x186fbc.c) | `FUN_00186fbc` | 功能未能确认；函数体调用了 FUN\_001788b0。 | 待确认 | — |
| [0x187020](0x187020.c) | `FUN_00187020` | 功能未能确认；函数体调用了 FUN\_00186fbc。 | 待确认 | — |
| [0x18703c](0x18703c.c) | `FUN_0018703c` | 功能未能确认；函数体调用了 FUN\_00178608。 | 待确认 | — |
| [0x187084](0x187084.c) | `FUN_00187084` | 功能未能确认；检查 uVar11 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1872c4](0x1872c4.c) | `FUN_001872c4` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_00187084。 | 待确认 | — |
| [0x1873dc](0x1873dc.c) | `FUN_001873dc` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_00187084。 | 待确认 | — |
| [0x1874f4](0x1874f4.c) | `FUN_001874f4` | 功能未能确认；函数体调用了 FUN\_00187084。 | 待确认 | — |
| [0x18750c](0x18750c.c) | `FUN_0018750c` | 功能未能确认；检查 uVar5 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x18763c](0x18763c.c) | `FUN_0018763c` | 功能未能确认；函数体调用了 FUN\_0018750c、FUN\_00187084。 | 待确认 | — |
| [0x1877f8](0x1877f8.c) | `FUN_001877f8` | 功能未能确认；函数体调用了 FUN\_0018750c、FUN\_00187084。 | 待确认 | — |
| [0x1879ac](0x1879ac.c) | `FUN_001879ac` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x187b58](0x187b58.c) | `FUN_00187b58` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x187d00](0x187d00.c) | `FUN_00187d00` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x187ea8](0x187ea8.c) | `FUN_00187ea8` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x188050](0x188050.c) | `FUN_00188050` | 功能未能确认；函数体调用了 FUN\_0018750c。 | 待确认 | — |
| [0x1881e8](0x1881e8.c) | `FUN_001881e8` | 功能未能确认；函数体调用了 FUN\_0018750c。 | 待确认 | — |
| [0x188298](0x188298.c) | `FUN_00188298` | 功能未能确认；函数体调用了 FUN\_0018750c。 | 待确认 | — |
| [0x188430](0x188430.c) | `FUN_00188430` | 功能未能确认；检查 uVar8 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1888a0](0x1888a0.c) | `FUN_001888a0` | 功能未能确认；函数体调用了 FUN\_001781bc、FUN\_00188430。 | 待确认 | — |
| [0x188920](0x188920.c) | `FUN_00188920` | 功能未能确认；函数体调用了 FUN\_001781bc、FUN\_00188430。 | 待确认 | — |
| [0x18899c](0x18899c.c) | `FUN_0018899c` | 功能未能确认；函数体调用了 FUN\_00188430。 | 待确认 | — |
| [0x1889b4](0x1889b4.c) | `FUN_001889b4` | 功能未能确认；检查 uVar7 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x188c28](0x188c28.c) | `FUN_00188c28` | 功能未能确认；函数体调用了 FUN\_001781bc、FUN\_001889b4。 | 待确认 | — |
| [0x188ce8](0x188ce8.c) | `FUN_00188ce8` | 功能未能确认；函数体调用了 FUN\_001781bc、FUN\_001889b4。 | 待确认 | — |
| [0x188d9c](0x188d9c.c) | `FUN_00188d9c` | 功能未能确认；函数体调用了 FUN\_001781bc、FUN\_001889b4。 | 待确认 | — |
| [0x188e5c](0x188e5c.c) | `FUN_00188e5c` | 功能未能确认；函数体调用了 FUN\_001781bc、FUN\_001889b4。 | 待确认 | — |
| [0x188fbc](0x188fbc.c) | `FUN_00188fbc` | 功能未能确认；函数体调用了 FUN\_001889b4。 | 待确认 | — |
| [0x1890a4](0x1890a4.c) | `FUN_001890a4` | 功能未能确认；函数体调用了 FUN\_0017607c。 | 待确认 | — |
| [0x18953c](0x18953c.c) | `FUN_0018953c` | 功能未能确认；函数体调用了 FUN\_0017565c。 | 待确认 | — |
| [0x1895a0](0x1895a0.c) | `FUN_001895a0` | 功能未能确认；函数体调用了 FUN\_0018953c。 | 待确认 | — |
| [0x1895bc](0x1895bc.c) | `FUN_001895bc` | 功能未能确认；函数体调用了 FUN\_001753b4。 | 待确认 | — |
| [0x189604](0x189604.c) | `FUN_00189604` | 功能未能确认；检查 uVar10 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x18981c](0x18981c.c) | `FUN_0018981c` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189604。 | 待确认 | — |
| [0x189934](0x189934.c) | `FUN_00189934` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189604。 | 待确认 | — |
| [0x189a4c](0x189a4c.c) | `FUN_00189a4c` | 功能未能确认；函数体调用了 FUN\_00189604。 | 待确认 | — |
| [0x189a64](0x189a64.c) | `FUN_00189a64` | 功能未能确认；检查 uVar5 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x189b94](0x189b94.c) | `FUN_00189b94` | 功能未能确认；函数体调用了 FUN\_00189a64、FUN\_00189604。 | 待确认 | — |
| [0x189d50](0x189d50.c) | `FUN_00189d50` | 功能未能确认；函数体调用了 FUN\_00189a64、FUN\_00189604。 | 待确认 | — |
| [0x189f04](0x189f04.c) | `FUN_00189f04` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18a0b0](0x18a0b0.c) | `FUN_0018a0b0` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18a258](0x18a258.c) | `FUN_0018a258` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18a400](0x18a400.c) | `FUN_0018a400` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18a5a8](0x18a5a8.c) | `FUN_0018a5a8` | 功能未能确认；函数体调用了 FUN\_00189a64。 | 待确认 | — |
| [0x18a740](0x18a740.c) | `FUN_0018a740` | 功能未能确认；函数体调用了 FUN\_00189a64。 | 待确认 | — |
| [0x18a7f0](0x18a7f0.c) | `FUN_0018a7f0` | 功能未能确认；函数体调用了 FUN\_00189a64。 | 待确认 | — |
| [0x18a988](0x18a988.c) | `FUN_0018a988` | 功能未能确认；检查 uVar8 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x18ad50](0x18ad50.c) | `FUN_0018ad50` | 功能未能确认；函数体调用了 FUN\_00174f68、FUN\_0018a988。 | 待确认 | — |
| [0x18add0](0x18add0.c) | `FUN_0018add0` | 功能未能确认；函数体调用了 FUN\_00174f68、FUN\_0018a988。 | 待确认 | — |
| [0x18ae4c](0x18ae4c.c) | `FUN_0018ae4c` | 功能未能确认；函数体调用了 FUN\_0018a988。 | 待确认 | — |
| [0x18ae64](0x18ae64.c) | `FUN_0018ae64` | 功能未能确认；检查 uVar7 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x18b0d8](0x18b0d8.c) | `FUN_0018b0d8` | 功能未能确认；函数体调用了 FUN\_00174f68、FUN\_0018ae64。 | 待确认 | — |
| [0x18b198](0x18b198.c) | `FUN_0018b198` | 功能未能确认；函数体调用了 FUN\_00174f68、FUN\_0018ae64。 | 待确认 | — |
| [0x18b24c](0x18b24c.c) | `FUN_0018b24c` | 功能未能确认；函数体调用了 FUN\_00174f68、FUN\_0018ae64。 | 待确认 | — |
| [0x18b30c](0x18b30c.c) | `FUN_0018b30c` | 功能未能确认；函数体调用了 FUN\_00174f68、FUN\_0018ae64。 | 待确认 | — |
| [0x18b46c](0x18b46c.c) | `FUN_0018b46c` | 功能未能确认；函数体调用了 FUN\_0018ae64。 | 待确认 | — |
| [0x18b924](0x18b924.c) | `FUN_0018b924` | 功能未能确认。 | 待确认 | — |
| [0x18bc70](0x18bc70.c) | `FUN_0018bc70` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189604。 | 待确认 | — |
| [0x18bcac](0x18bcac.c) | `FUN_0018bcac` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18bd7c](0x18bd7c.c) | `FUN_0018bd7c` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18be4c](0x18be4c.c) | `FUN_0018be4c` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18bf1c](0x18bf1c.c) | `FUN_0018bf1c` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189a64。 | 待确认 | — |
| [0x18c170](0x18c170.c) | `FUN_0018c170` | 功能未能确认；函数体调用了 FUN\_00182a80、FUN\_001825e0。 | 待确认 | — |
| [0x18c234](0x18c234.c) | `FUN_0018c234` | 功能未能确认；函数体调用了 FUN\_00182a80、FUN\_001825e0。 | 待确认 | — |
| [0x18c318](0x18c318.c) | `FUN_0018c318` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_001825e0。 | 待确认 | — |
| [0x18c354](0x18c354.c) | `FUN_0018c354` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x18c424](0x18c424.c) | `FUN_0018c424` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x18c4f4](0x18c4f4.c) | `FUN_0018c4f4` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x18c5c4](0x18c5c4.c) | `FUN_0018c5c4` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_00182a80。 | 待确认 | — |
| [0x18c818](0x18c818.c) | `FUN_0018c818` | 功能未能确认；函数体调用了 FUN\_00184fd0、FUN\_00184b30。 | 待确认 | — |
| [0x18c8dc](0x18c8dc.c) | `FUN_0018c8dc` | 功能未能确认；函数体调用了 FUN\_00184fd0、FUN\_00184b30。 | 待确认 | — |
| [0x18c9c0](0x18c9c0.c) | `FUN_0018c9c0` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184b30。 | 待确认 | — |
| [0x18c9fc](0x18c9fc.c) | `FUN_0018c9fc` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x18cacc](0x18cacc.c) | `FUN_0018cacc` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x18cb9c](0x18cb9c.c) | `FUN_0018cb9c` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x18cc6c](0x18cc6c.c) | `FUN_0018cc6c` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184fd0。 | 待确认 | — |
| [0x18cec0](0x18cec0.c) | `FUN_0018cec0` | 功能未能确认；函数体调用了 FUN\_0018750c、FUN\_00187084。 | 待确认 | — |
| [0x18d060](0x18d060.c) | `FUN_0018d060` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_00187084。 | 待确认 | — |
| [0x18d09c](0x18d09c.c) | `FUN_0018d09c` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x18d16c](0x18d16c.c) | `FUN_0018d16c` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x18d23c](0x18d23c.c) | `FUN_0018d23c` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x18d30c](0x18d30c.c) | `FUN_0018d30c` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_0018750c。 | 待确认 | — |
| [0x18d560](0x18d560.c) | `FUN_0018d560` | 功能未能确认；函数体调用了 FUN\_001743b0。 | 待确认 | — |
| [0x18d5cc](0x18d5cc.c) | `FUN_0018d5cc` | 功能未能确认；函数体调用了 FUN\_001740ac。 | 待确认 | — |
| [0x18d638](0x18d638.c) | `FUN_0018d638` | 功能未能确认；检查 uVar12 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x18d9c0](0x18d9c0.c) | `FUN_0018d9c0` | 功能未能确认；函数体调用了 FUN\_001739f0。 | 待确认 | — |
| [0x18da24](0x18da24.c) | `FUN_0018da24` | 功能未能确认；函数体调用了 FUN\_0018d9c0。 | 待确认 | — |
| [0x18da40](0x18da40.c) | `FUN_0018da40` | 功能未能确认；函数体调用了 FUN\_00173774。 | 待确认 | — |
| [0x18da88](0x18da88.c) | `FUN_0018da88` | 功能未能确认；函数体调用了 FUN\_0018da40。 | 待确认 | — |
| [0x18dab8](0x18dab8.c) | `FUN_0018dab8` | 功能未能确认；检查 uVar12 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x18df8c](0x18df8c.c) | `FUN_0018df8c` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018dab8。 | 待确认 | — |
| [0x18e020](0x18e020.c) | `FUN_0018e020` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018dab8。 | 待确认 | — |
| [0x18e0b0](0x18e0b0.c) | `FUN_0018e0b0` | 功能未能确认；函数体调用了 FUN\_0018dab8。 | 待确认 | — |
| [0x18e0c8](0x18e0c8.c) | `FUN_0018e0c8` | 功能未能确认；检查 uVar5 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x18e490](0x18e490.c) | `FUN_0018e490` | 功能未能确认；函数体调用了 FUN\_0018e0c8、FUN\_0018dab8。 | 待确认 | — |
| [0x18e574](0x18e574.c) | `FUN_0018e574` | 功能未能确认；函数体调用了 FUN\_0018e0c8、FUN\_0018dab8。 | 待确认 | — |
| [0x18e658](0x18e658.c) | `FUN_0018e658` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x18e738](0x18e738.c) | `FUN_0018e738` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x18e818](0x18e818.c) | `FUN_0018e818` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x18e8f4](0x18e8f4.c) | `FUN_0018e8f4` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x18e9d0](0x18e9d0.c) | `FUN_0018e9d0` | 功能未能确认；函数体调用了 FUN\_0018e0c8。 | 待确认 | — |
| [0x18eaa0](0x18eaa0.c) | `FUN_0018eaa0` | 功能未能确认；函数体调用了 FUN\_0018e0c8。 | 待确认 | — |
| [0x18eafc](0x18eafc.c) | `FUN_0018eafc` | 功能未能确认；函数体调用了 FUN\_0018e0c8。 | 待确认 | — |
| [0x18ebcc](0x18ebcc.c) | `FUN_0018ebcc` | 功能未能确认；检查 uVar11 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x18ef84](0x18ef84.c) | `FUN_0018ef84` | 功能未能确认；函数体调用了 FUN\_00173390、FUN\_0018ebcc。 | 待确认 | — |
| [0x18efdc](0x18efdc.c) | `FUN_0018efdc` | 功能未能确认；函数体调用了 FUN\_00173390、FUN\_0018ebcc。 | 待确认 | — |
| [0x18f034](0x18f034.c) | `FUN_0018f034` | 功能未能确认；函数体调用了 FUN\_0018ebcc。 | 待确认 | — |
| [0x18f04c](0x18f04c.c) | `FUN_0018f04c` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x18f134](0x18f134.c) | `FUN_0018f134` | 功能未能确认；函数体调用了 FUN\_0018f04c、FUN\_0018ebcc。 | 待确认 | — |
| [0x18f2f8](0x18f2f8.c) | `FUN_0018f2f8` | 功能未能确认；函数体调用了 FUN\_00173390、FUN\_0018f04c。 | 待确认 | — |
| [0x18f3d8](0x18f3d8.c) | `FUN_0018f3d8` | 功能未能确认；函数体调用了 FUN\_00173390、FUN\_0018f04c。 | 待确认 | — |
| [0x18f4b8](0x18f4b8.c) | `FUN_0018f4b8` | 功能未能确认；函数体调用了 FUN\_00173390、FUN\_0018f04c。 | 待确认 | — |
| [0x18f598](0x18f598.c) | `FUN_0018f598` | 功能未能确认；函数体调用了 FUN\_00173390、FUN\_0018f04c。 | 待确认 | — |
| [0x18f744](0x18f744.c) | `FUN_0018f744` | 功能未能确认；函数体调用了 FUN\_0018f04c。 | 待确认 | — |
| [0x18fb1c](0x18fb1c.c) | `FUN_0018fb1c` | 功能未能确认；函数体调用了 FUN\_0018e0c8、FUN\_0018dab8。 | 待确认 | — |
| [0x1907b0](0x1907b0.c) | `FUN_001907b0` | 功能未能确认；函数体调用了 FUN\_0017b20c。 | 待确认 | — |
| [0x1907f4](0x1907f4.c) | `FUN_001907f4` | 功能未能确认；函数体调用了 FUN\_0017de18。 | 待确认 | — |
| [0x19085c](0x19085c.c) | `FUN_0019085c` | 功能未能确认。 | 待确认 | — |
| [0x191074](0x191074.c) | `FUN_00191074` | 功能未能确认。 | 待确认 | — |
| [0x1912cc](0x1912cc.c) | `FUN_001912cc` | 功能未能确认。 | 待确认 | — |
| [0x191680](0x191680.c) | `FUN_00191680` | 功能未能确认。 | 待确认 | — |
| [0x191a34](0x191a34.c) | `FUN_00191a34` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x191b30](0x191b30.c) | `FUN_00191b30` | 功能未能确认。 | 待确认 | — |
| [0x191ee4](0x191ee4.c) | `FUN_00191ee4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x191fe0](0x191fe0.c) | `FUN_00191fe0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1920dc](0x1920dc.c) | `FUN_001920dc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1921d8](0x1921d8.c) | `FUN_001921d8` | 功能未能确认。 | 待确认 | — |
| [0x1923e8](0x1923e8.c) | `FUN_001923e8` | 功能未能确认。 | 待确认 | — |
| [0x1924d4](0x1924d4.c) | `FUN_001924d4` | 功能未能确认。 | 待确认 | — |
| [0x1925c0](0x1925c0.c) | `FUN_001925c0` | 功能未能确认。 | 待确认 | — |
| [0x1926ac](0x1926ac.c) | `FUN_001926ac` | 功能未能确认；函数体调用了 FUN\_00173480。 | 待确认 | — |
| [0x192764](0x192764.c) | `FUN_00192764` | 功能未能确认；函数体调用了 FUN\_00173480。 | 待确认 | — |
| [0x19282c](0x19282c.c) | `FUN_0019282c` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018dab8。 | 待确认 | — |
| [0x1928f4](0x1928f4.c) | `FUN_001928f4` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018dab8。 | 待确认 | — |
| [0x1929bc](0x1929bc.c) | `FUN_001929bc` | 功能未能确认；函数体调用了 FUN\_0018e0c8。 | 待确认 | — |
| [0x192ad0](0x192ad0.c) | `FUN_00192ad0` | 功能未能确认；函数体调用了 FUN\_0018e0c8。 | 待确认 | — |
| [0x192be4](0x192be4.c) | `FUN_00192be4` | 功能未能确认；函数体调用了 FUN\_00173588。 | 待确认 | — |
| [0x192db0](0x192db0.c) | `FUN_00192db0` | 功能未能确认；函数体调用了 FUN\_00173e28。 | 待确认 | — |
| [0x192e5c](0x192e5c.c) | `FUN_00192e5c` | 功能未能确认；函数体调用了 FUN\_00173588。 | 待确认 | — |
| [0x193028](0x193028.c) | `FUN_00193028` | 功能未能确认；函数体调用了 FUN\_00173e28。 | 待确认 | — |
| [0x1930d8](0x1930d8.c) | `FUN_001930d8` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x1931f8](0x1931f8.c) | `FUN_001931f8` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x19331c](0x19331c.c) | `FUN_0019331c` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x193440](0x193440.c) | `FUN_00193440` | 功能未能确认；函数体调用了 FUN\_00173480、FUN\_0018e0c8。 | 待确认 | — |
| [0x193558](0x193558.c) | `FUN_00193558` | 功能未能确认；函数体调用了 FUN\_0018e0c8、FUN\_0018dab8。 | 待确认 | — |
| [0x193678](0x193678.c) | `FUN_00193678` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018d9c0。 | 待确认 | — |
| [0x193748](0x193748.c) | `FUN_00193748` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_001739f0。 | 待确认 | — |
| [0x19396c](0x19396c.c) | `FUN_0019396c` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_001739f0。 | 待确认 | — |
| [0x193b90](0x193b90.c) | `FUN_00193b90` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018d9c0。 | 待确认 | — |
| [0x194204](0x194204.c) | `FUN_00194204` | 功能未能确认；函数体调用了 FUN\_0018da40。 | 待确认 | — |
| [0x1942ec](0x1942ec.c) | `FUN_001942ec` | 功能未能确认；函数体调用了 FUN\_0018da40。 | 待确认 | — |
| [0x1943d4](0x1943d4.c) | `FUN_001943d4` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x1946b8](0x1946b8.c) | `FUN_001946b8` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x194994](0x194994.c) | `FUN_00194994` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x194c74](0x194c74.c) | `FUN_00194c74` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x194f54](0x194f54.c) | `FUN_00194f54` | 功能未能确认；函数体调用了 FUN\_00178404。 | 待确认 | — |
| [0x19539c](0x19539c.c) | `FUN_0019539c` | 功能未能确认；函数体调用了 FUN\_0017b20c。 | 待确认 | — |
| [0x1957e4](0x1957e4.c) | `FUN_001957e4` | 功能未能确认；函数体调用了 FUN\_00178d8c。 | 待确认 | — |
| [0x195908](0x195908.c) | `FUN_00195908` | 功能未能确认；函数体调用了 FUN\_00184aa0。 | 待确认 | — |
| [0x195a28](0x195a28.c) | `FUN_00195a28` | 功能未能确认；函数体调用了 FUN\_001751b0。 | 待确认 | — |
| [0x195e70](0x195e70.c) | `FUN_00195e70` | 功能未能确认；函数体调用了 FUN\_00175aa4。 | 待确认 | — |
| [0x195f94](0x195f94.c) | `FUN_00195f94` | 功能未能确认；函数体调用了 FUN\_001825a4。 | 待确认 | — |
| [0x1960b4](0x1960b4.c) | `FUN_001960b4` | 功能未能确认；函数体调用了 FUN\_0017de18。 | 待确认 | — |
| [0x1964fc](0x1964fc.c) | `FUN_001964fc` | 功能未能确认；函数体调用了 FUN\_00173774、FUN\_001739f0。 | 待确认 | — |
| [0x196b6c](0x196b6c.c) | `FUN_00196b6c` | 功能未能确认；函数体调用了 FUN\_00178404。 | 待确认 | — |
| [0x196fac](0x196fac.c) | `FUN_00196fac` | 功能未能确认；函数体调用了 FUN\_00178d8c。 | 待确认 | — |
| [0x1970d8](0x1970d8.c) | `FUN_001970d8` | 功能未能确认；函数体调用了 FUN\_0017b20c。 | 待确认 | — |
| [0x197518](0x197518.c) | `FUN_00197518` | 功能未能确认；函数体调用了 FUN\_001751b0。 | 待确认 | — |
| [0x197958](0x197958.c) | `FUN_00197958` | 功能未能确认；函数体调用了 FUN\_00175aa4。 | 待确认 | — |
| [0x197a84](0x197a84.c) | `FUN_00197a84` | 功能未能确认；函数体调用了 FUN\_001825a4。 | 待确认 | — |
| [0x197bac](0x197bac.c) | `FUN_00197bac` | 功能未能确认；函数体调用了 FUN\_0017de18。 | 待确认 | — |
| [0x197fec](0x197fec.c) | `FUN_00197fec` | 功能未能确认；函数体调用了 FUN\_00184aa0。 | 待确认 | — |
| [0x198114](0x198114.c) | `FUN_00198114` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x198200](0x198200.c) | `FUN_00198200` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x1982f0](0x1982f0.c) | `FUN_001982f0` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x1983e4](0x1983e4.c) | `FUN_001983e4` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x1984d4](0x1984d4.c) | `FUN_001984d4` | 功能未能确认；函数体调用了 FUN\_0018da40、FUN\_0018d9c0。 | 待确认 | — |
| [0x1985c4](0x1985c4.c) | `FUN_001985c4` | 功能未能确认；函数体调用了 FUN\_0018da40、FUN\_0018d9c0。 | 待确认 | — |
| [0x1986bc](0x1986bc.c) | `FUN_001986bc` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b6b8。 | 待确认 | — |
| [0x198a98](0x198a98.c) | `FUN_00198a98` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_00186fbc。 | 待确认 | — |
| [0x198bfc](0x198bfc.c) | `FUN_00198bfc` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_0017565c。 | 待确认 | — |
| [0x198fd8](0x198fd8.c) | `FUN_00198fd8` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184a20。 | 待确认 | — |
| [0x199138](0x199138.c) | `FUN_00199138` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_001788b0。 | 待确认 | — |
| [0x199514](0x199514.c) | `FUN_00199514` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_0017fa84。 | 待确认 | — |
| [0x1998ec](0x1998ec.c) | `FUN_001998ec` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_0017fa3c。 | 待确认 | — |
| [0x199a4c](0x199a4c.c) | `FUN_00199a4c` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_0018953c。 | 待确认 | — |
| [0x199bb0](0x199bb0.c) | `FUN_00199bb0` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_0017fa3c。 | 待确认 | — |
| [0x199d10](0x199d10.c) | `FUN_00199d10` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_00186fbc。 | 待确认 | — |
| [0x199e78](0x199e78.c) | `FUN_00199e78` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_0017565c。 | 待确认 | — |
| [0x19a258](0x19a258.c) | `FUN_0019a258` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b6b8。 | 待确认 | — |
| [0x19a638](0x19a638.c) | `FUN_0019a638` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_001788b0。 | 待确认 | — |
| [0x19aa18](0x19aa18.c) | `FUN_0019aa18` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_0018953c。 | 待确认 | — |
| [0x19ab80](0x19ab80.c) | `FUN_0019ab80` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184a20。 | 待确认 | — |
| [0x19ace4](0x19ace4.c) | `FUN_0019ace4` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_0017fa84。 | 待确认 | — |
| [0x19b0bc](0x19b0bc.c) | `FUN_0019b0bc` | 功能未能确认；函数体调用了 FUN\_00173e28。 | 待确认 | — |
| [0x19b1c8](0x19b1c8.c) | `FUN_0019b1c8` | 功能未能确认；函数体调用了 FUN\_00173588。 | 待确认 | — |
| [0x19b4ec](0x19b4ec.c) | `FUN_0019b4ec` | 功能未能确认；函数体调用了 FUN\_001753b4。 | 待确认 | — |
| [0x19ba74](0x19ba74.c) | `FUN_0019ba74` | 功能未能确认；函数体调用了 FUN\_00180840。 | 待确认 | — |
| [0x19c050](0x19c050.c) | `FUN_0019c050` | 功能未能确认；函数体调用了 FUN\_00180840。 | 待确认 | — |
| [0x19c62c](0x19c62c.c) | `FUN_0019c62c` | 功能未能确认；函数体调用了 FUN\_00178608。 | 待确认 | — |
| [0x19cbb4](0x19cbb4.c) | `FUN_0019cbb4` | 功能未能确认；函数体调用了 FUN\_001753b4。 | 待确认 | — |
| [0x19d13c](0x19d13c.c) | `FUN_0019d13c` | 功能未能确认；函数体调用了 FUN\_00178608。 | 待确认 | — |
| [0x19d6c4](0x19d6c4.c) | `FUN_0019d6c4` | 功能未能确认；函数体调用了 FUN\_0017b410。 | 待确认 | — |
| [0x19dc4c](0x19dc4c.c) | `FUN_0019dc4c` | 功能未能确认；函数体调用了 FUN\_0017b410。 | 待确认 | — |
| [0x19e1d4](0x19e1d4.c) | `FUN_0019e1d4` | 功能未能确认；函数体调用了 FUN\_001895bc、FUN\_0018953c。 | 待确认 | — |
| [0x19e370](0x19e370.c) | `FUN_0019e370` | 功能未能确认；函数体调用了 FUN\_00173588。 | 待确认 | — |
| [0x19e68c](0x19e68c.c) | `FUN_0019e68c` | 功能未能确认；函数体调用了 FUN\_00173e28。 | 待确认 | — |
| [0x19e79c](0x19e79c.c) | `FUN_0019e79c` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x19ed78](0x19ed78.c) | `FUN_0019ed78` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x19f378](0x19f378.c) | `FUN_0019f378` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x19f98c](0x19f98c.c) | `FUN_0019f98c` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x19ffa0](0x19ffa0.c) | `FUN_0019ffa0` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x1a057c](0x1a057c.c) | `FUN_001a057c` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x1a0b7c](0x1a0b7c.c) | `FUN_001a0b7c` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x1a1158](0x1a1158.c) | `FUN_001a1158` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x1a1758](0x1a1758.c) | `FUN_001a1758` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x1a1d58](0x1a1d58.c) | `FUN_001a1d58` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x1a2384](0x1a2384.c) | `FUN_001a2384` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b410。 | 待确认 | — |
| [0x1a2984](0x1a2984.c) | `FUN_001a2984` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x1a2f84](0x1a2f84.c) | `FUN_001a2f84` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_001753b4。 | 待确认 | — |
| [0x1a35b0](0x1a35b0.c) | `FUN_001a35b0` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_00178608。 | 待确认 | — |
| [0x1a3bdc](0x1a3bdc.c) | `FUN_001a3bdc` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x1a4170](0x1a4170.c) | `FUN_001a4170` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_00180840。 | 待确认 | — |
| [0x1a4cdc](0x1a4cdc.c) | `FUN_001a4cdc` | 功能未能确认；可见对 VectorSub 的调用。 | 待确认 | — |
| [0x1a52f4](0x1a52f4.c) | `FUN_001a52f4` | 功能未能确认；可见对 VectorSub 的调用。 | 待确认 | — |
| [0x1a63a4](0x1a63a4.c) | `FUN_001a63a4` | 功能未能确认；可见对 VectorSub 的调用。 | 待确认 | — |
| [0x1a69bc](0x1a69bc.c) | `FUN_001a69bc` | 功能未能确认；可见对 VectorSub 的调用。 | 待确认 | — |
| [0x1a6fb8](0x1a6fb8.c) | `FUN_001a6fb8` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_001739f0。 | 待确认 | — |
| [0x1a7310](0x1a7310.c) | `FUN_001a7310` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018d9c0。 | 待确认 | — |
| [0x1a743c](0x1a743c.c) | `FUN_001a743c` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_001739f0。 | 待确认 | — |
| [0x1a7794](0x1a7794.c) | `FUN_001a7794` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018d9c0。 | 待确认 | — |
| [0x1a7bd4](0x1a7bd4.c) | `FUN_001a7bd4` | 功能未能确认；函数体调用了 FUN\_00173774。 | 待确认 | — |
| [0x1a7fb4](0x1a7fb4.c) | `FUN_001a7fb4` | 功能未能确认；函数体调用了 FUN\_00173774。 | 待确认 | — |
| [0x1a8394](0x1a8394.c) | `FUN_001a8394` | 功能未能确认；函数体调用了 FUN\_0018da40。 | 待确认 | — |
| [0x1a84d4](0x1a84d4.c) | `FUN_001a84d4` | 功能未能确认；函数体调用了 FUN\_0018da40。 | 待确认 | — |
| [0x1a8614](0x1a8614.c) | `FUN_001a8614` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x1a8a00](0x1a8a00.c) | `FUN_001a8a00` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x1a8dec](0x1a8dec.c) | `FUN_001a8dec` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x1a91dc](0x1a91dc.c) | `FUN_001a91dc` | 功能未能确认；函数体调用了 FUN\_00173588、FUN\_00173774。 | 待确认 | — |
| [0x1a95d4](0x1a95d4.c) | `FUN_001a95d4` | 功能未能确认；函数体调用了 FUN\_00173774、FUN\_001739f0。 | 待确认 | — |
| [0x1a9e68](0x1a9e68.c) | `FUN_001a9e68` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x1a9fb0](0x1a9fb0.c) | `FUN_001a9fb0` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x1aa0fc](0x1aa0fc.c) | `FUN_001aa0fc` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x1aa248](0x1aa248.c) | `FUN_001aa248` | 功能未能确认；函数体调用了 FUN\_00173e28、FUN\_0018da40。 | 待确认 | — |
| [0x1aa394](0x1aa394.c) | `FUN_001aa394` | 功能未能确认；函数体调用了 FUN\_0018da40、FUN\_0018d9c0。 | 待确认 | — |
| [0x1aa4e0](0x1aa4e0.c) | `FUN_001aa4e0` | 功能未能确认；函数体调用了 FUN\_0018da40、FUN\_0018d9c0。 | 待确认 | — |
| [0x1aa634](0x1aa634.c) | `FUN_001aa634` | 功能未能确认；函数体调用了 FUN\_00178d8c。 | 待确认 | — |
| [0x1aa814](0x1aa814.c) | `FUN_001aa814` | 功能未能确认；函数体调用了 FUN\_00184aa0。 | 待确认 | — |
| [0x1aa9f0](0x1aa9f0.c) | `FUN_001aa9f0` | 功能未能确认；函数体调用了 FUN\_00175aa4。 | 待确认 | — |
| [0x1aabd0](0x1aabd0.c) | `FUN_001aabd0` | 功能未能确认；函数体调用了 FUN\_0017de18。 | 待确认 | — |
| [0x1aacc8](0x1aacc8.c) | `FUN_001aacc8` | 功能未能确认；函数体调用了 FUN\_001751b0。 | 待确认 | — |
| [0x1aadc0](0x1aadc0.c) | `FUN_001aadc0` | 功能未能确认；函数体调用了 FUN\_00178404。 | 待确认 | — |
| [0x1aaeb8](0x1aaeb8.c) | `FUN_001aaeb8` | 功能未能确认；函数体调用了 FUN\_001825a4。 | 待确认 | — |
| [0x1ab094](0x1ab094.c) | `FUN_001ab094` | 功能未能确认；函数体调用了 FUN\_0017b20c。 | 待确认 | — |
| [0x1ab18c](0x1ab18c.c) | `FUN_001ab18c` | 功能未能确认；函数体调用了 FUN\_0017de18。 | 待确认 | — |
| [0x1ab288](0x1ab288.c) | `FUN_001ab288` | 功能未能确认；函数体调用了 FUN\_00184aa0。 | 待确认 | — |
| [0x1ab470](0x1ab470.c) | `FUN_001ab470` | 功能未能确认；函数体调用了 FUN\_0017b20c。 | 待确认 | — |
| [0x1ab568](0x1ab568.c) | `FUN_001ab568` | 功能未能确认；函数体调用了 FUN\_00178d8c。 | 待确认 | — |
| [0x1ab74c](0x1ab74c.c) | `FUN_001ab74c` | 功能未能确认；函数体调用了 FUN\_00178404。 | 待确认 | — |
| [0x1ab844](0x1ab844.c) | `FUN_001ab844` | 功能未能确认；函数体调用了 FUN\_001751b0。 | 待确认 | — |
| [0x1ab93c](0x1ab93c.c) | `FUN_001ab93c` | 功能未能确认；函数体调用了 FUN\_00175aa4。 | 待确认 | — |
| [0x1abb20](0x1abb20.c) | `FUN_001abb20` | 功能未能确认；函数体调用了 FUN\_001825a4。 | 待确认 | — |
| [0x1abd08](0x1abd08.c) | `FUN_001abd08` | 功能未能确认；函数体调用了 FUN\_001782e4。 | 待确认 | — |
| [0x1abeb8](0x1abeb8.c) | `FUN_001abeb8` | 功能未能确认；函数体调用了 FUN\_00175090。 | 待确认 | — |
| [0x1ac068](0x1ac068.c) | `FUN_001ac068` | 功能未能确认；函数体调用了 FUN\_0017b0ec。 | 待确认 | — |
| [0x1ac218](0x1ac218.c) | `FUN_001ac218` | 功能未能确认；函数体调用了 FUN\_0017dcf8。 | 待确认 | — |
| [0x1ac3c8](0x1ac3c8.c) | `FUN_001ac3c8` | 功能未能确认；函数体调用了 FUN\_0018703c。 | 待确认 | — |
| [0x1ac538](0x1ac538.c) | `FUN_001ac538` | 功能未能确认；函数体调用了 FUN\_00184ae8。 | 待确认 | — |
| [0x1ac6a8](0x1ac6a8.c) | `FUN_001ac6a8` | 功能未能确认；函数体调用了 FUN\_001895bc。 | 待确认 | — |
| [0x1ac818](0x1ac818.c) | `FUN_001ac818` | 功能未能确认；函数体调用了 FUN\_00180810。 | 待确认 | — |
| [0x1ac988](0x1ac988.c) | `FUN_001ac988` | 功能未能确认；函数体调用了 FUN\_00180810。 | 待确认 | — |
| [0x1acaf4](0x1acaf4.c) | `FUN_001acaf4` | 功能未能确认；函数体调用了 FUN\_00184ae8。 | 待确认 | — |
| [0x1acc64](0x1acc64.c) | `FUN_001acc64` | 功能未能确认；函数体调用了 FUN\_001895bc。 | 待确认 | — |
| [0x1acdd4](0x1acdd4.c) | `FUN_001acdd4` | 功能未能确认；函数体调用了 FUN\_0018703c。 | 待确认 | — |
| [0x1acf44](0x1acf44.c) | `FUN_001acf44` | 功能未能确认；函数体调用了 FUN\_0017b0ec。 | 待确认 | — |
| [0x1ad124](0x1ad124.c) | `FUN_001ad124` | 功能未能确认；函数体调用了 FUN\_0017dcf8。 | 待确认 | — |
| [0x1ad304](0x1ad304.c) | `FUN_001ad304` | 功能未能确认；函数体调用了 FUN\_001782e4。 | 待确认 | — |
| [0x1ad4e4](0x1ad4e4.c) | `FUN_001ad4e4` | 功能未能确认；函数体调用了 FUN\_00175090。 | 待确认 | — |
| [0x1ad6c4](0x1ad6c4.c) | `FUN_001ad6c4` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_0017565c。 | 待确认 | — |
| [0x1ad7dc](0x1ad7dc.c) | `FUN_001ad7dc` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184a20。 | 待确认 | — |
| [0x1ad9dc](0x1ad9dc.c) | `FUN_001ad9dc` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_001788b0。 | 待确认 | — |
| [0x1adaf4](0x1adaf4.c) | `FUN_001adaf4` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b6b8。 | 待确认 | — |
| [0x1adc0c](0x1adc0c.c) | `FUN_001adc0c` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_00186fbc。 | 待确认 | — |
| [0x1ade10](0x1ade10.c) | `FUN_001ade10` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_0018953c。 | 待确认 | — |
| [0x1ae014](0x1ae014.c) | `FUN_001ae014` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_0017fa84。 | 待确认 | — |
| [0x1ae124](0x1ae124.c) | `FUN_001ae124` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_0017fa3c。 | 待确认 | — |
| [0x1ae320](0x1ae320.c) | `FUN_001ae320` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_0018953c。 | 待确认 | — |
| [0x1ae528](0x1ae528.c) | `FUN_001ae528` | 功能未能确认；函数体调用了 FUN\_001751b0、FUN\_0017565c。 | 待确认 | — |
| [0x1ae640](0x1ae640.c) | `FUN_001ae640` | 功能未能确认；函数体调用了 FUN\_0017de18、FUN\_0017fa84。 | 待确认 | — |
| [0x1ae754](0x1ae754.c) | `FUN_001ae754` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_0017fa3c。 | 待确认 | — |
| [0x1ae954](0x1ae954.c) | `FUN_001ae954` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_00186fbc。 | 待确认 | — |
| [0x1aeb5c](0x1aeb5c.c) | `FUN_001aeb5c` | 功能未能确认；函数体调用了 FUN\_00178404、FUN\_001788b0。 | 待确认 | — |
| [0x1aec74](0x1aec74.c) | `FUN_001aec74` | 功能未能确认；函数体调用了 FUN\_0017b20c、FUN\_0017b6b8。 | 待确认 | — |
| [0x1aed8c](0x1aed8c.c) | `FUN_001aed8c` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184a20。 | 待确认 | — |
| [0x1aef90](0x1aef90.c) | `FUN_001aef90` | 功能未能确认；函数体调用了 FUN\_0018703c。 | 待确认 | — |
| [0x1af1b4](0x1af1b4.c) | `FUN_001af1b4` | 功能未能确认；函数体调用了 FUN\_001895bc。 | 待确认 | — |
| [0x1af3d8](0x1af3d8.c) | `FUN_001af3d8` | 功能未能确认；函数体调用了 FUN\_0018703c。 | 待确认 | — |
| [0x1af5fc](0x1af5fc.c) | `FUN_001af5fc` | 功能未能确认；函数体调用了 FUN\_00184ae8。 | 待确认 | — |
| [0x1af820](0x1af820.c) | `FUN_001af820` | 功能未能确认；函数体调用了 FUN\_001895bc。 | 待确认 | — |
| [0x1afa44](0x1afa44.c) | `FUN_001afa44` | 功能未能确认；函数体调用了 FUN\_00184ae8。 | 待确认 | — |
| [0x1afc68](0x1afc68.c) | `FUN_001afc68` | 功能未能确认；函数体调用了 FUN\_00180810。 | 待确认 | — |
| [0x1afe8c](0x1afe8c.c) | `FUN_001afe8c` | 功能未能确认；函数体调用了 FUN\_00180810。 | 待确认 | — |
| [0x1b00b0](0x1b00b0.c) | `FUN_001b00b0` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b0254](0x1b0254.c) | `FUN_001b0254` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b02e4](0x1b02e4.c) | `FUN_001b02e4` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b0478](0x1b0478.c) | `FUN_001b0478` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b050c](0x1b050c.c) | `FUN_001b050c` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b05a4](0x1b05a4.c) | `FUN_001b05a4` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b0738](0x1b0738.c) | `FUN_001b0738` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b08d4](0x1b08d4.c) | `FUN_001b08d4` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b0964](0x1b0964.c) | `FUN_001b0964` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b0b00](0x1b0b00.c) | `FUN_001b0b00` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b0c90](0x1b0c90.c) | `FUN_001b0c90` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b0e34](0x1b0e34.c) | `FUN_001b0e34` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b0fcc](0x1b0fcc.c) | `FUN_001b0fcc` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b116c](0x1b116c.c) | `FUN_001b116c` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b1308](0x1b1308.c) | `FUN_001b1308` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b14a0](0x1b14a0.c) | `FUN_001b14a0` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b163c](0x1b163c.c) | `FUN_001b163c` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b16d4](0x1b16d4.c) | `FUN_001b16d4` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b1770](0x1b1770.c) | `FUN_001b1770` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b1914](0x1b1914.c) | `FUN_001b1914` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b19b0](0x1b19b0.c) | `FUN_001b19b0` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b1a48](0x1b1a48.c) | `FUN_001b1a48` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b1adc](0x1b1adc.c) | `FUN_001b1adc` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b1c7c](0x1b1c7c.c) | `FUN_001b1c7c` | 功能未能确认；函数体调用了 FUN\_00178d8c、FUN\_0018703c。 | 待确认 | — |
| [0x1b1e20](0x1b1e20.c) | `FUN_001b1e20` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b1eb8](0x1b1eb8.c) | `FUN_001b1eb8` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b1f4c](0x1b1f4c.c) | `FUN_001b1f4c` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b1fe0](0x1b1fe0.c) | `FUN_001b1fe0` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b2178](0x1b2178.c) | `FUN_001b2178` | 功能未能确认；函数体调用了 FUN\_00184ae8、FUN\_00184a20。 | 待确认 | — |
| [0x1b2310](0x1b2310.c) | `FUN_001b2310` | 功能未能确认；函数体调用了 FUN\_00184ae8、FUN\_00184a20。 | 待确认 | — |
| [0x1b23b0](0x1b23b0.c) | `FUN_001b23b0` | 功能未能确认；函数体调用了 FUN\_0018703c、FUN\_00186fbc。 | 待确认 | — |
| [0x1b2450](0x1b2450.c) | `FUN_001b2450` | 功能未能确认；函数体调用了 FUN\_0018703c、FUN\_00186fbc。 | 待确认 | — |
| [0x1b24ec](0x1b24ec.c) | `FUN_001b24ec` | 功能未能确认；函数体调用了 FUN\_00180810、FUN\_0017fa3c。 | 待确认 | — |
| [0x1b258c](0x1b258c.c) | `FUN_001b258c` | 功能未能确认；函数体调用了 FUN\_00180810、FUN\_0017fa3c。 | 待确认 | — |
| [0x1b271c](0x1b271c.c) | `FUN_001b271c` | 功能未能确认；函数体调用了 FUN\_0018703c、FUN\_00186fbc。 | 待确认 | — |
| [0x1b28b8](0x1b28b8.c) | `FUN_001b28b8` | 功能未能确认；函数体调用了 FUN\_00180810、FUN\_0017fa3c。 | 待确认 | — |
| [0x1b2a4c](0x1b2a4c.c) | `FUN_001b2a4c` | 功能未能确认；函数体调用了 FUN\_00180810、FUN\_0017fa3c。 | 待确认 | — |
| [0x1b2aec](0x1b2aec.c) | `FUN_001b2aec` | 功能未能确认；函数体调用了 FUN\_001895bc、FUN\_0018953c。 | 待确认 | — |
| [0x1b2c8c](0x1b2c8c.c) | `FUN_001b2c8c` | 功能未能确认；函数体调用了 FUN\_00184ae8、FUN\_00184a20。 | 待确认 | — |
| [0x1b2d30](0x1b2d30.c) | `FUN_001b2d30` | 功能未能确认；函数体调用了 FUN\_001895bc、FUN\_0018953c。 | 待确认 | — |
| [0x1b2dcc](0x1b2dcc.c) | `FUN_001b2dcc` | 功能未能确认；函数体调用了 FUN\_001895bc、FUN\_0018953c。 | 待确认 | — |
| [0x1b2e6c](0x1b2e6c.c) | `FUN_001b2e6c` | 功能未能确认；函数体调用了 FUN\_00184ae8、FUN\_00184a20。 | 待确认 | — |
| [0x1b3008](0x1b3008.c) | `FUN_001b3008` | 功能未能确认；函数体调用了 FUN\_0018703c、FUN\_00186fbc。 | 待确认 | — |
| [0x1b31a8](0x1b31a8.c) | `FUN_001b31a8` | 功能未能确认；函数体调用了 FUN\_0017b0ec、FUN\_00184b30。 | 待确认 | — |
| [0x1b3370](0x1b3370.c) | `FUN_001b3370` | 功能未能确认；函数体调用了 FUN\_001782e4、FUN\_00187084。 | 待确认 | — |
| [0x1b3534](0x1b3534.c) | `FUN_001b3534` | 功能未能确认；函数体调用了 FUN\_0017dcf8、FUN\_001825e0。 | 待确认 | — |
| [0x1b36fc](0x1b36fc.c) | `FUN_001b36fc` | 功能未能确认；函数体调用了 FUN\_00175090、FUN\_00189604。 | 待确认 | — |
| [0x1b38c0](0x1b38c0.c) | `FUN_001b38c0` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b3af8](0x1b3af8.c) | `FUN_001b3af8` | 功能未能确认；函数体调用了 FUN\_00184aa0、FUN\_00184ae8。 | 待确认 | — |
| [0x1b3d2c](0x1b3d2c.c) | `FUN_001b3d2c` | 功能未能确认；函数体调用了 FUN\_00175aa4、FUN\_001895bc。 | 待确认 | — |
| [0x1b3f60](0x1b3f60.c) | `FUN_001b3f60` | 功能未能确认；函数体调用了 FUN\_001825a4、FUN\_00180810。 | 待确认 | — |
| [0x1b45e0](0x1b45e0.c) | `FUN_001b45e0` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x001b47f0、0x001b473e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1b480c](0x1b480c.c) | `FUN_001b480c` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x7a4c 处的操作。 | 待确认 | — |
| [0x1b4b80](0x1b4b80.c) | `FUN_001b4b80` | 功能未能确认；可见将 0 写入 iVar6 偏移 10 处的操作。 | 待确认 | — |
| [0x1b4c60](0x1b4c60.c) | `FUN_001b4c60` | 功能未能确认；可见对 av\_freep、av\_buffer\_pool\_uninit 的调用。 | 待确认 | — |
| [0x1b4d04](0x1b4d04.c) | `FUN_001b4d04` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1b4d8c](0x1b4d8c.c) | `FUN_001b4d8c` | 功能未能确认；可见将 0 写入 piVar12 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x1b5434](0x1b5434.c) | `FUN_001b5434` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x001b55d8、0x001b5530） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1b55f4](0x1b55f4.c) | `FUN_001b55f4` | 功能未能确认；可见对 av\_mallocz、av\_malloc 的调用。 | 待确认 | — |
| [0x1b5cac](0x1b5cac.c) | `FUN_001b5cac` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1b5d70](0x1b5d70.c) | `FUN_001b5d70` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1b6ad8](0x1b6ad8.c) | `FUN_001b6ad8` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1b6bb8](0x1b6bb8.c) | `FUN_001b6bb8` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x1b7afc](0x1b7afc.c) | `FUN_001b7afc` | 功能未能确认；根据 \*(uint \*)(iVar10 + 0x7a10) 分派处理分支。 | 待确认 | — |
| [0x1b8aec](0x1b8aec.c) | `FUN_001b8aec` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1b8ca4](0x1b8ca4.c) | `FUN_001b8ca4` | 功能未能确认；可见使用内存屏障的操作。 | 待确认 | — |
| [0x1b8f14](0x1b8f14.c) | `FUN_001b8f14` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x1bb2b0](0x1bb2b0.c) | `FUN_001bb2b0` | 功能未能确认；可见对 av\_fast\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x1bb4a8](0x1bb4a8.c) | `FUN_001bb4a8` | 功能未能确认；可见对 av\_log、av\_realloc\_array 的调用。 | 待确认 | — |
| [0x1bc2f8](0x1bc2f8.c) | `FUN_001bc2f8` | 功能未能确认；检查 uVar5 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bc39c](0x1bc39c.c) | `FUN_001bc39c` | 功能未能确认；可见将 0 写入 iVar7 偏移 199 处的操作。 | 待确认 | — |
| [0x1bc438](0x1bc438.c) | `FUN_001bc438` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1bc478](0x1bc478.c) | `FUN_001bc478` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1bc704](0x1bc704.c) | `FUN_001bc704` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bc7b4](0x1bc7b4.c) | `FUN_001bc7b4` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bc8bc](0x1bc8bc.c) | `FUN_001bc8bc` | 功能未能确认；检查 uVar9 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bc9ec](0x1bc9ec.c) | `FUN_001bc9ec` | 功能未能确认；检查 uVar5 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bca64](0x1bca64.c) | `FUN_001bca64` | 功能未能确认；检查 uVar6 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bcad4](0x1bcad4.c) | `FUN_001bcad4` | 功能未能确认；检查 uVar7 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bcb60](0x1bcb60.c) | `FUN_001bcb60` | 功能未能确认；检查 uVar7 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bcbc8](0x1bcbc8.c) | `FUN_001bcbc8` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bcc78](0x1bcc78.c) | `FUN_001bcc78` | 功能未能确认；检查 uVar9 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bcd9c](0x1bcd9c.c) | `FUN_001bcd9c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1bd1e4](0x1bd1e4.c) | `FUN_001bd1e4` | 功能未能确认；检查 uVar6 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd254](0x1bd254.c) | `FUN_001bd254` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd308](0x1bd308.c) | `FUN_001bd308` | 功能未能确认；检查 uVar9 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd404](0x1bd404.c) | `FUN_001bd404` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd4b4](0x1bd4b4.c) | `FUN_001bd4b4` | 功能未能确认；检查 uVar7 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd600](0x1bd600.c) | `FUN_001bd600` | 功能未能确认；检查 uVar5 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd800](0x1bd800.c) | `FUN_001bd800` | 功能未能确认；检查 uVar7 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd868](0x1bd868.c) | `FUN_001bd868` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd918](0x1bd918.c) | `FUN_001bd918` | 功能未能确认；检查 uVar6 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bd9a0](0x1bd9a0.c) | `FUN_001bd9a0` | 功能未能确认；检查 uVar9 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bdad0](0x1bdad0.c) | `FUN_001bdad0` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bdc10](0x1bdc10.c) | `FUN_001bdc10` | 功能未能确认；检查 uVar4 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bdc84](0x1bdc84.c) | `FUN_001bdc84` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bdd34](0x1bdd34.c) | `FUN_001bdd34` | 功能未能确认；检查 uVar9 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1bde18](0x1bde18.c) | `FUN_001bde18` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be000](0x1be000.c) | `FUN_001be000` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be0b4](0x1be0b4.c) | `FUN_001be0b4` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be168](0x1be168.c) | `FUN_001be168` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be220](0x1be220.c) | `FUN_001be220` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be2d4](0x1be2d4.c) | `FUN_001be2d4` | 功能未能确认；检查 uVar9 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be38c](0x1be38c.c) | `FUN_001be38c` | 功能未能确认；检查 uVar6 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be694](0x1be694.c) | `FUN_001be694` | 功能未能确认；检查 uVar8 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x1be748](0x1be748.c) | `FUN_001be748` | 功能未能确认；可见对 VectorShiftRight、SBORROW4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x001beb62） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1bfcf4](0x1bfcf4.c) | `FUN_001bfcf4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1c00a8](0x1c00a8.c) | `FUN_001c00a8` | 功能未能确认；可见返回表达式 3 &lt; iVar3。 | 待确认 | — |
| [0x1c02d0](0x1c02d0.c) | `FUN_001c02d0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1c0434](0x1c0434.c) | `FUN_001c0434` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1c0bb4](0x1c0bb4.c) | `FUN_001c0bb4` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x1c0ccc](0x1c0ccc.c) | `FUN_001c0ccc` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x1c1698](0x1c1698.c) | `FUN_001c1698` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x1c284c](0x1c284c.c) | `FUN_001c284c` | 功能未能确认；函数体调用了 FUN\_001c1698。 | 待确认 | — |
| [0x1c28e0](0x1c28e0.c) | `FUN_001c28e0` | 功能未能确认；可见对 SignedSaturate、SignedDoesSaturate 的调用。 | 待确认 | — |
| [0x1c2a28](0x1c2a28.c) | `FUN_001c2a28` | 功能未能确认；可见对 SignedSaturate、SignedDoesSaturate 的调用。 | 待确认 | — |
| [0x1c2b48](0x1c2b48.c) | `FUN_001c2b48` | 功能未能确认；检查条件 param\_8 == 0。 | 待确认 | — |
| [0x1c3258](0x1c3258.c) | `FUN_001c3258` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x7a38 处的操作。 | 待确认 | — |
| [0x1c337c](0x1c337c.c) | `FUN_001c337c` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x1c3e24](0x1c3e24.c) | `FUN_001c3e24` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x1c46f8](0x1c46f8.c) | `FUN_001c46f8` | 功能未能确认；可见对 av\_freep、av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x1c47b8](0x1c47b8.c) | `FUN_001c47b8` | 功能未能确认；可见对 av\_realloc\_array、avpriv\_find\_start\_code 的调用。 | 待确认 | — |
| [0x1c4e30](0x1c4e30.c) | `FUN_001c4e30` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x1c4ea4](0x1c4ea4.c) | `FUN_001c4ea4` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x1c5368](0x1c5368.c) | `FUN_001c5368` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1c5448](0x1c5448.c) | `FUN_001c5448` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1c5680](0x1c5680.c) | `FUN_001c5680` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1c5d50](0x1c5d50.c) | `FUN_001c5d50` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x1c6530](0x1c6530.c) | `FUN_001c6530` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x1c77ec](0x1c77ec.c) | `FUN_001c77ec` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x1c81ec](0x1c81ec.c) | `FUN_001c81ec` | 功能未能确认；可见对 av\_buffer\_allocz、av\_log 的调用。 | 待确认 | — |
| [0x1c8d38](0x1c8d38.c) | `FUN_001c8d38` | 功能未能确认；可见对 av\_buffer\_allocz、av\_log 的调用。 | 待确认 | — |
| [0x1caa70](0x1caa70.c) | `FUN_001caa70` | 功能未能确认；可见对 av\_mallocz、av\_buffer\_create 的调用。 | 待确认 | — |
| [0x1cc970](0x1cc970.c) | `FUN_001cc970` | 功能未能确认；可见对 av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x1cc9b8](0x1cc9b8.c) | `FUN_001cc9b8` | 功能未能确认；可见对 av\_buffer\_allocz、av\_buffer\_pool\_get 的调用。 | 待确认 | — |
| [0x1ccacc](0x1ccacc.c) | `FUN_001ccacc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1ccd04](0x1ccd04.c) | `FUN_001ccd04` | 功能未能确认。 | 待确认 | — |
| [0x1ccd30](0x1ccd30.c) | `FUN_001ccd30` | 功能未能确认；函数体调用了 FUN\_001cc970。 | 待确认 | — |
| [0x1ccd74](0x1ccd74.c) | `FUN_001ccd74` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x1cce28](0x1cce28.c) | `FUN_001cce28` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、av\_frame\_ref 的调用。 | 待确认 | — |
| [0x1ccfcc](0x1ccfcc.c) | `FUN_001ccfcc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1cd0ac](0x1cd0ac.c) | `FUN_001cd0ac` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x1cd8d8](0x1cd8d8.c) | `FUN_001cd8d8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x70c 处的操作。 | 待确认 | — |
| [0x1cd9e0](0x1cd9e0.c) | `FUN_001cd9e0` | 功能未能确认；函数体调用了 FUN\_003e7f94。 | 待确认 | — |
| [0x1cda38](0x1cda38.c) | `FUN_001cda38` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1cdaa0](0x1cdaa0.c) | `FUN_001cdaa0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1e54 处的操作。 | 待确认 | — |
| [0x1cddcc](0x1cddcc.c) | `FUN_001cddcc` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x1cea8c](0x1cea8c.c) | `FUN_001cea8c` | 功能未能确认。 | 待确认 | — |
| [0x1cf97c](0x1cf97c.c) | `FUN_001cf97c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d0bbc](0x1d0bbc.c) | `FUN_001d0bbc` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d0ca4](0x1d0ca4.c) | `FUN_001d0ca4` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d16c8](0x1d16c8.c) | `FUN_001d16c8` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d1738](0x1d1738.c) | `FUN_001d1738` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d17bc](0x1d17bc.c) | `FUN_001d17bc` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d186c](0x1d186c.c) | `FUN_001d186c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d1924](0x1d1924.c) | `FUN_001d1924` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d1a30](0x1d1a30.c) | `FUN_001d1a30` | 功能未能确认；检查条件 param\_7 &lt; 4。 | 待确认 | — |
| [0x1d1d64](0x1d1d64.c) | `FUN_001d1d64` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d1e40](0x1d1e40.c) | `FUN_001d1e40` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d1f34](0x1d1f34.c) | `FUN_001d1f34` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d2078](0x1d2078.c) | `FUN_001d2078` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d21bc](0x1d21bc.c) | `FUN_001d21bc` | 功能未能确认；检查 uVar28 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d2544](0x1d2544.c) | `FUN_001d2544` | 功能未能确认；检查 uVar29 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d28d4](0x1d28d4.c) | `FUN_001d28d4` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d29dc](0x1d29dc.c) | `FUN_001d29dc` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d2b00](0x1d2b00.c) | `FUN_001d2b00` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d2c68](0x1d2c68.c) | `FUN_001d2c68` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d2dd8](0x1d2dd8.c) | `FUN_001d2dd8` | 功能未能确认；检查 uVar25 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d317c](0x1d317c.c) | `FUN_001d317c` | 功能未能确认；检查 uVar30 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d3574](0x1d3574.c) | `FUN_001d3574` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d35f8](0x1d35f8.c) | `FUN_001d35f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d369c](0x1d369c.c) | `FUN_001d369c` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x1d38e4](0x1d38e4.c) | `FUN_001d38e4` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d3984](0x1d3984.c) | `FUN_001d3984` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d3a40](0x1d3a40.c) | `FUN_001d3a40` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d3b04](0x1d3b04.c) | `FUN_001d3b04` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d3be8](0x1d3be8.c) | `FUN_001d3be8` | 功能未能确认；检查 uVar14 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d3e50](0x1d3e50.c) | `FUN_001d3e50` | 功能未能确认；检查 uVar19 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d40cc](0x1d40cc.c) | `FUN_001d40cc` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d419c](0x1d419c.c) | `FUN_001d419c` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d428c](0x1d428c.c) | `FUN_001d428c` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d4378](0x1d4378.c) | `FUN_001d4378` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d4488](0x1d4488.c) | `FUN_001d4488` | 功能未能确认；检查 uVar14 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d4718](0x1d4718.c) | `FUN_001d4718` | 功能未能确认；检查 uVar14 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d49f0](0x1d49f0.c) | `FUN_001d49f0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1d5154](0x1d5154.c) | `FUN_001d5154` | 将调用转交给 FUN\_001d49f0。 | 已注释 | — |
| [0x1d5170](0x1d5170.c) | `FUN_001d5170` | 将调用转交给 FUN\_001d49f0。 | 已注释 | — |
| [0x1d5190](0x1d5190.c) | `FUN_001d5190` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d5744](0x1d5744.c) | `FUN_001d5744` | 功能未能确认。 | 待确认 | — |
| [0x1d6634](0x1d6634.c) | `FUN_001d6634` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d7874](0x1d7874.c) | `FUN_001d7874` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d7978](0x1d7978.c) | `FUN_001d7978` | 功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d7ac0](0x1d7ac0.c) | `FUN_001d7ac0` | 功能未能确认；检查 uVar6 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d7d10](0x1d7d10.c) | `FUN_001d7d10` | 功能未能确认；检查 uVar11 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d8304](0x1d8304.c) | `FUN_001d8304` | 功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d8380](0x1d8380.c) | `FUN_001d8380` | 功能未能确认；检查 uVar1 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d8410](0x1d8410.c) | `FUN_001d8410` | 功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d84cc](0x1d84cc.c) | `FUN_001d84cc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d8590](0x1d8590.c) | `FUN_001d8590` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1d86f4](0x1d86f4.c) | `FUN_001d86f4` | 功能未能确认；检查条件 param\_7 &lt; 4。 | 待确认 | — |
| [0x1d89d4](0x1d89d4.c) | `FUN_001d89d4` | 功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d8ac4](0x1d8ac4.c) | `FUN_001d8ac4` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d8bcc](0x1d8bcc.c) | `FUN_001d8bcc` | 功能未能确认；检查 uVar2 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d8d68](0x1d8d68.c) | `FUN_001d8d68` | 功能未能确认；检查 uVar2 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d8f1c](0x1d8f1c.c) | `FUN_001d8f1c` | 功能未能确认；检查 uVar8 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d9244](0x1d9244.c) | `FUN_001d9244` | 功能未能确认；检查 uVar8 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d957c](0x1d957c.c) | `FUN_001d957c` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d969c](0x1d969c.c) | `FUN_001d969c` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d97d8](0x1d97d8.c) | `FUN_001d97d8` | 功能未能确认；检查 uVar5 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d999c](0x1d999c.c) | `FUN_001d999c` | 功能未能确认；检查 uVar9 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d9b74](0x1d9b74.c) | `FUN_001d9b74` | 功能未能确认；检查 uVar8 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1d9ed0](0x1d9ed0.c) | `FUN_001d9ed0` | 功能未能确认；检查 uVar8 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1da280](0x1da280.c) | `FUN_001da280` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1da30c](0x1da30c.c) | `FUN_001da30c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1da3c8](0x1da3c8.c) | `FUN_001da3c8` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x1da5d4](0x1da5d4.c) | `FUN_001da5d4` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1da68c](0x1da68c.c) | `FUN_001da68c` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1da758](0x1da758.c) | `FUN_001da758` | 功能未能确认；检查 uVar2 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1da844](0x1da844.c) | `FUN_001da844` | 功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1da94c](0x1da94c.c) | `FUN_001da94c` | 功能未能确认；检查 uVar12 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1dab88](0x1dab88.c) | `FUN_001dab88` | 功能未能确认；检查 uVar12 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1daddc](0x1daddc.c) | `FUN_001daddc` | 功能未能确认；检查 uVar4 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1db778](0x1db778.c) | `FUN_001db778` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1dbc84](0x1dbc84.c) | `FUN_001dbc84` | 功能未能确认；检查 uVar9 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1dbe80](0x1dbe80.c) | `FUN_001dbe80` | 将调用转交给 FUN\_001db778。 | 已注释 | — |
| [0x1dbe9c](0x1dbe9c.c) | `FUN_001dbe9c` | 将调用转交给 FUN\_001db778。 | 已注释 | — |
| [0x1dc400](0x1dc400.c) | `FUN_001dc400` | 功能未能确认。 | 待确认 | — |
| [0x1dd2f0](0x1dd2f0.c) | `FUN_001dd2f0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1de530](0x1de530.c) | `FUN_001de530` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1de634](0x1de634.c) | `FUN_001de634` | 功能未能确认；检查 uVar3 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1de77c](0x1de77c.c) | `FUN_001de77c` | 功能未能确认；检查 uVar6 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1de9cc](0x1de9cc.c) | `FUN_001de9cc` | 功能未能确认；检查 uVar11 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1defc0](0x1defc0.c) | `FUN_001defc0` | 功能未能确认；检查 uVar3 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1df03c](0x1df03c.c) | `FUN_001df03c` | 功能未能确认；检查 uVar1 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1df0cc](0x1df0cc.c) | `FUN_001df0cc` | 功能未能确认；检查 uVar3 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1df188](0x1df188.c) | `FUN_001df188` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1df24c](0x1df24c.c) | `FUN_001df24c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1df3b0](0x1df3b0.c) | `FUN_001df3b0` | 功能未能确认；检查条件 param\_7 &lt; 4。 | 待确认 | — |
| [0x1df690](0x1df690.c) | `FUN_001df690` | 功能未能确认；检查 uVar3 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1df780](0x1df780.c) | `FUN_001df780` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1df888](0x1df888.c) | `FUN_001df888` | 功能未能确认；检查 uVar2 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1dfa24](0x1dfa24.c) | `FUN_001dfa24` | 功能未能确认；检查 uVar2 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1dfbd8](0x1dfbd8.c) | `FUN_001dfbd8` | 功能未能确认；检查 uVar8 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1dff00](0x1dff00.c) | `FUN_001dff00` | 功能未能确认；检查 uVar8 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e0238](0x1e0238.c) | `FUN_001e0238` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e0358](0x1e0358.c) | `FUN_001e0358` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e0494](0x1e0494.c) | `FUN_001e0494` | 功能未能确认；检查 uVar5 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e0654](0x1e0654.c) | `FUN_001e0654` | 功能未能确认；检查 uVar9 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e082c](0x1e082c.c) | `FUN_001e082c` | 功能未能确认；检查 uVar8 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e0b88](0x1e0b88.c) | `FUN_001e0b88` | 功能未能确认；检查 uVar8 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e0f38](0x1e0f38.c) | `FUN_001e0f38` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e0fc4](0x1e0fc4.c) | `FUN_001e0fc4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e1080](0x1e1080.c) | `FUN_001e1080` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x1e128c](0x1e128c.c) | `FUN_001e128c` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e1344](0x1e1344.c) | `FUN_001e1344` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e1410](0x1e1410.c) | `FUN_001e1410` | 功能未能确认；检查 uVar2 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e14fc](0x1e14fc.c) | `FUN_001e14fc` | 功能未能确认；检查 uVar3 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1e1604](0x1e1604.c) | `FUN_001e1604` | 功能未能确认；检查 uVar12 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e1840](0x1e1840.c) | `FUN_001e1840` | 功能未能确认；检查 uVar12 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e1a94](0x1e1a94.c) | `FUN_001e1a94` | 功能未能确认；检查 uVar4 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e2430](0x1e2430.c) | `FUN_001e2430` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1e293c](0x1e293c.c) | `FUN_001e293c` | 功能未能确认；检查 uVar9 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e2b38](0x1e2b38.c) | `FUN_001e2b38` | 将调用转交给 FUN\_001e2430。 | 已注释 | — |
| [0x1e2b54](0x1e2b54.c) | `FUN_001e2b54` | 将调用转交给 FUN\_001e2430。 | 已注释 | — |
| [0x1e30b8](0x1e30b8.c) | `FUN_001e30b8` | 功能未能确认。 | 待确认 | — |
| [0x1e3a68](0x1e3a68.c) | `FUN_001e3a68` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x1e3f80](0x1e3f80.c) | `FUN_001e3f80` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e51a8](0x1e51a8.c) | `FUN_001e51a8` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e52ac](0x1e52ac.c) | `FUN_001e52ac` | 功能未能确认；检查 uVar3 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e53f4](0x1e53f4.c) | `FUN_001e53f4` | 功能未能确认；检查 uVar6 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e5644](0x1e5644.c) | `FUN_001e5644` | 功能未能确认；检查 uVar11 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e5c38](0x1e5c38.c) | `FUN_001e5c38` | 功能未能确认；检查 uVar3 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e5cb4](0x1e5cb4.c) | `FUN_001e5cb4` | 功能未能确认；检查 uVar1 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e5d44](0x1e5d44.c) | `FUN_001e5d44` | 功能未能确认；检查 uVar3 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e5e00](0x1e5e00.c) | `FUN_001e5e00` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e5ec4](0x1e5ec4.c) | `FUN_001e5ec4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e6028](0x1e6028.c) | `FUN_001e6028` | 功能未能确认；检查条件 param\_7 &lt; 4。 | 待确认 | — |
| [0x1e6308](0x1e6308.c) | `FUN_001e6308` | 功能未能确认；检查 uVar3 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e63f8](0x1e63f8.c) | `FUN_001e63f8` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e6500](0x1e6500.c) | `FUN_001e6500` | 功能未能确认；检查 uVar2 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e669c](0x1e669c.c) | `FUN_001e669c` | 功能未能确认；检查 uVar2 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e6850](0x1e6850.c) | `FUN_001e6850` | 功能未能确认；检查 uVar8 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e6b78](0x1e6b78.c) | `FUN_001e6b78` | 功能未能确认；检查 uVar8 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e6eb0](0x1e6eb0.c) | `FUN_001e6eb0` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e6fd0](0x1e6fd0.c) | `FUN_001e6fd0` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e710c](0x1e710c.c) | `FUN_001e710c` | 功能未能确认；检查 uVar5 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e72cc](0x1e72cc.c) | `FUN_001e72cc` | 功能未能确认；检查 uVar9 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e74a4](0x1e74a4.c) | `FUN_001e74a4` | 功能未能确认；检查 uVar8 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e7800](0x1e7800.c) | `FUN_001e7800` | 功能未能确认；检查 uVar8 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e7bb0](0x1e7bb0.c) | `FUN_001e7bb0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e7c3c](0x1e7c3c.c) | `FUN_001e7c3c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e7cf8](0x1e7cf8.c) | `FUN_001e7cf8` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x1e7f04](0x1e7f04.c) | `FUN_001e7f04` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e7fbc](0x1e7fbc.c) | `FUN_001e7fbc` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e8088](0x1e8088.c) | `FUN_001e8088` | 功能未能确认；检查 uVar2 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e8174](0x1e8174.c) | `FUN_001e8174` | 功能未能确认；检查 uVar3 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e827c](0x1e827c.c) | `FUN_001e827c` | 功能未能确认；检查 uVar12 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e84b8](0x1e84b8.c) | `FUN_001e84b8` | 功能未能确认；检查 uVar12 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e870c](0x1e870c.c) | `FUN_001e870c` | 功能未能确认；检查 uVar4 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e90a8](0x1e90a8.c) | `FUN_001e90a8` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1e95a4](0x1e95a4.c) | `FUN_001e95a4` | 功能未能确认；检查 uVar9 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e97a0](0x1e97a0.c) | `FUN_001e97a0` | 将调用转交给 FUN\_001e90a8。 | 已注释 | — |
| [0x1e97bc](0x1e97bc.c) | `FUN_001e97bc` | 将调用转交给 FUN\_001e90a8。 | 已注释 | — |
| [0x1e97dc](0x1e97dc.c) | `FUN_001e97dc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1e9810](0x1e9810.c) | `FUN_001e9810` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1e984c](0x1e984c.c) | `FUN_001e984c` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e9a40](0x1e9a40.c) | `FUN_001e9a40` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e9c34](0x1e9c34.c) | `FUN_001e9c34` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1e9c70](0x1e9c70.c) | `FUN_001e9c70` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1e9cac](0x1e9cac.c) | `FUN_001e9cac` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e9d14](0x1e9d14.c) | `FUN_001e9d14` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e9d84](0x1e9d84.c) | `FUN_001e9d84` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1e9df4](0x1e9df4.c) | `FUN_001e9df4` | 功能未能确认；检查 uVar6 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1e9fec](0x1e9fec.c) | `FUN_001e9fec` | 功能未能确认；检查 uVar6 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1ea3dc](0x1ea3dc.c) | `FUN_001ea3dc` | 功能未能确认；检查条件 param\_2 == 10。 | 待确认 | — |
| [0x1ec418](0x1ec418.c) | `FUN_001ec418` | 功能未能确认。 | 待确认 | — |
| [0x1ec5f0](0x1ec5f0.c) | `FUN_001ec5f0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1ec758](0x1ec758.c) | `FUN_001ec758` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1ec9f8](0x1ec9f8.c) | `FUN_001ec9f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1eca64](0x1eca64.c) | `FUN_001eca64` | 功能未能确认；检查条件 param\_4 == 1。 | 待确认 | — |
| [0x1ecb64](0x1ecb64.c) | `FUN_001ecb64` | 功能未能确认；检查 uVar10 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1ed0cc](0x1ed0cc.c) | `FUN_001ed0cc` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1ed768](0x1ed768.c) | `FUN_001ed768` | 功能未能确认；检查 uVar10 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x1ee3c0](0x1ee3c0.c) | `FUN_001ee3c0` | 功能未能确认；检查条件 param\_6 &lt; 0x12。 | 待确认 | — |
| [0x1ee80c](0x1ee80c.c) | `FUN_001ee80c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1ee960](0x1ee960.c) | `FUN_001ee960` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1eec10](0x1eec10.c) | `FUN_001eec10` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1eec80](0x1eec80.c) | `FUN_001eec80` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1eedd8](0x1eedd8.c) | `FUN_001eedd8` | 功能未能确认；检查 uVar12 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1ef3f0](0x1ef3f0.c) | `FUN_001ef3f0` | 功能未能确认；检查 uVar12 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1efbc4](0x1efbc4.c) | `FUN_001efbc4` | 功能未能确认；检查 uVar5 与掩码 0xfffffe00 按位与的结果是否为零。 | 待确认 | — |
| [0x1f0840](0x1f0840.c) | `FUN_001f0840` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1f0aa0](0x1f0aa0.c) | `FUN_001f0aa0` | 功能未能确认；检查 uVar12 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1f10b8](0x1f10b8.c) | `FUN_001f10b8` | 功能未能确认；检查 uVar12 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1f188c](0x1f188c.c) | `FUN_001f188c` | 功能未能确认；检查 uVar5 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x1f2510](0x1f2510.c) | `FUN_001f2510` | 功能未能确认；检查 uVar12 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1f2b28](0x1f2b28.c) | `FUN_001f2b28` | 功能未能确认；检查 uVar12 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1f32fc](0x1f32fc.c) | `FUN_001f32fc` | 功能未能确认；检查 uVar5 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x1f5108](0x1f5108.c) | `FUN_001f5108` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x1f669c](0x1f669c.c) | `FUN_001f669c` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x1f7f64](0x1f7f64.c) | `FUN_001f7f64` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x1f94dc](0x1f94dc.c) | `FUN_001f94dc` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x1fa870](0x1fa870.c) | `FUN_001fa870` | 功能未能确认；可见对 CARRY4、VectorShiftRight 的调用。 | 待确认 | — |
| [0x1fc024](0x1fc024.c) | `FUN_001fc024` | 功能未能确认；可见对 CARRY4、VectorShiftRight 的调用。 | 待确认 | — |
| [0x1fdb30](0x1fdb30.c) | `FUN_001fdb30` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x1ff4d8](0x1ff4d8.c) | `FUN_001ff4d8` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x20086c](0x20086c.c) | `FUN_0020086c` | 功能未能确认；可见对 CARRY4、VectorShiftRight 的调用。 | 待确认 | — |
| [0x202020](0x202020.c) | `FUN_00202020` | 功能未能确认；可见对 CARRY4、VectorShiftRight 的调用。 | 待确认 | — |
| [0x203b2c](0x203b2c.c) | `FUN_00203b2c` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x2054d4](0x2054d4.c) | `FUN_002054d4` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x206868](0x206868.c) | `FUN_00206868` | 功能未能确认；可见对 CARRY4、VectorShiftRight 的调用。 | 待确认 | — |
| [0x20801c](0x20801c.c) | `FUN_0020801c` | 功能未能确认；可见对 CARRY4、VectorShiftRight 的调用。 | 待确认 | — |
| [0x209b28](0x209b28.c) | `FUN_00209b28` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x20b4d0](0x20b4d0.c) | `FUN_0020b4d0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20b704](0x20b704.c) | `FUN_0020b704` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20b858](0x20b858.c) | `FUN_0020b858` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20bb08](0x20bb08.c) | `FUN_0020bb08` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20bd3c](0x20bd3c.c) | `FUN_0020bd3c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20be90](0x20be90.c) | `FUN_0020be90` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20c140](0x20c140.c) | `FUN_0020c140` | 功能未能确认；检查条件 param\_2 == 10。 | 待确认 | — |
| [0x20d170](0x20d170.c) | `FUN_0020d170` | 功能未能确认；检查条件 param\_3 != 1。 | 待确认 | — |
| [0x20d240](0x20d240.c) | `FUN_0020d240` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20d328](0x20d328.c) | `FUN_0020d328` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20d530](0x20d530.c) | `FUN_0020d530` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20d5e8](0x20d5e8.c) | `FUN_0020d5e8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20d6ec](0x20d6ec.c) | `FUN_0020d6ec` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20da14](0x20da14.c) | `FUN_0020da14` | 功能未能确认；检查条件 param\_3 != 1。 | 待确认 | — |
| [0x20dd70](0x20dd70.c) | `FUN_0020dd70` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20dfe4](0x20dfe4.c) | `FUN_0020dfe4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20e100](0x20e100.c) | `FUN_0020e100` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20e558](0x20e558.c) | `FUN_0020e558` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20e678](0x20e678.c) | `FUN_0020e678` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20e858](0x20e858.c) | `FUN_0020e858` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20ea38](0x20ea38.c) | `FUN_0020ea38` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20ec88](0x20ec88.c) | `FUN_0020ec88` | 功能未能确认；检查条件 param\_9 == 0。 | 待确认 | — |
| [0x20ed64](0x20ed64.c) | `FUN_0020ed64` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x20ede8](0x20ede8.c) | `FUN_0020ede8` | 功能未能确认；检查 param\_4 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x20ef40](0x20ef40.c) | `FUN_0020ef40` | 功能未能确认；可见对 av\_malloc、VectorShiftRight 的调用。 | 待确认 | — |
| [0x20f2d0](0x20f2d0.c) | `FUN_0020f2d0` | 功能未能确认；可见对 qsort、CARRY4 的调用。 | 待确认 | — |
| [0x212a3c](0x212a3c.c) | `FUN_00212a3c` | 功能未能确认；可见对 av\_packet\_get\_side\_data、av\_log 的调用。 | 待确认 | — |
| [0x212df8](0x212df8.c) | `FUN_00212df8` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x212f78](0x212f78.c) | `FUN_00212f78` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x2130b4](0x2130b4.c) | `FUN_002130b4` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x213120](0x213120.c) | `FUN_00213120` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x21317c](0x21317c.c) | `FUN_0021317c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x213334](0x213334.c) | `FUN_00213334` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x214b9c](0x214b9c.c) | `FUN_00214b9c` | 功能未能确认；可见对 VectorSignedToFloat、lrintf 的调用。 | 待确认 | — |
| [0x2167dc](0x2167dc.c) | `avcodec_get_chroma_sub_sample` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、av\_log 的调用。 | 待确认 | — |
| [0x216820](0x216820.c) | `avcodec_get_pix_fmt_loss` | 将调用转交给 av\_get\_pix\_fmt\_loss，不传入参数。 | 已注释 | — |
| [0x216824](0x216824.c) | `avcodec_find_best_pix_fmt_of_2` | 将调用转交给 av\_find\_best\_pix\_fmt\_of\_2，不传入参数。 | 已注释 | — |
| [0x216828](0x216828.c) | `avcodec_find_best_pix_fmt2` | 将调用转交给 av\_find\_best\_pix\_fmt\_of\_2，不传入参数。 | 已注释 | — |
| [0x21682c](0x21682c.c) | `avcodec_find_best_pix_fmt_of_list` | 功能未能确认；可见对 avcodec\_find\_best\_pix\_fmt\_of\_2 的调用。 | 待确认 | — |
| [0x216860](0x216860.c) | `FUN_00216860` | 功能未能确认；检查条件 param\_5 &lt; 4。 | 待确认 | — |
| [0x2169c0](0x2169c0.c) | `FUN_002169c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x216a88](0x216a88.c) | `FUN_00216a88` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x216ce4](0x216ce4.c) | `av_picture_crop` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get 的调用。 | 待确认 | — |
| [0x216dfc](0x216dfc.c) | `av_picture_pad` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、memcpy 的调用。 | 待确认 | — |
| [0x217090](0x217090.c) | `avpicture_deinterlace` | 功能未能确认；可见对 memcpy、av\_malloc 的调用。 | 待确认 | — |
| [0x2173e4](0x2173e4.c) | `FUN_002173e4` | 功能未能确认；可见对 av\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x217850](0x217850.c) | `FUN_00217850` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2179d8](0x2179d8.c) | `FUN_002179d8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x218348](0x218348.c) | `FUN_00218348` | 功能未能确认；可见对 av\_log、SBORROW4 的调用。 | 待确认 | — |
| [0x218a80](0x218a80.c) | `FUN_00218a80` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x219230](0x219230.c) | `FUN_00219230` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2197d4](0x2197d4.c) | `FUN_002197d4` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x21a87c](0x21a87c.c) | `FUN_0021a87c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x21c62c](0x21c62c.c) | `FUN_0021c62c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x21c914](0x21c914.c) | `FUN_0021c914` | 功能未能确认；检查 uVar25 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x21cd70](0x21cd70.c) | `FUN_0021cd70` | 功能未能确认；检查 uVar22 与掩码 0x8000 按位与的结果是否为零。 | 待确认 | — |
| [0x21df94](0x21df94.c) | `FUN_0021df94` | 功能未能确认；可见对 SUB42 的调用。 | 待确认 | — |
| [0x21e33c](0x21e33c.c) | `FUN_0021e33c` | 功能未能确认。 | 待确认 | — |
| [0x21e534](0x21e534.c) | `FUN_0021e534` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x21e574](0x21e574.c) | `FUN_0021e574` | 功能未能确认；检查 uVar6 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x21e8ac](0x21e8ac.c) | `FUN_0021e8ac` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x21eb24](0x21eb24.c) | `FUN_0021eb24` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x21f8bc](0x21f8bc.c) | `FUN_0021f8bc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x22009c](0x22009c.c) | `FUN_0022009c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2201b4](0x2201b4.c) | `FUN_002201b4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x220240](0x220240.c) | `FUN_00220240` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x220454](0x220454.c) | `FUN_00220454` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x220524](0x220524.c) | `FUN_00220524` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x220628](0x220628.c) | `FUN_00220628` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x220904](0x220904.c) | `FUN_00220904` | 功能未能确认。 | 待确认 | — |
| [0x220a44](0x220a44.c) | `FUN_00220a44` | 功能未能确认。 | 待确认 | — |
| [0x220c34](0x220c34.c) | `FUN_00220c34` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x1570 处的操作。 | 待确认 | — |
| [0x221d40](0x221d40.c) | `FUN_00221d40` | 功能未能确认。 | 待确认 | — |
| [0x222c34](0x222c34.c) | `FUN_00222c34` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x222cfc](0x222cfc.c) | `FUN_00222cfc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x222de8](0x222de8.c) | `FUN_00222de8` | 功能未能确认。 | 待确认 | — |
| [0x22305c](0x22305c.c) | `FUN_0022305c` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x22330c](0x22330c.c) | `FUN_0022330c` | 功能未能确认。 | 待确认 | — |
| [0x2235ec](0x2235ec.c) | `FUN_002235ec` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x223680](0x223680.c) | `FUN_00223680` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 待确认 | — |
| [0x223750](0x223750.c) | `FUN_00223750` | 功能未能确认；函数体调用了 FUN\_0028266c。 | 待确认 | — |
| [0x223804](0x223804.c) | `FUN_00223804` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x223bf6](0x223bf6.c) | `FUN_00223bf6` | 功能未能确认；可见对 av\_get\_picture\_type\_char、av\_log 的调用。 | 待确认 | — |
| [0x223db8](0x223db8.c) | `FUN_00223db8` | 功能未能确认；函数体调用了 FUN\_003e7f94。 | 待确认 | — |
| [0x2240ec](0x2240ec.c) | `FUN_002240ec` | 功能未能确认；可见对 SCARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x2241e4](0x2241e4.c) | `FUN_002241e4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x225b28](0x225b28.c) | `FUN_00225b28` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x225e64](0x225e64.c) | `FUN_00225e64` | 功能未能确认；可见对 memcmp、memcpy 的调用。 | 待确认 | — |
| [0x2273f0](0x2273f0.c) | `FUN_002273f0` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x2278f4](0x2278f4.c) | `FUN_002278f4` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x227cf4](0x227cf4.c) | `FUN_00227cf4` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x22826c](0x22826c.c) | `FUN_0022826c` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x228fc8](0x228fc8.c) | `FUN_00228fc8` | 功能未能确认。 | 待确认 | — |
| [0x22922c](0x22922c.c) | `FUN_0022922c` | 功能未能确认。 | 待确认 | — |
| [0x229388](0x229388.c) | `FUN_00229388` | 功能未能确认。 | 待确认 | — |
| [0x229574](0x229574.c) | `FUN_00229574` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2297fc](0x2297fc.c) | `FUN_002297fc` | 功能未能确认。 | 待确认 | — |
| [0x229b24](0x229b24.c) | `FUN_00229b24` | 功能未能确认。 | 待确认 | — |
| [0x229cf4](0x229cf4.c) | `FUN_00229cf4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x22b118](0x22b118.c) | `FUN_0022b118` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x22b67c](0x22b67c.c) | `FUN_0022b67c` | 功能未能确认；函数体调用了 FUN\_0022826c、FUN\_00227cf4。 | 待确认 | — |
| [0x22b920](0x22b920.c) | `FUN_0022b920` | 功能未能确认；函数体调用了 FUN\_0022826c、FUN\_00227cf4。 | 待确认 | — |
| [0x22b9c0](0x22b9c0.c) | `FUN_0022b9c0` | 功能未能确认；函数体调用了 FUN\_002278f4、FUN\_002273f0。 | 待确认 | — |
| [0x22ba80](0x22ba80.c) | `FUN_0022ba80` | 功能未能确认；函数体调用了 FUN\_002278f4、FUN\_002273f0。 | 待确认 | — |
| [0x22cd18](0x22cd18.c) | `FUN_0022cd18` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0x22ce34](0x22ce34.c) | `FUN_0022ce34` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x22cf78](0x22cf78.c) | `FUN_0022cf78` | 功能未能确认；可见对 av\_log、av\_mallocz 的调用。 | 待确认 | — |
| [0x22ddec](0x22ddec.c) | `FUN_0022ddec` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、av\_log 的调用。 | 待确认 | — |
| [0x22ee78](0x22ee78.c) | `FUN_0022ee78` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x22ef60](0x22ef60.c) | `FUN_0022ef60` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x22f0e0](0x22f0e0.c) | `FUN_0022f0e0` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x2316f0](0x2316f0.c) | `FUN_002316f0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x231784](0x231784.c) | `FUN_00231784` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x231910](0x231910.c) | `FUN_00231910` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x231a74](0x231a74.c) | `FUN_00231a74` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x231bb8](0x231bb8.c) | `FUN_00231bb8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x231d14](0x231d14.c) | `FUN_00231d14` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x231da0](0x231da0.c) | `FUN_00231da0` | 功能未能确认；可见对 av\_malloc 的调用。 | 待确认 | — |
| [0x231e88](0x231e88.c) | `FUN_00231e88` | 功能未能确认；函数体调用了 FUN\_002316f0、FUN\_00231910。 | 待确认 | — |
| [0x2324e4](0x2324e4.c) | `FUN_002324e4` | 功能未能确认；函数体调用了 FUN\_00231d14、FUN\_00231bb8。 | 待确认 | — |
| [0x232ad0](0x232ad0.c) | `FUN_00232ad0` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x232ae8](0x232ae8.c) | `FUN_00232ae8` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x232b90](0x232b90.c) | `FUN_00232b90` | 功能未能确认；检查条件 param\_1\[0x5be\] != 0。 | 待确认 | — |
| [0x232db0](0x232db0.c) | `FUN_00232db0` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x233a24](0x233a24.c) | `FUN_00233a24` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x233d34](0x233d34.c) | `FUN_00233d34` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0x234fb0](0x234fb0.c) | `FUN_00234fb0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x235cec](0x235cec.c) | `FUN_00235cec` | 功能未能确认。 | 待确认 | — |
| [0x236310](0x236310.c) | `FUN_00236310` | 功能未能确认。 | 待确认 | — |
| [0x236358](0x236358.c) | `FUN_00236358` | 功能未能确认；函数体调用了 FUN\_00234fb0。 | 待确认 | unresolved 跳转目标未完全恢复（0x0023637e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x2363b8](0x2363b8.c) | `FUN_002363b8` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x2387e4](0x2387e4.c) | `FUN_002387e4` | 功能未能确认。 | 待确认 | — |
| [0x2389a8](0x2389a8.c) | `FUN_002389a8` | 功能未能确认；可见对 av\_log、CARRY4 的调用。 | 待确认 | — |
| [0x239404](0x239404.c) | `FUN_00239404` | 功能未能确认；可见对 av\_log、av\_fast\_malloc 的调用。 | 待确认 | — |
| [0x239920](0x239920.c) | `FUN_00239920` | 功能未能确认；可见将 0x80 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x239a8c](0x239a8c.c) | `FUN_00239a8c` | 功能未能确认；可见对 av\_memcpy\_backptr 的调用。 | 待确认 | — |
| [0x239dd4](0x239dd4.c) | `FUN_00239dd4` | 功能未能确认；可见对 inflateReset、inflate 的调用。 | 待确认 | — |
| [0x23b088](0x23b088.c) | `FUN_0023b088` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x23bd10](0x23bd10.c) | `FUN_0023bd10` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x23c9ac](0x23c9ac.c) | `FUN_0023c9ac` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x23d678](0x23d678.c) | `FUN_0023d678` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x23d9e4](0x23d9e4.c) | `FUN_0023d9e4` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x23da64](0x23da64.c) | `FUN_0023da64` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x23dae8](0x23dae8.c) | `FUN_0023dae8` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x23dc08](0x23dc08.c) | `FUN_0023dc08` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x23dd00](0x23dd00.c) | `FUN_0023dd00` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x23dd7c](0x23dd7c.c) | `FUN_0023dd7c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x23ddc4](0x23ddc4.c) | `FUN_0023ddc4` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x23de14](0x23de14.c) | `FUN_0023de14` | 功能未能确认；可见对 cos 的调用。 | 待确认 | — |
| [0x23de58](0x23de58.c) | `FUN_0023de58` | 功能未能确认；检查条件 param\_3 &lt; 3。 | 待确认 | — |
| [0x23e2cc](0x23e2cc.c) | `FUN_0023e2cc` | 功能未能确认；函数体调用了 FUN\_0023de58。 | 待确认 | — |
| [0x23e31c](0x23e31c.c) | `FUN_0023e31c` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 待确认 | — |
| [0x23e3ac](0x23e3ac.c) | `FUN_0023e3ac` | 功能未能确认；函数体调用了 FUN\_0023e31c。 | 待确认 | — |
| [0x23e984](0x23e984.c) | `FUN_0023e984` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x23ed0c](0x23ed0c.c) | `FUN_0023ed0c` | 功能未能确认；检查条件 param\_1\[5\] != 0。 | 待确认 | — |
| [0x23ed58](0x23ed58.c) | `FUN_0023ed58` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x23edfc](0x23edfc.c) | `FUN_0023edfc` | 功能未能确认；检查条件 param\_1\[5\] == 0。 | 待确认 | — |
| [0x23f400](0x23f400.c) | `FUN_0023f400` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x23f754](0x23f754.c) | `FUN_0023f754` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0023f930） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x23f934](0x23f934.c) | `FUN_0023f934` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x23fb40](0x23fb40.c) | `FUN_0023fb40` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0023fe1a） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x23fe1c](0x23fe1c.c) | `FUN_0023fe1c` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x23ff70](0x23ff70.c) | `FUN_0023ff70` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00240148） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x24077c](0x24077c.c) | `FUN_0024077c` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x240840](0x240840.c) | `FUN_00240840` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x24098c](0x24098c.c) | `FUN_0024098c` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x240afc](0x240afc.c) | `FUN_00240afc` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x240ccc](0x240ccc.c) | `FUN_00240ccc` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x240ed8](0x240ed8.c) | `FUN_00240ed8` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x24113c](0x24113c.c) | `FUN_0024113c` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x241204](0x241204.c) | `FUN_00241204` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x2412f4](0x2412f4.c) | `FUN_002412f4` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x241418](0x241418.c) | `FUN_00241418` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x24155c](0x24155c.c) | `FUN_0024155c` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x2416b0](0x2416b0.c) | `FUN_002416b0` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 待确认 | — |
| [0x241948](0x241948.c) | `FUN_00241948` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x241b08](0x241b08.c) | `FUN_00241b08` | 功能未能确认；可见返回表达式 iVar2 - iVar8。 | 待确认 | — |
| [0x241cb0](0x241cb0.c) | `FUN_00241cb0` | 功能未能确认；通过 param\_1 + 0xb80 处的函数指针间接调用。 | 待确认 | — |
| [0x241cdc](0x241cdc.c) | `FUN_00241cdc` | 功能未能确认；通过 param\_1 + 0xb80 处的函数指针间接调用。 | 待确认 | — |
| [0x241d1c](0x241d1c.c) | `FUN_00241d1c` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x241fd8](0x241fd8.c) | `FUN_00241fd8` | 功能未能确认；检查 uVar10 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x2420e0](0x2420e0.c) | `FUN_002420e0` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x2421b8](0x2421b8.c) | `FUN_002421b8` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x242330](0x242330.c) | `FUN_00242330` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x24246c](0x24246c.c) | `FUN_0024246c` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x2426bc](0x2426bc.c) | `FUN_002426bc` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x242760](0x242760.c) | `FUN_00242760` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x242884](0x242884.c) | `FUN_00242884` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x2429b0](0x2429b0.c) | `FUN_002429b0` | 功能未能确认；检查条件 param\_5 &lt; 2。 | 待确认 | — |
| [0x242ba8](0x242ba8.c) | `FUN_00242ba8` | 功能未能确认；检查条件 param\_5 == 0x10。 | 待确认 | — |
| [0x242c08](0x242c08.c) | `FUN_00242c08` | 功能未能确认；检查条件 param\_5 == 0x10。 | 待确认 | — |
| [0x242c68](0x242c68.c) | `FUN_00242c68` | 功能未能确认；检查条件 param\_5 == 0x10。 | 待确认 | — |
| [0x242d18](0x242d18.c) | `FUN_00242d18` | 功能未能确认；检查条件 param\_5 != 0x10。 | 待确认 | — |
| [0x242e30](0x242e30.c) | `FUN_00242e30` | 功能未能确认；检查条件 param\_5 == 0x10。 | 待确认 | — |
| [0x242e98](0x242e98.c) | `FUN_00242e98` | 功能未能确认；检查条件 param\_5 == 0x10。 | 待确认 | — |
| [0x242f00](0x242f00.c) | `FUN_00242f00` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x242f88](0x242f88.c) | `FUN_00242f88` | 功能未能确认；检查条件 param\_5 == 0x10。 | 待确认 | — |
| [0x242ff0](0x242ff0.c) | `FUN_00242ff0` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2430d4](0x2430d4.c) | `FUN_002430d4` | 直接返回常量 0。 | 已注释 | — |
| [0x2430d8](0x2430d8.c) | `FUN_002430d8` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x243288](0x243288.c) | `FUN_00243288` | 功能未能确认；可见对 VectorSignedToFloat、VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x244a4c](0x244a4c.c) | `FUN_00244a4c` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x2450a8](0x2450a8.c) | `FUN_002450a8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2450ec](0x2450ec.c) | `FUN_002450ec` | 功能未能确认；可见对 av\_log、av\_malloc 的调用。 | 待确认 | — |
| [0x2452b8](0x2452b8.c) | `FUN_002452b8` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0x245c48](0x245c48.c) | `FUN_00245c48` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x245f58](0x245f58.c) | `FUN_00245f58` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x245f88](0x245f88.c) | `FUN_00245f88` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2460ec](0x2460ec.c) | `FUN_002460ec` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2465f4](0x2465f4.c) | `FUN_002465f4` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x24761c](0x24761c.c) | `FUN_0024761c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x2499fc](0x2499fc.c) | `FUN_002499fc` | 功能未能确认；可见对 av\_fast\_padded\_malloc、av\_log 的调用。 | 待确认 | — |
| [0x249c88](0x249c88.c) | `FUN_00249c88` | 功能未能确认；可见对 av\_dict\_free、av\_freep 的调用。 | 待确认 | — |
| [0x24b0a0](0x24b0a0.c) | `FUN_0024b0a0` | 功能未能确认；可见对 av\_crc 的调用。 | 待确认 | — |
| [0x24b0c0](0x24b0c0.c) | `FUN_0024b0c0` | 功能未能确认；可见对 av\_crc 的调用。 | 待确认 | — |
| [0x24b0e0](0x24b0e0.c) | `FUN_0024b0e0` | 功能未能确认；可见对 av\_crc 的调用。 | 待确认 | — |
| [0x24b1d4](0x24b1d4.c) | `FUN_0024b1d4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x24b24c](0x24b24c.c) | `FUN_0024b24c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x24b354](0x24b354.c) | `FUN_0024b354` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x24b7cc](0x24b7cc.c) | `FUN_0024b7cc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x24bb94](0x24bb94.c) | `FUN_0024bb94` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x24bca8](0x24bca8.c) | `FUN_0024bca8` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x24c1f4](0x24c1f4.c) | `FUN_0024c1f4` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x24e53c](0x24e53c.c) | `FUN_0024e53c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x24e614](0x24e614.c) | `FUN_0024e614` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x24e6f8](0x24e6f8.c) | `FUN_0024e6f8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x24e7a8](0x24e7a8.c) | `FUN_0024e7a8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x24e88c](0x24e88c.c) | `FUN_0024e88c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x24f1f8](0x24f1f8.c) | `FUN_0024f1f8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0024f458） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x24f724](0x24f724.c) | `FUN_0024f724` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0024fb44） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x24fd8c](0x24fd8c.c) | `FUN_0024fd8c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00250060） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x2501b4](0x2501b4.c) | `FUN_002501b4` | 功能未能确认；通过 param\_1 + iVar3 + 0xb3c 处的函数指针间接调用。 | 待确认 | — |
| [0x2507e8](0x2507e8.c) | `FUN_002507e8` | 功能未能确认；函数体调用了 FUN\_0024f1f8、FUN\_0024fd8c。 | 待确认 | — |
| [0x2510a0](0x2510a0.c) | `FUN_002510a0` | 功能未能确认；函数体调用了 FUN\_0024f1f8。 | 待确认 | — |
| [0x25141c](0x25141c.c) | `FUN_0025141c` | 功能未能确认；检查条件 param\_10 == 0。 | 待确认 | — |
| [0x251874](0x251874.c) | `FUN_00251874` | 功能未能确认；函数体调用了 FUN\_0024f1f8。 | 待确认 | — |
| [0x251c98](0x251c98.c) | `FUN_00251c98` | 功能未能确认；可见对 SUB168、memmove 的调用。 | 待确认 | — |
| [0x252934](0x252934.c) | `FUN_00252934` | 功能未能确认；可见对 SBORROW4、qsort 的调用。 | 待确认 | — |
| [0x2530f8](0x2530f8.c) | `FUN_002530f8` | 功能未能确认；检查 param\_8 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x253a68](0x253a68.c) | `FUN_00253a68` | 功能未能确认；检查 param\_9 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x2543f8](0x2543f8.c) | `FUN_002543f8` | 功能未能确认；检查 param\_9 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x254d80](0x254d80.c) | `FUN_00254d80` | 功能未能确认；检查 param\_9 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x255720](0x255720.c) | `FUN_00255720` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x256908](0x256908.c) | `FUN_00256908` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x258054](0x258054.c) | `FUN_00258054` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x25a2e8](0x25a2e8.c) | `FUN_0025a2e8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xfe8 处的操作。 | 待确认 | — |
| [0x25aa48](0x25aa48.c) | `FUN_0025aa48` | 功能未能确认；根据 \*(undefined1 \*)(iVar3 + 0xe8) 分派处理分支。 | 待确认 | — |
| [0x25aea0](0x25aea0.c) | `FUN_0025aea0` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x25b10c](0x25b10c.c) | `FUN_0025b10c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x25c118](0x25c118.c) | `FUN_0025c118` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x25df28](0x25df28.c) | `FUN_0025df28` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x25dfe0](0x25dfe0.c) | `FUN_0025dfe0` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x25e1dc](0x25e1dc.c) | `FUN_0025e1dc` | 功能未能确认；可见对 av\_fast\_padded\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x25f144](0x25f144.c) | `FUN_0025f144` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x25ffac](0x25ffac.c) | `FUN_0025ffac` | 功能未能确认；可见对 software\_udf、av\_log 的调用。 | 待确认 | — |
| [0x260f84](0x260f84.c) | `FUN_00260f84` | 功能未能确认；可见对 avpriv\_find\_start\_code 的调用。 | 待确认 | — |
| [0x266690](0x266690.c) | `avpriv_mpeg4audio_get_config` | 功能未能确认；检查 param\_1\[9\] 与掩码 0xfffffffe 按位与的结果是否为零。 | 待确认 | — |
| [0x266ba4](0x266ba4.c) | `avpriv_copy_pce_data` | 功能未能确认；可见对 avpriv\_align\_put\_bits 的调用。 | 待确认 | — |
| [0x2672c8](0x2672c8.c) | `FUN_002672c8` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x7a8) 分派处理分支。 | 待确认 | — |
| [0x267380](0x267380.c) | `FUN_00267380` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x2673d0](0x2673d0.c) | `FUN_002673d0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xdcc 处的操作。 | 待确认 | — |
| [0x2680cc](0x2680cc.c) | `FUN_002680cc` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x268190](0x268190.c) | `FUN_00268190` | 功能未能确认；可见对 av\_log、av\_rescale\_q 的调用。 | 待确认 | — |
| [0x26839c](0x26839c.c) | `FUN_0026839c` | 功能未能确认；根据 uVar21 分派处理分支。 | 待确认 | — |
| [0x268bf8](0x268bf8.c) | `FUN_00268bf8` | 功能未能确认；可见对 \_\_isoc99\_sscanf、av\_log 的调用。 | 待确认 | — |
| [0x268db4](0x268db4.c) | `FUN_00268db4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x268e10](0x268e10.c) | `FUN_00268e10` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x269e80](0x269e80.c) | `FUN_00269e80` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x26a324](0x26a324.c) | `FUN_0026a324` | 功能未能确认；可见对 av\_log、VectorShiftRight 的调用。 | 待确认 | — |
| [0x26af64](0x26af64.c) | `FUN_0026af64` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x26c5c0](0x26c5c0.c) | `FUN_0026c5c0` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x26cab8](0x26cab8.c) | `FUN_0026cab8` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x26ec8c](0x26ec8c.c) | `FUN_0026ec8c` | 功能未能确认；可见对 av\_log、av\_mul\_q 的调用。 | 待确认 | — |
| [0x27014c](0x27014c.c) | `FUN_0027014c` | 功能未能确认；可见对 av\_fast\_padded\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x2701f0](0x2701f0.c) | `FUN_002701f0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18d8 处的操作。 | 待确认 | — |
| [0x270318](0x270318.c) | `FUN_00270318` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x270370](0x270370.c) | `FUN_00270370` | 功能未能确认；可见对 avpriv\_mpa\_decode\_header2 的调用。 | 待确认 | — |
| [0x27050c](0x27050c.c) | `FUN_0027050c` | 功能未能确认。 | 待确认 | — |
| [0x2705f4](0x2705f4.c) | `FUN_002705f4` | 功能未能确认；函数体调用了 FUN\_0027050c。 | 待确认 | — |
| [0x270b0c](0x270b0c.c) | `FUN_00270b0c` | 功能未能确认；函数体调用了 FUN\_00270318、FUN\_003e7f94。 | 待确认 | — |
| [0x271844](0x271844.c) | `FUN_00271844` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x274524](0x274524.c) | `FUN_00274524` | 功能未能确认。 | 待确认 | — |
| [0x27463c](0x27463c.c) | `FUN_0027463c` | 功能未能确认；函数体调用了 FUN\_00274524。 | 待确认 | — |
| [0x274aa4](0x274aa4.c) | `FUN_00274aa4` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x440 处的操作。 | 待确认 | — |
| [0x274bf8](0x274bf8.c) | `FUN_00274bf8` | 功能未能确认；可见对 VectorSignedToFloat、VectorShiftLeft 的调用。 | 待确认 | — |
| [0x2759e0](0x2759e0.c) | `FUN_002759e0` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x2778a0](0x2778a0.c) | `FUN_002778a0` | 功能未能确认；可见对 VectorSignedToFloat、memmove 的调用。 | 待确认 | — |
| [0x278658](0x278658.c) | `avpriv_mpegaudio_decode_header` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x278770](0x278770.c) | `avpriv_mpa_decode_header2` | 功能未能确认；可见对 avpriv\_mpegaudio\_decode\_header 的调用。 | 待确认 | — |
| [0x278810](0x278810.c) | `avpriv_mpa_decode_header` | 将调用转交给 avpriv\_mpa\_decode\_header2。 | 已注释 | — |
| [0x278830](0x278830.c) | `FUN_00278830` | 功能未能确认；可见对 memcpy、CARRY4 的调用。 | 待确认 | — |
| [0x279148](0x279148.c) | `FUN_00279148` | 功能未能确认；通过 param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x279180](0x279180.c) | `FUN_00279180` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x279938](0x279938.c) | `FUN_00279938` | 功能未能确认；可见对 memcpy、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x279e18](0x279e18.c) | `FUN_00279e18` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x279e50](0x279e50.c) | `FUN_00279e50` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x27a4b8](0x27a4b8.c) | `FUN_0027a4b8` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get 的调用。 | 待确认 | — |
| [0x27a758](0x27a758.c) | `FUN_0027a758` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x27a874](0x27a874.c) | `FUN_0027a874` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x27a9fc](0x27a9fc.c) | `FUN_0027a9fc` | 功能未能确认；可见对 av\_log、av\_mallocz 的调用。 | 待确认 | — |
| [0x27aabc](0x27aabc.c) | `FUN_0027aabc` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0x27ad08](0x27ad08.c) | `FUN_0027ad08` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0x27b4d0](0x27b4d0.c) | `FUN_0027b4d0` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0027c3e6、0x0027bfaa） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x27d038](0x27d038.c) | `FUN_0027d038` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 待确认 | — |
| [0x27d2e0](0x27d2e0.c) | `FUN_0027d2e0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x27d4f8](0x27d4f8.c) | `FUN_0027d4f8` | 功能未能确认；可见对 av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x27d554](0x27d554.c) | `FUN_0027d554` | 功能未能确认；可见对 av\_buffer\_unref、av\_buffer\_ref 的调用。 | 待确认 | — |
| [0x27d6dc](0x27d6dc.c) | `FUN_0027d6dc` | 功能未能确认；可见对 av\_buffer\_unref、av\_frame\_unref 的调用。 | 待确认 | — |
| [0x27d740](0x27d740.c) | `FUN_0027d740` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x27dc78](0x27dc78.c) | `FUN_0027dc78` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x27dd58](0x27dd58.c) | `FUN_0027dd58` | 功能未能确认；可见对 memcpy、av\_log 的调用。 | 待确认 | — |
| [0x27df94](0x27df94.c) | `FUN_0027df94` | 功能未能确认；可见将 1 写入 param\_1 偏移 6000 处的操作。 | 待确认 | — |
| [0x27dfe8](0x27dfe8.c) | `thunk_FUN_0027df94` | 功能未能确认；可见将 1 写入 param\_1 偏移 6000 处的操作。 | 待确认 | — |
| [0x27dfec](0x27dfec.c) | `FUN_0027dfec` | 功能未能确认；可见对 avpriv\_toupper4 的调用。 | 待确认 | — |
| [0x27e030](0x27e030.c) | `FUN_0027e030` | 功能未能确认；可见对 av\_freep、av\_frame\_free 的调用。 | 待确认 | — |
| [0x27e210](0x27e210.c) | `FUN_0027e210` | 功能未能确认；可见对 av\_freep、av\_image\_check\_size 的调用。 | 待确认 | — |
| [0x27e840](0x27e840.c) | `FUN_0027e840` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x27e8e4](0x27e8e4.c) | `FUN_0027e8e4` | 功能未能确认；可见对 av\_log、av\_pix\_fmt\_get\_chroma\_sub\_sample 的调用。 | 待确认 | — |
| [0x27f000](0x27f000.c) | `FUN_0027f000` | 功能未能确认；函数体调用了 FUN\_002c2348。 | 待确认 | — |
| [0x27f018](0x27f018.c) | `FUN_0027f018` | 功能未能确认；可见对 av\_malloc、av\_log 的调用。 | 待确认 | — |
| [0x2801c4](0x2801c4.c) | `FUN_002801c4` | 将调用转交给 FUN\_0027f018。 | 已注释 | — |
| [0x280208](0x280208.c) | `FUN_00280208` | 功能未能确认；可见对 av\_buffer\_ref、av\_log 的调用。 | 待确认 | — |
| [0x28028c](0x28028c.c) | `FUN_0028028c` | 功能未能确认。 | 待确认 | — |
| [0x280360](0x280360.c) | `FUN_00280360` | 功能未能确认。 | 待确认 | — |
| [0x28043c](0x28043c.c) | `FUN_0028043c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x002813e0、0x00280f74） .text Thumb，入口 ldr.w r3, \[r0, #0x26c\]。核对间接跳转目标及返回寄存器 |
| [0x282244](0x282244.c) | `FUN_00282244` | 功能未能确认；函数体调用了 FUN\_0027a4b8。 | 待确认 | — |
| [0x282284](0x282284.c) | `FUN_00282284` | 功能未能确认。 | 待确认 | — |
| [0x282410](0x282410.c) | `FUN_00282410` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x282580](0x282580.c) | `FUN_00282580` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x2825d0](0x2825d0.c) | `FUN_002825d0` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x71c 处的操作。 | 待确认 | — |
| [0x28266c](0x28266c.c) | `FUN_0028266c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x788 处的操作。 | 待确认 | — |
| [0x28275c](0x28275c.c) | `FUN_0028275c` | 功能未能确认；检查 uVar2 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x282f20](0x282f20.c) | `FUN_00282f20` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x2830fc](0x2830fc.c) | `FUN_002830fc` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x283198](0x283198.c) | `FUN_00283198` | 功能未能确认；可见对 lrintf、cos 的调用。 | 待确认 | — |
| [0x283bf0](0x283bf0.c) | `FUN_00283bf0` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x16e0 处的操作。 | 待确认 | — |
| [0x283d58](0x283d58.c) | `FUN_00283d58` | 功能未能确认；检查条件 param\_3 &lt; 4。 | 待确认 | — |
| [0x283ef0](0x283ef0.c) | `FUN_00283ef0` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00283fa4、0x00283f90） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x283fb4](0x283fb4.c) | `FUN_00283fb4` | 功能未能确认；可见对 avpriv\_align\_put\_bits 的调用。 | 待确认 | — |
| [0x28402c](0x28402c.c) | `FUN_0028402c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x2875d0](0x2875d0.c) | `FUN_002875d0` | 功能未能确认；可见对 av\_log、av\_fast\_padded\_malloc 的调用。 | 待确认 | — |
| [0x28f984](0x28f984.c) | `FUN_0028f984` | 功能未能确认；通过 param\_5 + uVar1 \* 4 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0028fae2） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x28fb0c](0x28fb0c.c) | `FUN_0028fb0c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0028fc3c） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对非连续块和共享尾段 |
| [0x28fefc](0x28fefc.c) | `FUN_0028fefc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0029004c） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x290350](0x290350.c) | `FUN_00290350` | 功能未能确认；根据 \*(uint \*)(param\_1 + 0xdcc) 分派处理分支。 | 待确认 | unresolved 跳转目标未完全恢复（0x00291d80） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对非连续块和共享尾段 |
| [0x291e40](0x291e40.c) | `FUN_00291e40` | 功能未能确认；可见对 avpriv\_find\_start\_code、av\_mul\_q 的调用。 | 待确认 | — |
| [0x292148](0x292148.c) | `FUN_00292148` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2922dc](0x2922dc.c) | `FUN_002922dc` | 功能未能确认；检查条件 param\_3 != 1。 | 待确认 | — |
| [0x292804](0x292804.c) | `FUN_00292804` | 功能未能确认；可见对 av\_rescale\_q、av\_bprint\_init 的调用。 | 待确认 | — |
| [0x2929b4](0x2929b4.c) | `FUN_002929b4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2929e0](0x2929e0.c) | `FUN_002929e0` | 功能未能确认；检查条件 \*param\_2 == 0xff。 | 待确认 | — |
| [0x292a3c](0x292a3c.c) | `FUN_00292a3c` | 功能未能确认；检查 uVar6 与掩码 0xff 按位与的结果是否为零。 | 待确认 | — |
| [0x292b78](0x292b78.c) | `FUN_00292b78` | 功能未能确认。 | 待确认 | — |
| [0x292bac](0x292bac.c) | `FUN_00292bac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x293a9c](0x293a9c.c) | `FUN_00293a9c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x293af8](0x293af8.c) | `FUN_00293af8` | 功能未能确认。 | 待确认 | — |
| [0x293b28](0x293b28.c) | `FUN_00293b28` | 功能未能确认；可见对 VectorShiftRight 的调用。 | 待确认 | — |
| [0x293e74](0x293e74.c) | `FUN_00293e74` | 功能未能确认。 | 待确认 | — |
| [0x294820](0x294820.c) | `FUN_00294820` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x295558](0x295558.c) | `FUN_00295558` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2956a4](0x2956a4.c) | `FUN_002956a4` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x295af4](0x295af4.c) | `FUN_00295af4` | 功能未能确认；可见对 av\_packet\_get\_side\_data、memcpy 的调用。 | 待确认 | — |
| [0x295c88](0x295c88.c) | `FUN_00295c88` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x296290](0x296290.c) | `FUN_00296290` | 功能未能确认。 | 待确认 | — |
| [0x29631c](0x29631c.c) | `FUN_0029631c` | 功能未能确认；函数体调用了 FUN\_003e7d00、FUN\_00296ec4。 | 待确认 | — |
| [0x296428](0x296428.c) | `FUN_00296428` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x2964f8](0x2964f8.c) | `FUN_002964f8` | 功能未能确认；可见对 memcpy、av\_frame\_ref 的调用。 | 待确认 | — |
| [0x296760](0x296760.c) | `FUN_00296760` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x296ec4](0x296ec4.c) | `FUN_00296ec4` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x296fb8](0x296fb8.c) | `FUN_00296fb8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x206 处的操作。 | 待确认 | — |
| [0x2974ec](0x2974ec.c) | `FUN_002974ec` | 功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x297e50](0x297e50.c) | `FUN_00297e50` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x297f88](0x297f88.c) | `FUN_00297f88` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x29804c](0x29804c.c) | `FUN_0029804c` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x298150](0x298150.c) | `FUN_00298150` | 功能未能确认；可见对 LZCOUNT 的调用。 | 待确认 | — |
| [0x298644](0x298644.c) | `FUN_00298644` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x299678](0x299678.c) | `FUN_00299678` | 功能未能确认；检查 uVar9 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x2997b0](0x2997b0.c) | `FUN_002997b0` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x2998cc](0x2998cc.c) | `FUN_002998cc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x299a5c](0x299a5c.c) | `FUN_00299a5c` | 功能未能确认；函数体调用了 FUN\_003e7a88。 | 待确认 | — |
| [0x299de8](0x299de8.c) | `FUN_00299de8` | 功能未能确认；函数体调用了 FUN\_003e7a88。 | 待确认 | — |
| [0x299ecc](0x299ecc.c) | `FUN_00299ecc` | 功能未能确认；函数体调用了 FUN\_003e7a88、FUN\_00299de8。 | 待确认 | — |
| [0x299fb8](0x299fb8.c) | `FUN_00299fb8` | 功能未能确认；函数体调用了 FUN\_00299a5c、FUN\_003e7ce4。 | 待确认 | — |
| [0x29a0a4](0x29a0a4.c) | `FUN_0029a0a4` | 功能未能确认；函数体调用了 FUN\_003e7a88。 | 待确认 | — |
| [0x29a2ec](0x29a2ec.c) | `FUN_0029a2ec` | 功能未能确认；可见对 av\_log、av\_frame\_ref 的调用。 | 待确认 | — |
| [0x29b020](0x29b020.c) | `FUN_0029b020` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x29b0b8](0x29b0b8.c) | `FUN_0029b0b8` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x29b4a0](0x29b4a0.c) | `FUN_0029b4a0` | 功能未能确认；检查条件 param\_3\[2\] == 0。 | 待确认 | — |
| [0x29b63c](0x29b63c.c) | `FUN_0029b63c` | 功能未能确认；检查条件 param\_7 == 0。 | 待确认 | — |
| [0x29eff4](0x29eff4.c) | `FUN_0029eff4` | 功能未能确认；检查条件 param\_7 == 2。 | 待确认 | — |
| [0x29fad8](0x29fad8.c) | `FUN_0029fad8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x29fec0](0x29fec0.c) | `FUN_0029fec0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2a0280](0x2a0280.c) | `FUN_002a0280` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2a0914](0x2a0914.c) | `FUN_002a0914` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2a0c8c](0x2a0c8c.c) | `FUN_002a0c8c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2a106c](0x2a106c.c) | `FUN_002a106c` | 功能未能确认；可见对 software\_udf、av\_log 的调用。 | 待确认 | — |
| [0x2a5e94](0x2a5e94.c) | `FUN_002a5e94` | 功能未能确认；函数体调用了 FUN\_003e7d00。 | 待确认 | — |
| [0x2a6350](0x2a6350.c) | `FUN_002a6350` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2aa70c](0x2aa70c.c) | `FUN_002aa70c` | 功能未能确认；可见对 av\_codec\_next 的调用。 | 待确认 | — |
| [0x2aa758](0x2aa758.c) | `avcodec_get_context_defaults3` | 功能未能确认；可见对 av\_opt\_set\_defaults2、av\_mallocz 的调用。 | 待确认 | — |
| [0x2aa890](0x2aa890.c) | `avcodec_alloc_context3` | 功能未能确认；可见对 av\_malloc、avcodec\_get\_context\_defaults3 的调用。 | 待确认 | — |
| [0x2aa8b8](0x2aa8b8.c) | `avcodec_free_context` | 功能未能确认；可见对 avcodec\_close、av\_freep 的调用。 | 待确认 | — |
| [0x2aa8fc](0x2aa8fc.c) | `avcodec_copy_context` | 功能未能确认；可见对 avcodec\_is\_open、av\_log 的调用。 | 待确认 | — |
| [0x2aaa98](0x2aaa98.c) | `avcodec_get_class` | 返回表达式 &amp;DAT\_005b4c60 的值。 | 已注释 | — |
| [0x2aaaa4](0x2aaaa4.c) | `avcodec_get_frame_class` | 返回表达式 &amp;DAT\_005b4c8c 的值。 | 已注释 | — |
| [0x2aaab0](0x2aaab0.c) | `avcodec_get_subtitle_rect_class` | 返回表达式 &amp;DAT\_005b4cb8 的值。 | 已注释 | — |
| [0x2aaad8](0x2aaad8.c) | `FUN_002aaad8` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x2aaadc](0x2aaadc.c) | `FUN_002aaadc` | 功能未能确认；检查 bVar3 与掩码 0x3e 按位与的结果是否为零。 | 待确认 | — |
| [0x2afdb4](0x2afdb4.c) | `FUN_002afdb4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2154 处的操作。 | 待确认 | — |
| [0x2afeb8](0x2afeb8.c) | `FUN_002afeb8` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x2afef4](0x2afef4.c) | `FUN_002afef4` | 功能未能确认；可见对 av\_mallocz、avpriv\_float\_dsp\_alloc 的调用。 | 待确认 | — |
| [0x2aff84](0x2aff84.c) | `FUN_002aff84` | 功能未能确认。 | 待确认 | — |
| [0x2b0210](0x2b0210.c) | `FUN_002b0210` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2b0418](0x2b0418.c) | `FUN_002b0418` | 功能未能确认；函数体调用了 FUN\_002b0210。 | 待确认 | — |
| [0x2b0548](0x2b0548.c) | `FUN_002b0548` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x2b0878](0x2b0878.c) | `FUN_002b0878` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 待确认 | — |
| [0x2b0abc](0x2b0abc.c) | `FUN_002b0abc` | 功能未能确认；可见对 VectorShiftRight、LZCOUNT 的调用。 | 待确认 | — |
| [0x2b26f8](0x2b26f8.c) | `FUN_002b26f8` | 功能未能确认；可见对 LZCOUNT、memcpy 的调用。 | 待确认 | — |
| [0x2b6628](0x2b6628.c) | `<EXTERNAL>::av_freep` | 将调用转发给外部函数 av\_freep。 | 已注释 | — |
| [0x2b662c](0x2b662c.c) | `FUN_002b662c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2b6710](0x2b6710.c) | `FUN_002b6710` | 功能未能确认；可见对 av\_log、av\_mallocz 的调用。 | 待确认 | — |
| [0x2b7a24](0x2b7a24.c) | `FUN_002b7a24` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x2b8210](0x2b8210.c) | `av_parser_next` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2b8224](0x2b8224.c) | `av_register_codec_parser` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x2b8250](0x2b8250.c) | `av_parser_init` | 功能未能确认；可见对 av\_mallocz、av\_freep 的调用。 | 待确认 | — |
| [0x2b82e8](0x2b82e8.c) | `FUN_002b82e8` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x2b8680](0x2b8680.c) | `av_parser_parse2` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x2b8794](0x2b8794.c) | `av_parser_change` | 功能未能确认；可见对 av\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x2b8818](0x2b8818.c) | `av_parser_close` | 功能未能确认；可见对 av\_freep、av\_free 的调用。 | 待确认 | — |
| [0x2b8838](0x2b8838.c) | `FUN_002b8838` | 功能未能确认；可见对 av\_fast\_realloc、memcpy 的调用。 | 待确认 | — |
| [0x2b89cc](0x2b89cc.c) | `FUN_002b89cc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2b9110](0x2b9110.c) | `FUN_002b9110` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x2b9c0c](0x2b9c0c.c) | `FUN_002b9c0c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2b9c90](0x2b9c90.c) | `FUN_002b9c90` | 功能未能确认；可见对 av\_log、SBORROW4 的调用。 | 待确认 | — |
| [0x2ba284](0x2ba284.c) | `FUN_002ba284` | 功能未能确认；可见对 av\_mallocz、av\_log 的调用。 | 待确认 | — |
| [0x2bbc10](0x2bbc10.c) | `FUN_002bbc10` | 功能未能确认。 | 待确认 | — |
| [0x2bbfd0](0x2bbfd0.c) | `FUN_002bbfd0` | 功能未能确认；检查 param\_1 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x2bbfec](0x2bbfec.c) | `FUN_002bbfec` | 功能未能确认。 | 待确认 | — |
| [0x2bc020](0x2bc020.c) | `FUN_002bc020` | 功能未能确认；可见将 1 写入 iVar5 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2bc1e0](0x2bc1e0.c) | `FUN_002bc1e0` | 功能未能确认；可见对 av\_malloc 的调用。 | 待确认 | — |
| [0x2bc2c4](0x2bc2c4.c) | `FUN_002bc2c4` | 功能未能确认；可见对 memchr、av\_free 的调用。 | 待确认 | — |
| [0x2bc4d4](0x2bc4d4.c) | `FUN_002bc4d4` | 功能未能确认；可见对 memcpy、SBORROW4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x002bc608） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对非连续块和共享尾段 |
| [0x2bc924](0x2bc924.c) | `FUN_002bc924` | 功能未能确认；可见对 av\_log、av\_image\_check\_size 的调用。 | 待确认 | — |
| [0x2be198](0x2be198.c) | `FUN_002be198` | 功能未能确认；可见对 inflateInit\_、av\_log 的调用。 | 待确认 | — |
| [0x2be550](0x2be550.c) | `FUN_002be550` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2be5f0](0x2be5f0.c) | `FUN_002be5f0` | 功能未能确认；可见对 strtol、av\_image\_check\_size 的调用。 | 待确认 | — |
| [0x2be9f0](0x2be9f0.c) | `FUN_002be9f0` | 功能未能确认；可见对 avpicture\_get\_size 的调用。 | 待确认 | — |
| [0x2bead8](0x2bead8.c) | `FUN_002bead8` | 功能未能确认；可见对 LZCOUNT、memcpy 的调用。 | 待确认 | — |
| [0x2bf294](0x2bf294.c) | `FUN_002bf294` | 功能未能确认；可见对 av\_log、SUB168 的调用。 | 待确认 | — |
| [0x2bf7a8](0x2bf7a8.c) | `FUN_002bf7a8` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2bfa04](0x2bfa04.c) | `FUN_002bfa04` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2bfae4](0x2bfae4.c) | `FUN_002bfae4` | 功能未能确认；可见对 software\_udf、LZCOUNT 的调用。 | 待确认 | — |
| [0x2c007c](0x2c007c.c) | `FUN_002c007c` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x2c0820](0x2c0820.c) | `FUN_002c0820` | 功能未能确认；可见对 av\_log、SUB168 的调用。 | 待确认 | — |
| [0x2c0ebc](0x2c0ebc.c) | `FUN_002c0ebc` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2c1114](0x2c1114.c) | `FUN_002c1114` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x2c142c](0x2c142c.c) | `FUN_002c142c` | 功能未能确认；可见对 software\_udf、LZCOUNT 的调用。 | 待确认 | — |
| [0x2c1d18](0x2c1d18.c) | `FUN_002c1d18` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 待确认 | — |
| [0x2c1d9c](0x2c1d9c.c) | `FUN_002c1d9c` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c1e58](0x2c1e58.c) | `FUN_002c1e58` | 功能未能确认；可见对 pthread\_cond\_broadcast、pthread\_join 的调用。 | 待确认 | — |
| [0x2c1e6c](0x2c1e6c.c) | `FUN_002c1e6c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x002c1f7c） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x2c1f80](0x2c1f80.c) | `FUN_002c1f80` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c2348](0x2c2348.c) | `FUN_002c2348` | 功能未能确认；可见对 av\_log、pthread\_cond\_broadcast 的调用。 | 待确认 | — |
| [0x2c23b4](0x2c23b4.c) | `FUN_002c23b4` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c2438](0x2c2438.c) | `FUN_002c2438` | 功能未能确认；可见对 av\_log、pthread\_cond\_broadcast 的调用。 | 待确认 | — |
| [0x2c2484](0x2c2484.c) | `FUN_002c2484` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c259c](0x2c259c.c) | `FUN_002c259c` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c2a38](0x2c2a38.c) | `FUN_002c2a38` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c2b8c](0x2c2b8c.c) | `FUN_002c2b8c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2c2be0](0x2c2be0.c) | `FUN_002c2be0` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c2c7c](0x2c2c7c.c) | `FUN_002c2c7c` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c2df4](0x2c2df4.c) | `FUN_002c2df4` | 功能未能确认；可见对 av\_log、av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x2c2ed4](0x2c2ed4.c) | `FUN_002c2ed4` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c3080](0x2c3080.c) | `FUN_002c3080` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c32f4](0x2c32f4.c) | `FUN_002c32f4` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x2c333c](0x2c333c.c) | `FUN_002c333c` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2c33c8](0x2c33c8.c) | `FUN_002c33c8` | 功能未能确认；可见对 av\_mallocz、av\_malloc 的调用。 | 待确认 | — |
| [0x2c34b8](0x2c34b8.c) | `FUN_002c34b8` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2cb970](0x2cb970.c) | `FUN_002cb970` | 功能未能确认；可见对 memcpy、av\_log 的调用。 | 待确认 | — |
| [0x2cbd28](0x2cbd28.c) | `FUN_002cbd28` | 功能未能确认；可见对 av\_packet\_get\_side\_data、av\_log 的调用。 | 待确认 | — |
| [0x2cc060](0x2cc060.c) | `FUN_002cc060` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cc0e8](0x2cc0e8.c) | `FUN_002cc0e8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cc140](0x2cc140.c) | `FUN_002cc140` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cc254](0x2cc254.c) | `FUN_002cc254` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cc338](0x2cc338.c) | `FUN_002cc338` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cc418](0x2cc418.c) | `FUN_002cc418` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cc650](0x2cc650.c) | `FUN_002cc650` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cc8d4](0x2cc8d4.c) | `FUN_002cc8d4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2ccd2c](0x2ccd2c.c) | `FUN_002ccd2c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cd310](0x2cd310.c) | `FUN_002cd310` | 将调用转交给 FUN\_002cc418，不传入参数。 | 已注释 | — |
| [0x2cd324](0x2cd324.c) | `FUN_002cd324` | 功能未能确认；函数体调用了 FUN\_002cc650。 | 待确认 | — |
| [0x2cd424](0x2cd424.c) | `FUN_002cd424` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2cd44c](0x2cd44c.c) | `FUN_002cd44c` | 将调用转交给 FUN\_002cc8d4，不传入参数。 | 已注释 | — |
| [0x2cd760](0x2cd760.c) | `FUN_002cd760` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2cd788](0x2cd788.c) | `FUN_002cd788` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cd9c0](0x2cd9c0.c) | `FUN_002cd9c0` | 将调用转交给 FUN\_002cd788，不传入参数。 | 已注释 | — |
| [0x2cd9d4](0x2cd9d4.c) | `FUN_002cd9d4` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc060。 | 待确认 | — |
| [0x2cdc18](0x2cdc18.c) | `FUN_002cdc18` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2cdc58](0x2cdc58.c) | `FUN_002cdc58` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2cdc98](0x2cdc98.c) | `FUN_002cdc98` | 功能未能确认。 | 待确认 | — |
| [0x2cdd08](0x2cdd08.c) | `FUN_002cdd08` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2ce54c](0x2ce54c.c) | `FUN_002ce54c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2ceb28](0x2ceb28.c) | `FUN_002ceb28` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ce54c。 | 待确认 | — |
| [0x2ceb4c](0x2ceb4c.c) | `FUN_002ceb4c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cf084](0x2cf084.c) | `FUN_002cf084` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cf31c](0x2cf31c.c) | `FUN_002cf31c` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cf084。 | 待确认 | — |
| [0x2cf5d0](0x2cf5d0.c) | `FUN_002cf5d0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2cfb48](0x2cfb48.c) | `FUN_002cfb48` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d0314](0x2d0314.c) | `FUN_002d0314` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d0888](0x2d0888.c) | `FUN_002d0888` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d0cc4](0x2d0cc4.c) | `FUN_002d0cc4` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002d0314。 | 待确认 | — |
| [0x2d0ce0](0x2d0ce0.c) | `FUN_002d0ce0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d0f48](0x2d0f48.c) | `FUN_002d0f48` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d1194](0x2d1194.c) | `FUN_002d1194` | 功能未能确认；函数体调用了 FUN\_002cd788、FUN\_002d0f48。 | 待确认 | — |
| [0x2d11b8](0x2d11b8.c) | `FUN_002d11b8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d14c0](0x2d14c0.c) | `FUN_002d14c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d19c0](0x2d19c0.c) | `FUN_002d19c0` | 功能未能确认。 | 待确认 | — |
| [0x2d21d8](0x2d21d8.c) | `FUN_002d21d8` | 功能未能确认。 | 待确认 | — |
| [0x2d2444](0x2d2444.c) | `FUN_002d2444` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2d24f8](0x2d24f8.c) | `FUN_002d24f8` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002cc060。 | 待确认 | — |
| [0x2d253c](0x2d253c.c) | `FUN_002d253c` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002cc060。 | 待确认 | — |
| [0x2d2580](0x2d2580.c) | `FUN_002d2580` | 功能未能确认；函数体调用了 FUN\_002ccd2c、FUN\_002cc060。 | 待确认 | — |
| [0x2d28cc](0x2d28cc.c) | `FUN_002d28cc` | 功能未能确认；函数体调用了 FUN\_002ccd2c、FUN\_002cc060。 | 待确认 | — |
| [0x2d2c10](0x2d2c10.c) | `FUN_002d2c10` | 功能未能确认；函数体调用了 FUN\_002d0888。 | 待确认 | — |
| [0x2d2cb8](0x2d2cb8.c) | `FUN_002d2cb8` | 功能未能确认；函数体调用了 FUN\_002cd788。 | 待确认 | — |
| [0x2d2e7c](0x2d2e7c.c) | `FUN_002d2e7c` | 功能未能确认；函数体调用了 FUN\_002cc8d4。 | 待确认 | — |
| [0x2d2f2c](0x2d2f2c.c) | `FUN_002d2f2c` | 功能未能确认；函数体调用了 FUN\_002cc418。 | 待确认 | — |
| [0x2d30fc](0x2d30fc.c) | `FUN_002d30fc` | 功能未能确认；函数体调用了 FUN\_002d0888。 | 待确认 | — |
| [0x2d31a4](0x2d31a4.c) | `FUN_002d31a4` | 功能未能确认；函数体调用了 FUN\_002cd788。 | 待确认 | — |
| [0x2d3364](0x2d3364.c) | `FUN_002d3364` | 功能未能确认；函数体调用了 FUN\_002cc418。 | 待确认 | — |
| [0x2d3534](0x2d3534.c) | `FUN_002d3534` | 功能未能确认；函数体调用了 FUN\_002cc8d4。 | 待确认 | — |
| [0x2d35e4](0x2d35e4.c) | `FUN_002d35e4` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2d36a4](0x2d36a4.c) | `FUN_002d36a4` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2d3768](0x2d3768.c) | `FUN_002d3768` | 功能未能确认；函数体调用了 FUN\_002cd788、FUN\_002d0ce0。 | 待确认 | — |
| [0x2d3934](0x2d3934.c) | `FUN_002d3934` | 功能未能确认；函数体调用了 FUN\_002cd788、FUN\_002d0ce0。 | 待确认 | — |
| [0x2d3b00](0x2d3b00.c) | `FUN_002d3b00` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2d3cf4](0x2d3cf4.c) | `FUN_002d3cf4` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2d3ee8](0x2d3ee8.c) | `FUN_002d3ee8` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2d3fbc](0x2d3fbc.c) | `FUN_002d3fbc` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2d45f4](0x2d45f4.c) | `FUN_002d45f4` | 功能未能确认；函数体调用了 FUN\_002cc650。 | 待确认 | — |
| [0x2d48d4](0x2d48d4.c) | `FUN_002d48d4` | 功能未能确认；函数体调用了 FUN\_002cc650。 | 待确认 | — |
| [0x2d4bb4](0x2d4bb4.c) | `FUN_002d4bb4` | 功能未能确认；函数体调用了 FUN\_002cf5d0。 | 待确认 | — |
| [0x2d4f58](0x2d4f58.c) | `FUN_002d4f58` | 功能未能确认；函数体调用了 FUN\_002cf5d0。 | 待确认 | — |
| [0x2d5300](0x2d5300.c) | `FUN_002d5300` | 功能未能确认；函数体调用了 FUN\_002ccd2c。 | 待确认 | — |
| [0x2d56b4](0x2d56b4.c) | `FUN_002d56b4` | 功能未能确认；函数体调用了 FUN\_002ccd2c。 | 待确认 | — |
| [0x2d6be8](0x2d6be8.c) | `FUN_002d6be8` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002d0314。 | 待确认 | — |
| [0x2d792c](0x2d792c.c) | `FUN_002d792c` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002d0314。 | 待确认 | — |
| [0x2d8640](0x2d8640.c) | `FUN_002d8640` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2d941c](0x2d941c.c) | `FUN_002d941c` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ce54c。 | 待确认 | — |
| [0x2da1b4](0x2da1b4.c) | `FUN_002da1b4` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ce54c。 | 待确认 | — |
| [0x2daf38](0x2daf38.c) | `FUN_002daf38` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2dd5c0](0x2dd5c0.c) | `FUN_002dd5c0` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2def04](0x2def04.c) | `FUN_002def04` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2dfb54](0x2dfb54.c) | `FUN_002dfb54` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2e089c](0x2e089c.c) | `FUN_002e089c` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2e15e0](0x2e15e0.c) | `FUN_002e15e0` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2e2234](0x2e2234.c) | `FUN_002e2234` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2e4b68](0x2e4b68.c) | `FUN_002e4b68` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2e58fc](0x2e58fc.c) | `FUN_002e58fc` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2e81fc](0x2e81fc.c) | `FUN_002e81fc` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2e8f2c](0x2e8f2c.c) | `FUN_002e8f2c` | 功能未能确认；函数体调用了 FUN\_002cc418。 | 待确认 | — |
| [0x2e9254](0x2e9254.c) | `FUN_002e9254` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e97b4](0x2e97b4.c) | `FUN_002e97b4` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2ea16c](0x2ea16c.c) | `FUN_002ea16c` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2ea4dc](0x2ea4dc.c) | `FUN_002ea4dc` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2ea838](0x2ea838.c) | `FUN_002ea838` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2eab94](0x2eab94.c) | `FUN_002eab94` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2eaeec](0x2eaeec.c) | `FUN_002eaeec` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2eb2b4](0x2eb2b4.c) | `FUN_002eb2b4` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2eb7a8](0x2eb7a8.c) | `FUN_002eb7a8` | 功能未能确认；函数体调用了 FUN\_002cd788、FUN\_002d0ce0。 | 待确认 | — |
| [0x2ec128](0x2ec128.c) | `FUN_002ec128` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2ec4ac](0x2ec4ac.c) | `FUN_002ec4ac` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2ec804](0x2ec804.c) | `FUN_002ec804` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2ecb70](0x2ecb70.c) | `FUN_002ecb70` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2ecee8](0x2ecee8.c) | `FUN_002ecee8` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2ed2ac](0x2ed2ac.c) | `FUN_002ed2ac` | 功能未能确认；函数体调用了 FUN\_002d0888、FUN\_002cf5d0。 | 待确认 | — |
| [0x2ed7a4](0x2ed7a4.c) | `FUN_002ed7a4` | 功能未能确认；函数体调用了 FUN\_002cc418、FUN\_002cc650。 | 待确认 | — |
| [0x2edd88](0x2edd88.c) | `FUN_002edd88` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2ee0f8](0x2ee0f8.c) | `FUN_002ee0f8` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2ee454](0x2ee454.c) | `FUN_002ee454` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2ee7b0](0x2ee7b0.c) | `FUN_002ee7b0` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2eeb08](0x2eeb08.c) | `FUN_002eeb08` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2eee48](0x2eee48.c) | `FUN_002eee48` | 功能未能确认；函数体调用了 FUN\_002cc8d4、FUN\_002ccd2c。 | 待确认 | — |
| [0x2ef190](0x2ef190.c) | `thunk_FUN_002cc0e8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2ef29c](0x2ef29c.c) | `FUN_002ef29c` | 将调用转交给 FUN\_002cc0e8。 | 已注释 | — |
| [0x2ef2b8](0x2ef2b8.c) | `FUN_002ef2b8` | 功能未能确认；函数体调用了 FUN\_002cc0e8。 | 待确认 | — |
| [0x2ef2f4](0x2ef2f4.c) | `FUN_002ef2f4` | 功能未能确认；函数体调用了 FUN\_002cc0e8。 | 待确认 | — |
| [0x2ef364](0x2ef364.c) | `FUN_002ef364` | 将调用转交给 FUN\_002cc254。 | 已注释 | — |
| [0x2ef388](0x2ef388.c) | `FUN_002ef388` | 功能未能确认；函数体调用了 FUN\_002cc254。 | 待确认 | — |
| [0x2ef3e4](0x2ef3e4.c) | `FUN_002ef3e4` | 功能未能确认；函数体调用了 FUN\_002cc254。 | 待确认 | — |
| [0x2ef6dc](0x2ef6dc.c) | `FUN_002ef6dc` | 将调用转交给 FUN\_002cc060。 | 已注释 | — |
| [0x2ef6f8](0x2ef6f8.c) | `FUN_002ef6f8` | 功能未能确认；函数体调用了 FUN\_002cc060。 | 待确认 | — |
| [0x2ef734](0x2ef734.c) | `FUN_002ef734` | 功能未能确认；函数体调用了 FUN\_002cc060。 | 待确认 | — |
| [0x2ef7a4](0x2ef7a4.c) | `FUN_002ef7a4` | 将调用转交给 FUN\_002cc140。 | 已注释 | — |
| [0x2ef7c8](0x2ef7c8.c) | `FUN_002ef7c8` | 功能未能确认；函数体调用了 FUN\_002cc140。 | 待确认 | — |
| [0x2ef824](0x2ef824.c) | `FUN_002ef824` | 功能未能确认；函数体调用了 FUN\_002cc140。 | 待确认 | — |
| [0x2ef8e0](0x2ef8e0.c) | `FUN_002ef8e0` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x2f0a5c](0x2f0a5c.c) | `FUN_002f0a5c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2f0be4](0x2f0be4.c) | `FUN_002f0be4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2f0c20](0x2f0c20.c) | `FUN_002f0c20` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2f0e10](0x2f0e10.c) | `FUN_002f0e10` | 功能未能确认。 | 待确认 | — |
| [0x2f0f70](0x2f0f70.c) | `FUN_002f0f70` | 功能未能确认。 | 待确认 | — |
| [0x2f0fa0](0x2f0fa0.c) | `FUN_002f0fa0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x2f105c](0x2f105c.c) | `FUN_002f105c` | 功能未能确认；函数体调用了 FUN\_002f0fa0。 | 待确认 | — |
| [0x2f1098](0x2f1098.c) | `FUN_002f1098` | 返回表达式 (uint)(param\_2 \* param\_1) &gt;&gt; 10 的值。 | 已注释 | — |
| [0x2f10a0](0x2f10a0.c) | `FUN_002f10a0` | 功能未能确认；函数体调用了 FUN\_002f0c20、FUN\_002f105c。 | 待确认 | — |
| [0x2f11d8](0x2f11d8.c) | `FUN_002f11d8` | 功能未能确认；函数体调用了 FUN\_002f0fa0、FUN\_003e7d00。 | 待确认 | — |
| [0x2f11f8](0x2f11f8.c) | `FUN_002f11f8` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x2f146c](0x2f146c.c) | `FUN_002f146c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2f2208](0x2f2208.c) | `FUN_002f2208` | 功能未能确认；可见对 memcpy、av\_log 的调用。 | 待确认 | — |
| [0x2f3100](0x2f3100.c) | `FUN_002f3100` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x2f345c](0x2f345c.c) | `FUN_002f345c` | 功能未能确认；可见对 \_\_assert\_fail、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x2f3524](0x2f3524.c) | `FUN_002f3524` | 功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。 | 待确认 | — |
| [0x2f38a8](0x2f38a8.c) | `FUN_002f38a8` | 功能未能确认；可见对 VectorSignedToFloat、VectorSignedFixedToFloat 的调用。 | 待确认 | — |
| [0x2f3ccc](0x2f3ccc.c) | `FUN_002f3ccc` | 功能未能确认；可见对 ABS、NAN 的调用。 | 待确认 | — |
| [0x2f3dec](0x2f3dec.c) | `FUN_002f3dec` | 向有长度限制的缓冲区写入格式化文本（snprintf）。 | 已注释 | — |
| [0x2f403c](0x2f403c.c) | `FUN_002f403c` | 功能未能确认；可见对 VectorSignedToFloat、SQRT 的调用。 | 待确认 | — |
| [0x2f4bc8](0x2f4bc8.c) | `avpriv_get_raw_pix_fmt_tags` | 返回表达式 &amp;DAT\_00509824 的值。 | 已注释 | — |
| [0x2f4bdc](0x2f4bdc.c) | `avcodec_pix_fmt_to_codec_tag` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2f4c04](0x2f4c04.c) | `FUN_002f4c04` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、avpicture\_get\_size 的调用。 | 待确认 | — |
| [0x2f5458](0x2f5458.c) | `FUN_002f5458` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x002f55c2） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x2f55d0](0x2f55d0.c) | `FUN_002f55d0` | 功能未能确认；可见对 av\_bprint\_init、av\_bprint\_finalize 的调用。 | 待确认 | — |
| [0x2f576c](0x2f576c.c) | `av_audio_resample_init` | 功能未能确认；可见对 av\_log、av\_mallocz 的调用。 | 待确认 | — |
| [0x2f59d4](0x2f59d4.c) | `audio_resample` | 功能未能确认；可见对 av\_free、av\_malloc 的调用。 | 待确认 | — |
| [0x2f61e4](0x2f61e4.c) | `audio_resample_close` | 功能未能确认；可见对 av\_resample\_close、av\_freep 的调用。 | 待确认 | — |
| [0x2f6230](0x2f6230.c) | `av_resample_init` | 功能未能确认；可见对 av\_mallocz、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x2f6530](0x2f6530.c) | `av_resample_close` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x2f6548](0x2f6548.c) | `av_resample_compensate` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2f6560](0x2f6560.c) | `av_resample` | 功能未能确认；可见对 VectorShiftRight、SBORROW4 的调用。 | 待确认 | — |
| [0x2f6850](0x2f6850.c) | `FUN_002f6850` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2f69cc](0x2f69cc.c) | `FUN_002f69cc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2f6a6c](0x2f6a6c.c) | `FUN_002f6a6c` | 功能未能确认。 | 待确认 | — |
| [0x2f6b7c](0x2f6b7c.c) | `FUN_002f6b7c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2f6ccc](0x2f6ccc.c) | `FUN_002f6ccc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2f8700](0x2f8700.c) | `FUN_002f8700` | 功能未能确认；函数体调用了 FUN\_0003a544。 | 待确认 | — |
| [0x2f8744](0x2f8744.c) | `FUN_002f8744` | 功能未能确认；可见对 av\_log、av\_image\_check\_size 的调用。 | 待确认 | — |
| [0x2f9558](0x2f9558.c) | `FUN_002f9558` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2f9760](0x2f9760.c) | `FUN_002f9760` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x2fa778](0x2fa778.c) | `FUN_002fa778` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fa8d8](0x2fa8d8.c) | `FUN_002fa8d8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2faab0](0x2faab0.c) | `FUN_002faab0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fabc4](0x2fabc4.c) | `FUN_002fabc4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2face0](0x2face0.c) | `FUN_002face0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2faec4](0x2faec4.c) | `FUN_002faec4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fb0b0](0x2fb0b0.c) | `FUN_002fb0b0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fb304](0x2fb304.c) | `FUN_002fb304` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fb428](0x2fb428.c) | `FUN_002fb428` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fb554](0x2fb554.c) | `FUN_002fb554` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fb674](0x2fb674.c) | `FUN_002fb674` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fb748](0x2fb748.c) | `FUN_002fb748` | 将调用转交给 FUN\_002fa778，不传入参数。 | 已注释 | — |
| [0x2fb760](0x2fb760.c) | `FUN_002fb760` | 将调用转交给 FUN\_002fa778，不传入参数。 | 已注释 | — |
| [0x2fb778](0x2fb778.c) | `FUN_002fb778` | 将调用转交给 FUN\_002fa8d8，不传入参数。 | 已注释 | — |
| [0x2fb790](0x2fb790.c) | `FUN_002fb790` | 将调用转交给 FUN\_002fa8d8，不传入参数。 | 已注释 | — |
| [0x2fb7c8](0x2fb7c8.c) | `FUN_002fb7c8` | 功能未能确认；函数体调用了 FUN\_002fa778。 | 待确认 | — |
| [0x2fb814](0x2fb814.c) | `FUN_002fb814` | 功能未能确认；函数体调用了 FUN\_002fa8d8。 | 待确认 | — |
| [0x2fb878](0x2fb878.c) | `FUN_002fb878` | 功能未能确认；函数体调用了 FUN\_002faab0。 | 待确认 | — |
| [0x2fb8bc](0x2fb8bc.c) | `FUN_002fb8bc` | 功能未能确认；函数体调用了 FUN\_002face0。 | 待确认 | — |
| [0x2fb9a0](0x2fb9a0.c) | `FUN_002fb9a0` | 将调用转交给 FUN\_002faec4，不传入参数。 | 已注释 | — |
| [0x2fb9b8](0x2fb9b8.c) | `FUN_002fb9b8` | 将调用转交给 FUN\_002fb0b0，不传入参数。 | 已注释 | — |
| [0x2fb9d0](0x2fb9d0.c) | `FUN_002fb9d0` | 将调用转交给 FUN\_002fb0b0，不传入参数。 | 已注释 | — |
| [0x2fba44](0x2fba44.c) | `FUN_002fba44` | 功能未能确认；函数体调用了 FUN\_002fb0b0。 | 待确认 | — |
| [0x2fbaa8](0x2fbaa8.c) | `FUN_002fbaa8` | 功能未能确认；函数体调用了 FUN\_002fb304。 | 待确认 | — |
| [0x2fbaec](0x2fbaec.c) | `FUN_002fbaec` | 功能未能确认；函数体调用了 FUN\_002fb554。 | 待确认 | — |
| [0x2fbb30](0x2fbb30.c) | `FUN_002fbb30` | 功能未能确认；函数体调用了 FUN\_002fb428。 | 待确认 | — |
| [0x2fbb74](0x2fbb74.c) | `FUN_002fbb74` | 功能未能确认；函数体调用了 FUN\_002fb674。 | 待确认 | — |
| [0x2fbbb8](0x2fbbb8.c) | `FUN_002fbbb8` | 功能未能确认；函数体调用了 FUN\_002faec4。 | 待确认 | — |
| [0x2fbc04](0x2fbc04.c) | `FUN_002fbc04` | 功能未能确认；函数体调用了 FUN\_002fb0b0。 | 待确认 | — |
| [0x2fbc68](0x2fbc68.c) | `FUN_002fbc68` | 功能未能确认；函数体调用了 FUN\_002fa778。 | 待确认 | — |
| [0x2fbcb4](0x2fbcb4.c) | `FUN_002fbcb4` | 功能未能确认；函数体调用了 FUN\_002fa8d8。 | 待确认 | — |
| [0x2fbd18](0x2fbd18.c) | `FUN_002fbd18` | 功能未能确认；检查 uVar10 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x2fbfd0](0x2fbfd0.c) | `FUN_002fbfd0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2fc18c](0x2fc18c.c) | `FUN_002fc18c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2fc230](0x2fc230.c) | `FUN_002fc230` | 功能未能确认；检查条件 param\_9 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x002fc4b0） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x2fc68c](0x2fc68c.c) | `FUN_002fc68c` | 功能未能确认；检查条件 param\_8 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x002fc8f0） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x2fca94](0x2fca94.c) | `FUN_002fca94` | 功能未能确认；检查条件 param\_8 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x002fccfa） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x2fcea4](0x2fcea4.c) | `FUN_002fcea4` | 功能未能确认；可见对 av\_mallocz、av\_malloc 的调用。 | 待确认 | — |
| [0x2fcf94](0x2fcf94.c) | `FUN_002fcf94` | 功能未能确认；检查条件 param\_2 == 8。 | 待确认 | — |
| [0x2fd3f0](0x2fd3f0.c) | `FUN_002fd3f0` | 功能未能确认；检查 bVar1 与掩码 0x3f 按位与的结果是否为零。 | 待确认 | — |
| [0x2fe638](0x2fe638.c) | `FUN_002fe638` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1da8 处的操作。 | 待确认 | — |
| [0x2fead8](0x2fead8.c) | `FUN_002fead8` | 功能未能确认；通过 param\_1 + 0x1bdc 处的函数指针间接调用。 | 待确认 | — |
| [0x2ff05c](0x2ff05c.c) | `FUN_002ff05c` | 功能未能确认；可见对 av\_frame\_ref、av\_log 的调用。 | 待确认 | — |
| [0x301b30](0x301b30.c) | `FUN_00301b30` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x302048](0x302048.c) | `FUN_00302048` | 功能未能确认；检查 uVar23 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3024d8](0x3024d8.c) | `FUN_003024d8` | 功能未能确认；检查 uVar5 与掩码 0xfffffffd 按位与的结果是否为零。 | 待确认 | — |
| [0x30272c](0x30272c.c) | `FUN_0030272c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x302b00](0x302b00.c) | `FUN_00302b00` | 功能未能确认；通过 param\_1 + 0x238 处的函数指针间接调用。 | 待确认 | — |
| [0x302bb4](0x302bb4.c) | `FUN_00302bb4` | 功能未能确认；通过 param\_1 + 0x238 处的函数指针间接调用。 | 待确认 | — |
| [0x302c68](0x302c68.c) | `FUN_00302c68` | 功能未能确认；检查 uVar10 与掩码 0x1000007 按位与的结果是否为零。 | 待确认 | — |
| [0x304508](0x304508.c) | `FUN_00304508` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x30468c](0x30468c.c) | `FUN_0030468c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x304d58](0x304d58.c) | `FUN_00304d58` | 功能未能确认；检查条件 \*param\_6 != 0。 | 待确认 | — |
| [0x3053c0](0x3053c0.c) | `FUN_003053c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x305624](0x305624.c) | `FUN_00305624` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x305888](0x305888.c) | `FUN_00305888` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x305b4c](0x305b4c.c) | `FUN_00305b4c` | 功能未能确认；函数体调用了 FUN\_00305888。 | 待确认 | — |
| [0x305bb0](0x305bb0.c) | `FUN_00305bb0` | 将调用转交给 FUN\_00305888，不传入参数。 | 已注释 | — |
| [0x305bc8](0x305bc8.c) | `FUN_00305bc8` | 将调用转交给 FUN\_00305888，不传入参数。 | 已注释 | — |
| [0x305be0](0x305be0.c) | `FUN_00305be0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x305e14](0x305e14.c) | `FUN_00305e14` | 功能未能确认；函数体调用了 FUN\_00305be0。 | 待确认 | — |
| [0x305e78](0x305e78.c) | `FUN_00305e78` | 将调用转交给 FUN\_00305be0，不传入参数。 | 已注释 | — |
| [0x305e90](0x305e90.c) | `FUN_00305e90` | 将调用转交给 FUN\_00305be0，不传入参数。 | 已注释 | — |
| [0x305ea8](0x305ea8.c) | `FUN_00305ea8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3060d8](0x3060d8.c) | `FUN_003060d8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x306308](0x306308.c) | `FUN_00306308` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x306574](0x306574.c) | `FUN_00306574` | 功能未能确认；函数体调用了 FUN\_00306308。 | 待确认 | — |
| [0x3065d8](0x3065d8.c) | `FUN_003065d8` | 将调用转交给 FUN\_00306308，不传入参数。 | 已注释 | — |
| [0x3065f0](0x3065f0.c) | `FUN_003065f0` | 将调用转交给 FUN\_00306308，不传入参数。 | 已注释 | — |
| [0x306608](0x306608.c) | `FUN_00306608` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3067fc](0x3067fc.c) | `FUN_003067fc` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x306828](0x306828.c) | `FUN_00306828` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x306854](0x306854.c) | `FUN_00306854` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x306884](0x306884.c) | `FUN_00306884` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x3068b4](0x3068b4.c) | `FUN_003068b4` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x3068dc](0x3068dc.c) | `FUN_003068dc` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x30690c](0x30690c.c) | `FUN_0030690c` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x30693c](0x30693c.c) | `FUN_0030693c` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_003060d8。 | 待确认 | — |
| [0x306968](0x306968.c) | `FUN_00306968` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x306994](0x306994.c) | `FUN_00306994` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x3069c0](0x3069c0.c) | `FUN_003069c0` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x3069f0](0x3069f0.c) | `FUN_003069f0` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x306a20](0x306a20.c) | `FUN_00306a20` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x306a48](0x306a48.c) | `FUN_00306a48` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x306a78](0x306a78.c) | `FUN_00306a78` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x306aa8](0x306aa8.c) | `FUN_00306aa8` | 功能未能确认；函数体调用了 FUN\_00306608、FUN\_00305624。 | 待确认 | — |
| [0x306ad4](0x306ad4.c) | `FUN_00306ad4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x306ccc](0x306ccc.c) | `FUN_00306ccc` | 功能未能确认；函数体调用了 FUN\_00306ad4。 | 待确认 | — |
| [0x306d18](0x306d18.c) | `FUN_00306d18` | 将调用转交给 FUN\_00306ad4，不传入参数。 | 已注释 | — |
| [0x306d30](0x306d30.c) | `FUN_00306d30` | 将调用转交给 FUN\_00306ad4，不传入参数。 | 已注释 | — |
| [0x306d48](0x306d48.c) | `FUN_00306d48` | 功能未能确认；函数体调用了 FUN\_00306ad4。 | 待确认 | — |
| [0x306d94](0x306d94.c) | `FUN_00306d94` | 功能未能确认；函数体调用了 FUN\_00306308。 | 待确认 | — |
| [0x306df8](0x306df8.c) | `FUN_00306df8` | 功能未能确认；函数体调用了 FUN\_00305888。 | 待确认 | — |
| [0x306e5c](0x306e5c.c) | `FUN_00306e5c` | 功能未能确认；函数体调用了 FUN\_00305be0。 | 待确认 | — |
| [0x307754](0x307754.c) | `FUN_00307754` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x307964](0x307964.c) | `FUN_00307964` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3080f8](0x3080f8.c) | `FUN_003080f8` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x308164](0x308164.c) | `FUN_00308164` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x3081d4](0x3081d4.c) | `FUN_003081d4` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x308244](0x308244.c) | `FUN_00308244` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x3082b4](0x3082b4.c) | `FUN_003082b4` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x308320](0x308320.c) | `FUN_00308320` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x308390](0x308390.c) | `FUN_00308390` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x308400](0x308400.c) | `FUN_00308400` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_00305ea8。 | 待确认 | — |
| [0x308470](0x308470.c) | `FUN_00308470` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x3084dc](0x3084dc.c) | `FUN_003084dc` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x30854c](0x30854c.c) | `FUN_0030854c` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x3085bc](0x3085bc.c) | `FUN_003085bc` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x30862c](0x30862c.c) | `FUN_0030862c` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x308698](0x308698.c) | `FUN_00308698` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x308708](0x308708.c) | `FUN_00308708` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x308778](0x308778.c) | `FUN_00308778` | 功能未能确认；函数体调用了 FUN\_00307964、FUN\_003053c0。 | 待确认 | — |
| [0x3087e8](0x3087e8.c) | `FUN_003087e8` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x308aa8](0x308aa8.c) | `FUN_00308aa8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x308e30](0x308e30.c) | `FUN_00308e30` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x309360](0x309360.c) | `FUN_00309360` | 功能未能确认；可见对 av\_strdup、av\_bprint\_clear 的调用。 | 待确认 | — |
| [0x3095d8](0x3095d8.c) | `FUN_003095d8` | 功能未能确认；检查条件 param\_3 == 4。 | 待确认 | — |
| [0x3096e0](0x3096e0.c) | `FUN_003096e0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3097cc](0x3097cc.c) | `FUN_003097cc` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x309c30](0x309c30.c) | `FUN_00309c30` | 功能未能确认；检查条件 param\_4 == 2。 | 待确认 | — |
| [0x309d34](0x309d34.c) | `FUN_00309d34` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x3113e8](0x3113e8.c) | `FUN_003113e8` | 功能未能确认；检查 uVar20 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x311840](0x311840.c) | `FUN_00311840` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x311b6c](0x311b6c.c) | `FUN_00311b6c` | 功能未能确认；检查 uVar16 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x311ff8](0x311ff8.c) | `FUN_00311ff8` | 功能未能确认；检查 uVar11 与掩码 0xfffffc00 按位与的结果是否为零。 | 待确认 | — |
| [0x3124b8](0x3124b8.c) | `FUN_003124b8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x312850](0x312850.c) | `FUN_00312850` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x312ca8](0x312ca8.c) | `FUN_00312ca8` | 功能未能确认；检查 uVar14 与掩码 0xfffff000 按位与的结果是否为零。 | 待确认 | — |
| [0x31311c](0x31311c.c) | `FUN_0031311c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x313464](0x313464.c) | `FUN_00313464` | 功能未能确认；检查 uVar14 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x313a54](0x313a54.c) | `FUN_00313a54` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x313d00](0x313d00.c) | `FUN_00313d00` | 功能未能确认；检查 uVar17 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x314320](0x314320.c) | `FUN_00314320` | 功能未能确认；检查 uVar5 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x314810](0x314810.c) | `FUN_00314810` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x31a05c](0x31a05c.c) | `FUN_0031a05c` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x31a7ec](0x31a7ec.c) | `FUN_0031a7ec` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x31a8fc](0x31a8fc.c) | `FUN_0031a8fc` | 功能未能确认；可见对 av\_codec\_is\_encoder 的调用。 | 待确认 | — |
| [0x31aa1c](0x31aa1c.c) | `FUN_0031aa1c` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x31aac0](0x31aac0.c) | `FUN_0031aac0` | 功能未能确认；可见对 av\_free、av\_mallocz 的调用。 | 待确认 | — |
| [0x31ab3c](0x31ab3c.c) | `FUN_0031ab3c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0031ad8e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对非连续块和共享尾段 |
| [0x31b198](0x31b198.c) | `FUN_0031b198` | 功能未能确认；可见对 av\_frame\_unref、av\_free 的调用。 | 待确认 | — |
| [0x31b220](0x31b220.c) | `FUN_0031b220` | 功能未能确认；可见对 memmove、av\_log 的调用。 | 待确认 | — |
| [0x31b384](0x31b384.c) | `FUN_0031b384` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x31b494](0x31b494.c) | `FUN_0031b494` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x31b668](0x31b668.c) | `FUN_0031b668` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x31b810](0x31b810.c) | `FUN_0031b810` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x31baf4](0x31baf4.c) | `FUN_0031baf4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x31bb80](0x31bb80.c) | `FUN_0031bb80` | 功能未能确认；可见对 av\_mallocz、av\_malloc 的调用。 | 待确认 | — |
| [0x31bc38](0x31bc38.c) | `FUN_0031bc38` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x31bc88](0x31bc88.c) | `FUN_0031bc88` | 功能未能确认。 | 待确认 | — |
| [0x31bca8](0x31bca8.c) | `FUN_0031bca8` | 功能未能确认；函数体调用了 FUN\_0031bc88。 | 待确认 | — |
| [0x31bce4](0x31bce4.c) | `FUN_0031bce4` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x31bd14](0x31bd14.c) | `FUN_0031bd14` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x31c18c](0x31c18c.c) | `FUN_0031c18c` | 功能未能确认；检查 uVar22 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x31c458](0x31c458.c) | `FUN_0031c458` | 功能未能确认；检查 uVar21 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x31c6b4](0x31c6b4.c) | `FUN_0031c6b4` | 功能未能确认；检查 uVar24 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x31ca58](0x31ca58.c) | `FUN_0031ca58` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x31cd64](0x31cd64.c) | `FUN_0031cd64` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x31d294](0x31d294.c) | `FUN_0031d294` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x324e50](0x324e50.c) | `FUN_00324e50` | 功能未能确认；可见对 av\_mallocz、memcpy 的调用。 | 待确认 | — |
| [0x325054](0x325054.c) | `FUN_00325054` | 功能未能确认；可见对 av\_packet\_get\_side\_data、av\_bprint\_init 的调用。 | 待确认 | — |
| [0x325a20](0x325a20.c) | `FUN_00325a20` | 功能未能确认；可见对 av\_bprint\_init、av\_bprint\_finalize 的调用。 | 待确认 | — |
| [0x325b0c](0x325b0c.c) | `FUN_00325b0c` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x325fd4](0x325fd4.c) | `FUN_00325fd4` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x326014](0x326014.c) | `FUN_00326014` | 功能未能确认。 | 待确认 | — |
| [0x3261bc](0x3261bc.c) | `FUN_003261bc` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x3277f4](0x3277f4.c) | `FUN_003277f4` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x327cb0](0x327cb0.c) | `FUN_00327cb0` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x32bb8c](0x32bb8c.c) | `FUN_0032bb8c` | 功能未能确认。 | 待确认 | — |
| [0x32bf60](0x32bf60.c) | `FUN_0032bf60` | 功能未能确认；检查 uVar18 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x32c564](0x32c564.c) | `FUN_0032c564` | 功能未能确认；通过 param\_2 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x32c758](0x32c758.c) | `avpriv_tak_parse_streaminfo` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x32cdb0](0x32cdb0.c) | `FUN_0032cdb0` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 待确认 | — |
| [0x32ce8c](0x32ce8c.c) | `FUN_0032ce8c` | 功能未能确认；检查 uVar10 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x32d2ec](0x32d2ec.c) | `FUN_0032d2ec` | 功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x32d5b8](0x32d5b8.c) | `FUN_0032d5b8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x32dbbc](0x32dbbc.c) | `FUN_0032dbbc` | 功能未能确认；函数体调用了 FUN\_0032d5b8。 | 待确认 | — |
| [0x32f718](0x32f718.c) | `FUN_0032f718` | 功能未能确认；可见对 SBORROW4、memcpy 的调用。 | 待确认 | — |
| [0x32f804](0x32f804.c) | `FUN_0032f804` | 功能未能确认；可见对 av\_frame\_ref 的调用。 | 待确认 | — |
| [0x32fbf8](0x32fbf8.c) | `FUN_0032fbf8` | 功能未能确认；函数体调用了 FUN\_003e7d00、FUN\_003e7f94。 | 待确认 | — |
| [0x32fd8c](0x32fd8c.c) | `FUN_0032fd8c` | 功能未能确认；可见对 avpriv\_frame\_get\_metadatap 的调用。 | 待确认 | — |
| [0x32fe14](0x32fe14.c) | `FUN_0032fe14` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、av\_fast\_padded\_malloc 的调用。 | 待确认 | — |
| [0x330bd0](0x330bd0.c) | `FUN_00330bd0` | 功能未能确认；可见对 av\_log、av\_freep 的调用。 | 待确认 | unresolved 存在坏指令警告，无显式停止 .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x332ad0](0x332ad0.c) | `FUN_00332ad0` | 功能未能确认；检查条件 param\_1 == 0x8769。 | 待确认 | — |
| [0x332af8](0x332af8.c) | `FUN_00332af8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x332b24](0x332b24.c) | `FUN_00332b24` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x332b4c](0x332b4c.c) | `FUN_00332b4c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x332b90](0x332b90.c) | `FUN_00332b90` | 功能未能确认；检查条件 param\_2 == 3。 | 待确认 | — |
| [0x332bcc](0x332bcc.c) | `FUN_00332bcc` | 功能未能确认；可见对 av\_bprint\_init、av\_bprintf 的调用。 | 待确认 | — |
| [0x332d58](0x332d58.c) | `FUN_00332d58` | 功能未能确认；可见对 av\_bprint\_init、av\_bprintf 的调用。 | 待确认 | — |
| [0x332ecc](0x332ecc.c) | `FUN_00332ecc` | 功能未能确认；可见对 av\_bprint\_init、av\_bprintf 的调用。 | 待确认 | — |
| [0x333048](0x333048.c) | `FUN_00333048` | 功能未能确认；可见对 av\_bprint\_init、av\_bprintf 的调用。 | 待确认 | — |
| [0x333300](0x333300.c) | `FUN_00333300` | 功能未能确认；可见对 av\_bprint\_init、av\_bprintf 的调用。 | 待确认 | — |
| [0x333670](0x333670.c) | `FUN_00333670` | 功能未能确认；可见对 av\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x3336cc](0x3336cc.c) | `FUN_003336cc` | 功能未能确认；函数体调用了 FUN\_00332af8、FUN\_00332b24。 | 待确认 | — |
| [0x333728](0x333728.c) | `FUN_00333728` | 功能未能确认；可见调用方 avpriv\_exif\_decode\_ifd。 | 待确认 | — |
| [0x3337c0](0x3337c0.c) | `FUN_003337c0` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x3338e4](0x3338e4.c) | `FUN_003338e4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333934](0x333934.c) | `FUN_00333934` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333988](0x333988.c) | `FUN_00333988` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3339e8](0x3339e8.c) | `FUN_003339e8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333a64](0x333a64.c) | `FUN_00333a64` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333ad8](0x333ad8.c) | `FUN_00333ad8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333b38](0x333b38.c) | `FUN_00333b38` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333bac](0x333bac.c) | `FUN_00333bac` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333c28](0x333c28.c) | `FUN_00333c28` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333c88](0x333c88.c) | `FUN_00333c88` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333ce8](0x333ce8.c) | `FUN_00333ce8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333d50](0x333d50.c) | `FUN_00333d50` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333dd8](0x333dd8.c) | `FUN_00333dd8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333e58](0x333e58.c) | `FUN_00333e58` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333ec0](0x333ec0.c) | `FUN_00333ec0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333f40](0x333f40.c) | `FUN_00333f40` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x333fc8](0x333fc8.c) | `FUN_00333fc8` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x334078](0x334078.c) | `FUN_00334078` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x3341e0](0x3341e0.c) | `FUN_003341e0` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x33c2bc](0x33c2bc.c) | `FUN_0033c2bc` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x33d954](0x33d954.c) | `FUN_0033d954` | 功能未能确认；可见对 VectorSignedToFloat、exp 的调用。 | 待确认 | — |
| [0x33dd50](0x33dd50.c) | `FUN_0033dd50` | 功能未能确认；可见对 software\_udf、av\_log 的调用。 | 待确认 | — |
| [0x33e718](0x33e718.c) | `FUN_0033e718` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x33f610](0x33f610.c) | `FUN_0033f610` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x33f754](0x33f754.c) | `FUN_0033f754` | 功能未能确认；可见对 av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x33f768](0x33f768.c) | `avcodec_default_release_buffer` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x33f7a4](0x33f7a4.c) | `FUN_0033f7a4` | 功能未能确认；可见对 av\_frame\_unref、av\_frame\_move\_ref 的调用。 | 待确认 | — |
| [0x33f87c](0x33f87c.c) | `FUN_0033f87c` | 功能未能确认；可见对 av\_malloc、pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x33f92c](0x33f92c.c) | `av_fast_padded_malloc` | 功能未能确认；可见对 av\_freep、av\_free 的调用。 | 待确认 | — |
| [0x33f988](0x33f988.c) | `av_fast_padded_mallocz` | 功能未能确认；可见对 av\_freep、av\_free 的调用。 | 待确认 | — |
| [0x33f9d8](0x33f9d8.c) | `av_codec_next` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x33f9ec](0x33f9ec.c) | `av_codec_is_encoder` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x33fa00](0x33fa00.c) | `av_codec_is_decoder` | 功能未能确认。 | 待确认 | — |
| [0x33fa0c](0x33fa0c.c) | `avcodec_get_edge_width` | 直接返回常量 0x10。 | 已注释 | — |
| [0x33fa10](0x33fa10.c) | `FUN_0033fa10` | 功能未能确认；可见对 av\_image\_check\_size 的调用。 | 待确认 | — |
| [0x33fa50](0x33fa50.c) | `avcodec_set_dimensions` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x33fa80](0x33fa80.c) | `FUN_0033fa80` | 功能未能确认；可见对 av\_packet\_get\_side\_data、av\_log 的调用。 | 待确认 | — |
| [0x33fb58](0x33fb58.c) | `FUN_0033fb58` | 功能未能确认；可见对 av\_image\_check\_sar、av\_log 的调用。 | 待确认 | — |
| [0x33fbac](0x33fbac.c) | `FUN_0033fbac` | 功能未能确认；可见对 av\_frame\_get\_side\_data、av\_frame\_new\_side\_data 的调用。 | 待确认 | — |
| [0x33fbd8](0x33fbd8.c) | `avcodec_align_dimensions2` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get 的调用。 | 待确认 | — |
| [0x33fd74](0x33fd74.c) | `avcodec_align_dimensions` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、avcodec\_align\_dimensions2 的调用。 | 待确认 | — |
| [0x33fdc8](0x33fdc8.c) | `avcodec_enum_to_chroma_pos` | 功能未能确认。 | 待确认 | — |
| [0x33fdf8](0x33fdf8.c) | `avcodec_chroma_pos_to_enum` | 功能未能确认；可见对 avcodec\_enum\_to\_chroma\_pos 的调用。 | 待确认 | — |
| [0x33fe40](0x33fe40.c) | `avcodec_fill_audio_frame` | 功能未能确认；可见对 av\_samples\_get\_buffer\_size、av\_sample\_fmt\_is\_planar 的调用。 | 待确认 | — |
| [0x33fef8](0x33fef8.c) | `avpriv_color_frame` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get、av\_log 的调用。 | 待确认 | — |
| [0x33ffe8](0x33ffe8.c) | `avcodec_default_get_buffer2` | 功能未能确认；可见对 avcodec\_align\_dimensions2、av\_image\_fill\_linesizes 的调用。 | 待确认 | — |
| [0x340460](0x340460.c) | `avcodec_default_get_buffer` | 将调用转交给 avcodec\_default\_get\_buffer2。 | 已注释 | — |
| [0x340468](0x340468.c) | `FUN_00340468` | 功能未能确认；可见对 av\_frame\_set\_pkt\_pos、av\_frame\_set\_pkt\_duration 的调用。 | 待确认 | — |
| [0x340690](0x340690.c) | `thunk_FUN_00340468` | 功能未能确认；可见对 av\_frame\_set\_pkt\_pos、av\_frame\_set\_pkt\_duration 的调用。 | 待确认 | — |
| [0x340694](0x340694.c) | `FUN_00340694` | 功能未能确认；可见对 av\_image\_check\_size、av\_log 的调用。 | 待确认 | — |
| [0x3409a8](0x3409a8.c) | `FUN_003409a8` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x340ad8](0x340ad8.c) | `avcodec_default_reget_buffer` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x340b08](0x340b08.c) | `avcodec_default_execute` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x340b48](0x340b48.c) | `avcodec_default_execute2` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x340b94](0x340b94.c) | `avpriv_find_pix_fmt` | 功能未能确认。 | 待确认 | — |
| [0x340bb4](0x340bb4.c) | `avcodec_default_get_format` | 功能未能确认；可见对 av\_pix\_fmt\_desc\_get 的调用。 | 待确认 | — |
| [0x340bd8](0x340bd8.c) | `avcodec_get_frame_defaults` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x340bf0](0x340bf0.c) | `avcodec_alloc_frame` | 将调用转交给 av\_frame\_alloc，不传入参数。 | 已注释 | — |
| [0x340bf4](0x340bf4.c) | `avcodec_free_frame` | 将调用转交给 av\_frame\_free，不传入参数。 | 已注释 | — |
| [0x340bf8](0x340bf8.c) | `av_codec_get_pkt_timebase` | 功能未能确认。 | 待确认 | — |
| [0x340c0c](0x340c0c.c) | `av_codec_set_pkt_timebase` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x388 处的操作。 | 待确认 | — |
| [0x340c2c](0x340c2c.c) | `av_codec_get_codec_descriptor` | 读取并返回 param\_1 偏移 0x390 处的字段。 | 已注释 | — |
| [0x340c34](0x340c34.c) | `av_codec_set_codec_descriptor` | 将 param\_2 写入 param\_1 偏移 0x390 处的字段。 | 已注释 | — |
| [0x340c3c](0x340c3c.c) | `av_codec_get_lowres` | 读取并返回 param\_1 偏移 800 处的字段。 | 已注释 | — |
| [0x340c44](0x340c44.c) | `av_codec_set_lowres` | 将 param\_2 写入 param\_1 偏移 800 处的字段。 | 已注释 | — |
| [0x340c4c](0x340c4c.c) | `av_codec_get_seek_preroll` | 读取并返回 param\_1 偏移 0x3c4 处的字段。 | 已注释 | — |
| [0x340c54](0x340c54.c) | `av_codec_set_seek_preroll` | 将 param\_2 写入 param\_1 偏移 0x3c4 处的字段。 | 已注释 | — |
| [0x340c5c](0x340c5c.c) | `av_codec_get_chroma_intra_matrix` | 读取并返回 param\_1 偏移 0x3c8 处的字段。 | 已注释 | — |
| [0x340c64](0x340c64.c) | `av_codec_set_chroma_intra_matrix` | 将 param\_2 写入 param\_1 偏移 0x3c8 处的字段。 | 已注释 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x340c6c](0x340c6c.c) | `av_codec_get_max_lowres` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x340c74](0x340c74.c) | `FUN_00340c74` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x340db8](0x340db8.c) | `avcodec_encode_audio2` | 功能未能确认；可见对 av\_free\_packet、av\_init\_packet 的调用。 | 待确认 | — |
| [0x341100](0x341100.c) | `avcodec_encode_video2` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x34131c](0x34131c.c) | `avcodec_encode_video` | 功能未能确认；可见对 av\_log、av\_init\_packet 的调用。 | 待确认 | — |
| [0x3413b8](0x3413b8.c) | `avcodec_encode_subtitle` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x3413e8](0x3413e8.c) | `avcodec_decode_video2` | 功能未能确认；可见对 memcpy、av\_log 的调用。 | 待确认 | — |
| [0x3416f0](0x3416f0.c) | `avcodec_decode_audio4` | 功能未能确认；可见对 av\_log、av\_frame\_unref 的调用。 | 待确认 | — |
| [0x341c90](0x341c90.c) | `avcodec_decode_audio3` | 功能未能确认；可见对 av\_frame\_alloc、av\_log 的调用。 | 待确认 | — |
| [0x341dbc](0x341dbc.c) | `avsubtitle_free` | 功能未能确认；可见对 av\_freep 的调用。 | 待确认 | — |
| [0x341e38](0x341e38.c) | `avcodec_decode_subtitle2` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x342244](0x342244.c) | `avcodec_find_encoder` | 功能未能确认；可见对 av\_codec\_is\_encoder 的调用。 | 待确认 | — |
| [0x342288](0x342288.c) | `avcodec_find_encoder_by_name` | 功能未能确认；可见对 av\_codec\_is\_encoder、strcmp 的调用。 | 待确认 | — |
| [0x3422bc](0x3422bc.c) | `avcodec_find_decoder` | 功能未能确认；可见对 av\_codec\_is\_decoder 的调用。 | 待确认 | — |
| [0x342300](0x342300.c) | `avcodec_find_decoder_by_name` | 功能未能确认；可见对 av\_codec\_is\_decoder、strcmp 的调用。 | 待确认 | — |
| [0x342334](0x342334.c) | `avcodec_get_name` | 功能未能确认；可见对 avcodec\_descriptor\_get、av\_log 的调用。 | 待确认 | — |
| [0x342380](0x342380.c) | `av_get_codec_tag_string` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x342414](0x342414.c) | `av_get_profile_name` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x342440](0x342440.c) | `avcodec_version` | 返回表达式 &amp;DAT\_00380d64 的值。 | 已注释 | — |
| [0x34244c](0x34244c.c) | `avcodec_configuration` | 功能未能确认。 | 待确认 | — |
| [0x342458](0x342458.c) | `avcodec_license` | 功能未能确认。 | 待确认 | — |
| [0x342464](0x342464.c) | `avcodec_flush_buffers` | 功能未能确认；可见对 av\_frame\_unref 的调用。 | 待确认 | — |
| [0x3424a0](0x3424a0.c) | `av_get_exact_bits_per_sample` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x342610](0x342610.c) | `av_get_pcm_codec` | 功能未能确认。 | 待确认 | — |
| [0x342634](0x342634.c) | `av_get_bits_per_sample` | 功能未能确认；可见对 av\_get\_exact\_bits\_per\_sample 的调用。 | 待确认 | — |
| [0x342664](0x342664.c) | `avcodec_encode_audio` | 功能未能确认；可见对 av\_init\_packet、av\_frame\_alloc 的调用。 | 待确认 | — |
| [0x34282c](0x34282c.c) | `avcodec_string` | 功能未能确认；可见对 av\_get\_media\_type\_string、avcodec\_get\_name 的调用。 | 待确认 | — |
| [0x342e7c](0x342e7c.c) | `av_get_audio_frame_duration` | 功能未能确认；可见对 av\_get\_exact\_bits\_per\_sample、SBORROW4 的调用。 | 待确认 | — |
| [0x3434d0](0x3434d0.c) | `av_xiphlacing` | 功能未能确认；检查条件 param\_2 &lt; 0xff。 | 待确认 | — |
| [0x343528](0x343528.c) | `av_log_ask_for_sample` | 功能未能确认；可见对 av\_vlog、av\_log 的调用。 | 待确认 | — |
| [0x34355c](0x34355c.c) | `av_log_missing_feature` | 功能未能确认；可见对 av\_log、av\_log\_ask\_for\_sample 的调用。 | 待确认 | — |
| [0x343584](0x343584.c) | `av_register_hwaccel` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x3435cc](0x3435cc.c) | `av_hwaccel_next` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3435e0](0x3435e0.c) | `FUN_003435e0` | 功能未能确认；可见对 av\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x34374c](0x34374c.c) | `av_lockmgr_register` | 功能未能确认；检查函数指针 DAT\_005c9214 是否为空。 | 待确认 | — |
| [0x3437d8](0x3437d8.c) | `FUN_003437d8` | 功能未能确认；检查函数指针 DAT\_005c9214 是否为空。 | 待确认 | — |
| [0x343854](0x343854.c) | `FUN_00343854` | 功能未能确认；检查函数指针 DAT\_005c9214 是否为空。 | 待确认 | — |
| [0x343918](0x343918.c) | `avpriv_lock_avformat` | 功能未能确认；检查函数指针 DAT\_005c9214 是否为空。 | 待确认 | — |
| [0x343940](0x343940.c) | `avpriv_unlock_avformat` | 功能未能确认；检查函数指针 DAT\_005c9214 是否为空。 | 待确认 | — |
| [0x343968](0x343968.c) | `avpriv_toupper4` | 功能未能确认。 | 待确认 | — |
| [0x3439b4](0x3439b4.c) | `FUN_003439b4` | 功能未能确认；可见对 av\_frame\_ref、av\_buffer\_ref 的调用。 | 待确认 | — |
| [0x3439e8](0x3439e8.c) | `avcodec_get_type` | 功能未能确认；可见对 avcodec\_find\_decoder、avcodec\_find\_encoder 的调用。 | 待确认 | — |
| [0x343a28](0x343a28.c) | `avcodec_is_open` | 返回表达式 \*(int \*)(param\_1 + 0x40) != 0 的值。 | 已注释 | — |
| [0x343a34](0x343a34.c) | `avcodec_open2` | 功能未能确认；可见对 avcodec\_is\_open、av\_log 的调用。 | 待确认 | — |
| [0x344320](0x344320.c) | `FUN_00344320` | 功能未能确认；可见对 avcodec\_open2 的调用。 | 待确认 | — |
| [0x344344](0x344344.c) | `avpriv_bprint_to_extradata` | 功能未能确认；可见对 av\_bprint\_finalize、av\_free 的调用。 | 待确认 | — |
| [0x344378](0x344378.c) | `avpriv_find_start_code` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x345e84](0x345e84.c) | `FUN_00345e84` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x3460e4](0x3460e4.c) | `FUN_003460e4` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x347060](0x347060.c) | `FUN_00347060` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x347168](0x347168.c) | `FUN_00347168` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x347348](0x347348.c) | `FUN_00347348` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3473ec](0x3473ec.c) | `FUN_003473ec` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x347478](0x347478.c) | `FUN_00347478` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x347598](0x347598.c) | `FUN_00347598` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1fd8 处的操作。 | 待确认 | — |
| [0x3476dc](0x3476dc.c) | `FUN_003476dc` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x347e2c](0x347e2c.c) | `FUN_00347e2c` | 功能未能确认；可见对 av\_log、av\_reduce 的调用。 | 待确认 | — |
| [0x348d6c](0x348d6c.c) | `FUN_00348d6c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x349280](0x349280.c) | `FUN_00349280` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x349f24](0x349f24.c) | `FUN_00349f24` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x34c330](0x34c330.c) | `FUN_0034c330` | 功能未能确认。 | 待确认 | — |
| [0x34c35c](0x34c35c.c) | `FUN_0034c35c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d84 处的操作。 | 待确认 | — |
| [0x34c624](0x34c624.c) | `FUN_0034c624` | 功能未能确认。 | 待确认 | — |
| [0x34cbd8](0x34cbd8.c) | `FUN_0034cbd8` | 功能未能确认；根据 uVar11 分派处理分支。 | 待确认 | — |
| [0x34d300](0x34d300.c) | `FUN_0034d300` | 功能未能确认；可见对 UnsignedSaturate、UnsignedDoesSaturate 的调用。 | 待确认 | — |
| [0x34e420](0x34e420.c) | `FUN_0034e420` | 功能未能确认；可见对 av\_log、software\_udf 的调用。 | 待确认 | — |
| [0x350178](0x350178.c) | `FUN_00350178` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x35150c](0x35150c.c) | `FUN_0035150c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x35276c](0x35276c.c) | `FUN_0035276c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x353718](0x353718.c) | `FUN_00353718` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x354c18](0x354c18.c) | `FUN_00354c18` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x356608](0x356608.c) | `FUN_00356608` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x357f74](0x357f74.c) | `FUN_00357f74` | 功能未能确认；可见对 av\_log、memmove 的调用。 | 待确认 | — |
| [0x35b270](0x35b270.c) | `FUN_0035b270` | 功能未能确认；通过 param\_1 + 0x1c9c 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0035b39e） .text Thumb，入口 add.w r3, r0, #0x16e0。核对间接跳转目标及返回寄存器 |
| [0x35b3a0](0x35b3a0.c) | `FUN_0035b3a0` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0035b6a6） .text Thumb，入口 add.w r3, r0, #0x16e0。核对间接跳转目标及返回寄存器 |
| [0x35b6cc](0x35b6cc.c) | `FUN_0035b6cc` | 功能未能确认；通过 param\_1 + 0x1c90 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0035ba14） .text Thumb，入口 movw r3, #0x2c54。核对间接跳转目标及返回寄存器 |
| [0x35ba40](0x35ba40.c) | `FUN_0035ba40` | 功能未能确认；检查 uVar20 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x35c164](0x35c164.c) | `FUN_0035c164` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x35ca10](0x35ca10.c) | `FUN_0035ca10` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0035cd62、0x0035cdb6） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x35d310](0x35d310.c) | `FUN_0035d310` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x35e160](0x35e160.c) | `FUN_0035e160` | 功能未能确认；检查 uVar14 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x35e87c](0x35e87c.c) | `FUN_0035e87c` | 功能未能确认；通过 param\_1 + iVar3 \* 4 处的函数指针间接调用。 | 待确认 | — |
| [0x35f010](0x35f010.c) | `FUN_0035f010` | 功能未能确认；可见对 av\_mul\_q 的调用。 | 待确认 | — |
| [0x35f138](0x35f138.c) | `FUN_0035f138` | 功能未能确认；可见将 0 写入 iVar10 偏移 0x2e78 处的操作。 | 待确认 | — |
| [0x35f418](0x35f418.c) | `FUN_0035f418` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x3607f8](0x3607f8.c) | `FUN_003607f8` | 功能未能确认；可见将 param\_7 写入 iVar8 偏移 2 处的操作。 | 待确认 | — |
| [0x360f7c](0x360f7c.c) | `FUN_00360f7c` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x3615ac](0x3615ac.c) | `FUN_003615ac` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xdd4 处的操作。 | 待确认 | — |
| [0x3619b0](0x3619b0.c) | `FUN_003619b0` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x361a3c](0x361a3c.c) | `FUN_00361a3c` | 功能未能确认。 | 待确认 | — |
| [0x361e18](0x361e18.c) | `FUN_00361e18` | 功能未能确认；可见对 av\_frame\_ref、av\_mallocz 的调用。 | 待确认 | — |
| [0x363a3c](0x363a3c.c) | `FUN_00363a3c` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x363d40](0x363d40.c) | `FUN_00363d40` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x364528](0x364528.c) | `FUN_00364528` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3649d4](0x3649d4.c) | `FUN_003649d4` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x364e48](0x364e48.c) | `FUN_00364e48` | 功能未能确认；检查 uVar10 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3654b0](0x3654b0.c) | `FUN_003654b0` | 功能未能确认；检查 uVar21 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x365958](0x365958.c) | `FUN_00365958` | 功能未能确认。 | 待确认 | — |
| [0x365d54](0x365d54.c) | `FUN_00365d54` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x365f14](0x365f14.c) | `FUN_00365f14` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x366128](0x366128.c) | `FUN_00366128` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3661a0](0x3661a0.c) | `FUN_003661a0` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3663d8](0x3663d8.c) | `FUN_003663d8` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3665c8](0x3665c8.c) | `FUN_003665c8` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36663c](0x36663c.c) | `FUN_0036663c` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x366890](0x366890.c) | `FUN_00366890` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x366aa0](0x366aa0.c) | `FUN_00366aa0` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x366b14](0x366b14.c) | `FUN_00366b14` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x366ba8](0x366ba8.c) | `FUN_00366ba8` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x366d90](0x366d90.c) | `FUN_00366d90` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x366fd8](0x366fd8.c) | `FUN_00366fd8` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36707c](0x36707c.c) | `FUN_0036707c` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36712c](0x36712c.c) | `FUN_0036712c` | 功能未能确认；检查 uVar25 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x367518](0x367518.c) | `FUN_00367518` | 功能未能确认；检查 uVar24 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x367964](0x367964.c) | `FUN_00367964` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x367d40](0x367d40.c) | `FUN_00367d40` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x367f3c](0x367f3c.c) | `FUN_00367f3c` | 功能未能确认；检查 uVar22 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3682dc](0x3682dc.c) | `FUN_003682dc` | 功能未能确认；检查 uVar23 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3686f4](0x3686f4.c) | `FUN_003686f4` | 功能未能确认；检查 uVar5 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x368a54](0x368a54.c) | `FUN_00368a54` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x368ea0](0x368ea0.c) | `FUN_00368ea0` | 功能未能确认；检查 uVar29 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x369284](0x369284.c) | `FUN_00369284` | 功能未能确认；检查 uVar29 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x369728](0x369728.c) | `FUN_00369728` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x369ac4](0x369ac4.c) | `FUN_00369ac4` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x369cc4](0x369cc4.c) | `FUN_00369cc4` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x369e98](0x369e98.c) | `FUN_00369e98` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36a0cc](0x36a0cc.c) | `FUN_0036a0cc` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36a164](0x36a164.c) | `FUN_0036a164` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36a208](0x36a208.c) | `FUN_0036a208` | 功能未能确认；检查 uVar28 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36a5d8](0x36a5d8.c) | `FUN_0036a5d8` | 功能未能确认；检查 uVar24 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36aa0c](0x36aa0c.c) | `FUN_0036aa0c` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36add8](0x36add8.c) | `FUN_0036add8` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36afcc](0x36afcc.c) | `FUN_0036afcc` | 功能未能确认；检查 uVar25 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36b350](0x36b350.c) | `FUN_0036b350` | 功能未能确认；检查 uVar21 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36b754](0x36b754.c) | `FUN_0036b754` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36ba9c](0x36ba9c.c) | `FUN_0036ba9c` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36bed0](0x36bed0.c) | `FUN_0036bed0` | 功能未能确认；检查 uVar31 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36c298](0x36c298.c) | `FUN_0036c298` | 功能未能确认；检查 uVar28 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36c724](0x36c724.c) | `FUN_0036c724` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36cac4](0x36cac4.c) | `FUN_0036cac4` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36ccc0](0x36ccc0.c) | `FUN_0036ccc0` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36ceb4](0x36ceb4.c) | `FUN_0036ceb4` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36d108](0x36d108.c) | `FUN_0036d108` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36d1a0](0x36d1a0.c) | `FUN_0036d1a0` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36d24c](0x36d24c.c) | `FUN_0036d24c` | 功能未能确认；检查 uVar26 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36d644](0x36d644.c) | `FUN_0036d644` | 功能未能确认；检查 uVar27 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36daa0](0x36daa0.c) | `FUN_0036daa0` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36de70](0x36de70.c) | `FUN_0036de70` | 功能未能确认；检查 uVar9 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36e064](0x36e064.c) | `FUN_0036e064` | 功能未能确认；检查 uVar24 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36e414](0x36e414.c) | `FUN_0036e414` | 功能未能确认；检查 uVar25 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36e83c](0x36e83c.c) | `FUN_0036e83c` | 功能未能确认；检查 uVar5 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36eb90](0x36eb90.c) | `FUN_0036eb90` | 功能未能确认；检查 uVar6 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36efd0](0x36efd0.c) | `FUN_0036efd0` | 功能未能确认；检查 uVar29 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36f3c0](0x36f3c0.c) | `FUN_0036f3c0` | 功能未能确认；检查 uVar31 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36f874](0x36f874.c) | `FUN_0036f874` | 功能未能确认；检查 uVar9 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36fc18](0x36fc18.c) | `FUN_0036fc18` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x36fe10](0x36fe10.c) | `FUN_0036fe10` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x36ffb0](0x36ffb0.c) | `FUN_0036ffb0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x37008c](0x37008c.c) | `FUN_0037008c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x37029c](0x37029c.c) | `FUN_0037029c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x370414](0x370414.c) | `FUN_00370414` | 功能未能确认；检查条件 param\_9 != 0。 | 待确认 | — |
| [0x370468](0x370468.c) | `FUN_00370468` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x371084](0x371084.c) | `FUN_00371084` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x371480](0x371480.c) | `FUN_00371480` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3718b8](0x3718b8.c) | `FUN_003718b8` | 功能未能确认；检查 uVar9 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x371cb8](0x371cb8.c) | `FUN_00371cb8` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x371fb4](0x371fb4.c) | `FUN_00371fb4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3721dc](0x3721dc.c) | `FUN_003721dc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x372430](0x372430.c) | `FUN_00372430` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x3726e4](0x3726e4.c) | `FUN_003726e4` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | — |
| [0x374598](0x374598.c) | `FUN_00374598` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x374880](0x374880.c) | `FUN_00374880` | 功能未能确认；可见对 av\_log、memcmp 的调用。 | 待确认 | — |
| [0x374b50](0x374b50.c) | `av_vorbis_parse_frame_flags` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x374c08](0x374c08.c) | `av_vorbis_parse_frame` | 将调用转交给 av\_vorbis\_parse\_frame\_flags，不传入参数。 | 已注释 | — |
| [0x374c10](0x374c10.c) | `av_vorbis_parse_reset` | 功能未能确认。 | 待确认 | — |
| [0x374c1c](0x374c1c.c) | `av_vorbis_parse_free` | 将调用转交给 av\_freep，不传入参数。 | 已注释 | — |
| [0x374c28](0x374c28.c) | `av_vorbis_parse_init` | 功能未能确认；可见对 av\_mallocz、avpriv\_split\_xiph\_headers 的调用。 | 待确认 | — |
| [0x374d24](0x374d24.c) | `FUN_00374d24` | 功能未能确认；可见对 av\_vorbis\_parse\_init、av\_vorbis\_parse\_frame 的调用。 | 待确认 | — |
| [0x374d74](0x374d74.c) | `avpriv_vorbis_parse_extradata` | 功能未能确认；可见对 avpriv\_split\_xiph\_headers、av\_log 的调用。 | 待确认 | — |
| [0x374e80](0x374e80.c) | `avpriv_vorbis_parse_reset` | 功能未能确认。 | 待确认 | — |
| [0x374e84](0x374e84.c) | `avpriv_vorbis_parse_frame` | 将调用转交给 av\_vorbis\_parse\_frame\_flags，不传入参数。 | 已注释 | — |
| [0x374e88](0x374e88.c) | `avpriv_vorbis_parse_frame_flags` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x375000](0x375000.c) | `FUN_00375000` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x3794bc](0x3794bc.c) | `FUN_003794bc` | 功能未能确认；通过 param\_1 + 0x1b4 处的函数指针间接调用。 | 待确认 | — |
| [0x379698](0x379698.c) | `FUN_00379698` | 功能未能确认；函数体调用了 FUN\_002c2df4。 | 待确认 | — |
| [0x3796cc](0x3796cc.c) | `FUN_003796cc` | 功能未能确认；检查条件 param\_1\[0x90\] == 0。 | 待确认 | — |
| [0x379768](0x379768.c) | `FUN_00379768` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x37996c](0x37996c.c) | `FUN_0037996c` | 功能未能确认；函数体调用了 FUN\_002c2df4、FUN\_003439b4。 | 待确认 | — |
| [0x37d298](0x37d298.c) | `FUN_0037d298` | 功能未能确认；检查 uVar15 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x37d758](0x37d758.c) | `FUN_0037d758` | 功能未能确认；检查 uVar16 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x381a68](0x381a68.c) | `FUN_00381a68` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1ec 处的操作。 | 待确认 | — |
| [0x381dcc](0x381dcc.c) | `FUN_00381dcc` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x381e68](0x381e68.c) | `FUN_00381e68` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x381ef8](0x381ef8.c) | `FUN_00381ef8` | 功能未能确认；检查 uVar4 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x381f90](0x381f90.c) | `FUN_00381f90` | 功能未能确认。 | 待确认 | — |
| [0x383110](0x383110.c) | `FUN_00383110` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x003832ea、0x0038338e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对非连续块和共享尾段 |
| [0x3833e8](0x3833e8.c) | `FUN_003833e8` | 功能未能确认；函数体调用了 FUN\_0009fdb4、FUN\_0020f2d0。 | 待确认 | — |
| [0x3835f4](0x3835f4.c) | `FUN_003835f4` | 功能未能确认。 | 待确认 | — |
| [0x38469c](0x38469c.c) | `FUN_0038469c` | 功能未能确认。 | 待确认 | — |
| [0x384740](0x384740.c) | `FUN_00384740` | 功能未能确认；函数体调用了 FUN\_0038469c。 | 待确认 | — |
| [0x384a80](0x384a80.c) | `FUN_00384a80` | 功能未能确认；可见对 avpriv\_report\_missing\_feature、av\_log 的调用。 | 待确认 | — |
| [0x385384](0x385384.c) | `FUN_00385384` | 功能未能确认；检查 uVar13 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x385844](0x385844.c) | `FUN_00385844` | 功能未能确认；检查 uVar7 与掩码 0xf0 按位与的结果是否为零。 | 待确认 | — |
| [0x385d54](0x385d54.c) | `FUN_00385d54` | 功能未能确认；检查 uVar10 与掩码 0xfff0 按位与的结果是否为零。 | 待确认 | — |
| [0x38631c](0x38631c.c) | `FUN_0038631c` | 功能未能确认；检查条件 param\_4 == 0x10。 | 待确认 | — |
| [0x3869d8](0x3869d8.c) | `FUN_003869d8` | 功能未能确认；检查条件 param\_4 == 1。 | 待确认 | — |
| [0x3871b0](0x3871b0.c) | `FUN_003871b0` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x38ca10](0x38ca10.c) | `FUN_0038ca10` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x39ad30](0x39ad30.c) | `FUN_0039ad30` | 功能未能确认。 | 待确认 | — |
| [0x39b1b8](0x39b1b8.c) | `FUN_0039b1b8` | 功能未能确认；检查 uVar19 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x39b6b0](0x39b6b0.c) | `FUN_0039b6b0` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x39b800](0x39b800.c) | `FUN_0039b800` | 功能未能确认；函数体调用了 FUN\_0039b6b0。 | 待确认 | — |
| [0x39b838](0x39b838.c) | `FUN_0039b838` | 功能未能确认；函数体调用了 FUN\_0039b6b0。 | 待确认 | — |
| [0x39b870](0x39b870.c) | `FUN_0039b870` | 功能未能确认。 | 待确认 | — |
| [0x39bae8](0x39bae8.c) | `FUN_0039bae8` | 功能未能确认；检查 uVar25 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x39c02c](0x39c02c.c) | `FUN_0039c02c` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x39c170](0x39c170.c) | `FUN_0039c170` | 功能未能确认；函数体调用了 FUN\_0039c02c。 | 待确认 | — |
| [0x39c1a8](0x39c1a8.c) | `FUN_0039c1a8` | 功能未能确认；函数体调用了 FUN\_0039c02c。 | 待确认 | — |
| [0x39c1fc](0x39c1fc.c) | `FUN_0039c1fc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x39c294](0x39c294.c) | `FUN_0039c294` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a0640](0x3a0640.c) | `FUN_003a0640` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a0a38](0x3a0a38.c) | `FUN_003a0a38` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a0c04](0x3a0c04.c) | `FUN_003a0c04` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a0e28](0x3a0e28.c) | `FUN_003a0e28` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a0f38](0x3a0f38.c) | `FUN_003a0f38` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a1060](0x3a1060.c) | `FUN_003a1060` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a1260](0x3a1260.c) | `FUN_003a1260` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3a3cf4](0x3a3cf4.c) | `FUN_003a3cf4` | 功能未能确认；可见对 av\_buffer\_unref 的调用。 | 待确认 | — |
| [0x3a3d34](0x3a3d34.c) | `FUN_003a3d34` | 功能未能确认。 | 待确认 | — |
| [0x3a4c50](0x3a4c50.c) | `FUN_003a4c50` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x3a5b04](0x3a5b04.c) | `FUN_003a5b04` | 功能未能确认；检查 local\_48 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x3a74f0](0x3a74f0.c) | `FUN_003a74f0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3a7f9c](0x3a7f9c.c) | `FUN_003a7f9c` | 功能未能确认；函数体调用了 FUN\_002c23b4。 | 待确认 | — |
| [0x3aa6c0](0x3aa6c0.c) | `FUN_003aa6c0` | 功能未能确认。 | 待确认 | — |
| [0x3ab604](0x3ab604.c) | `FUN_003ab604` | 功能未能确认；根据 iVar4 分派处理分支。 | 待确认 | — |
| [0x3ac4a4](0x3ac4a4.c) | `FUN_003ac4a4` | 功能未能确认；根据 uVar39 分派处理分支。 | 待确认 | — |
| [0x3b0ca4](0x3b0ca4.c) | `FUN_003b0ca4` | 功能未能确认；检查条件 param\_7 != 3。 | 待确认 | — |
| [0x3b0e94](0x3b0e94.c) | `FUN_003b0e94` | 功能未能确认；可见对 av\_log、abort 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x003b1164） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x3ba0f8](0x3ba0f8.c) | `FUN_003ba0f8` | 功能未能确认。 | 待确认 | — |
| [0x3ba224](0x3ba224.c) | `FUN_003ba224` | 功能未能确认。 | 待确认 | — |
| [0x3ba2bc](0x3ba2bc.c) | `FUN_003ba2bc` | 功能未能确认。 | 待确认 | — |
| [0x3baaf8](0x3baaf8.c) | `FUN_003baaf8` | 功能未能确认。 | 待确认 | — |
| [0x3bac44](0x3bac44.c) | `FUN_003bac44` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3bada4](0x3bada4.c) | `FUN_003bada4` | 功能未能确认。 | 待确认 | — |
| [0x3bae10](0x3bae10.c) | `FUN_003bae10` | 功能未能确认。 | 待确认 | — |
| [0x3bb004](0x3bb004.c) | `FUN_003bb004` | 功能未能确认。 | 待确认 | — |
| [0x3bb070](0x3bb070.c) | `FUN_003bb070` | 功能未能确认。 | 待确认 | — |
| [0x3bb280](0x3bb280.c) | `FUN_003bb280` | 功能未能确认。 | 待确认 | — |
| [0x3bb3a0](0x3bb3a0.c) | `FUN_003bb3a0` | 功能未能确认。 | 待确认 | — |
| [0x3bb4c0](0x3bb4c0.c) | `FUN_003bb4c0` | 功能未能确认。 | 待确认 | — |
| [0x3bb594](0x3bb594.c) | `FUN_003bb594` | 功能未能确认。 | 待确认 | — |
| [0x3bb63c](0x3bb63c.c) | `FUN_003bb63c` | 功能未能确认。 | 待确认 | — |
| [0x3bb714](0x3bb714.c) | `FUN_003bb714` | 功能未能确认。 | 待确认 | — |
| [0x3bb7f8](0x3bb7f8.c) | `FUN_003bb7f8` | 功能未能确认。 | 待确认 | — |
| [0x3bb8d4](0x3bb8d4.c) | `FUN_003bb8d4` | 功能未能确认。 | 待确认 | — |
| [0x3bb99c](0x3bb99c.c) | `FUN_003bb99c` | 功能未能确认。 | 待确认 | — |
| [0x3bba24](0x3bba24.c) | `FUN_003bba24` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bbc08](0x3bbc08.c) | `FUN_003bbc08` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bc458](0x3bc458.c) | `FUN_003bc458` | 功能未能确认；检查 uVar7 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bcce0](0x3bcce0.c) | `FUN_003bcce0` | 功能未能确认；检查 uVar17 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bd5d0](0x3bd5d0.c) | `FUN_003bd5d0` | 功能未能确认；函数体调用了 FUN\_003bc458。 | 待确认 | — |
| [0x3bd604](0x3bd604.c) | `FUN_003bd604` | 功能未能确认；函数体调用了 FUN\_003bcce0。 | 待确认 | — |
| [0x3bd638](0x3bd638.c) | `FUN_003bd638` | 功能未能确认；函数体调用了 FUN\_003bba24。 | 待确认 | — |
| [0x3bd66c](0x3bd66c.c) | `FUN_003bd66c` | 功能未能确认；函数体调用了 FUN\_003bbc08。 | 待确认 | — |
| [0x3bd9c4](0x3bd9c4.c) | `FUN_003bd9c4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3bdbcc](0x3bdbcc.c) | `FUN_003bdbcc` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bdce4](0x3bdce4.c) | `FUN_003bdce4` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bdd98](0x3bdd98.c) | `FUN_003bdd98` | 功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bded0](0x3bded0.c) | `FUN_003bded0` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3bf398](0x3bf398.c) | `FUN_003bf398` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3bf55c](0x3bf55c.c) | `FUN_003bf55c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3bf8bc](0x3bf8bc.c) | `FUN_003bf8bc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3bfa34](0x3bfa34.c) | `FUN_003bfa34` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3bfdc0](0x3bfdc0.c) | `FUN_003bfdc0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c0178](0x3c0178.c) | `FUN_003c0178` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c0470](0x3c0470.c) | `FUN_003c0470` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c0634](0x3c0634.c) | `FUN_003c0634` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c080c](0x3c080c.c) | `FUN_003c080c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c0990](0x3c0990.c) | `FUN_003c0990` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c0acc](0x3c0acc.c) | `FUN_003c0acc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c0c08](0x3c0c08.c) | `FUN_003c0c08` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c0ea8](0x3c0ea8.c) | `FUN_003c0ea8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c10f8](0x3c10f8.c) | `FUN_003c10f8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c1330](0x3c1330.c) | `FUN_003c1330` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c149c](0x3c149c.c) | `FUN_003c149c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c15e4](0x3c15e4.c) | `FUN_003c15e4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c1728](0x3c1728.c) | `FUN_003c1728` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c17f4](0x3c17f4.c) | `FUN_003c17f4` | 功能未能确认；检查 uVar9 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c1b54](0x3c1b54.c) | `FUN_003c1b54` | 功能未能确认；检查 uVar16 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c29c4](0x3c29c4.c) | `FUN_003c29c4` | 功能未能确认；检查 uVar28 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c3654](0x3c3654.c) | `FUN_003c3654` | 功能未能确认；检查 uVar20 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c4308](0x3c4308.c) | `FUN_003c4308` | 功能未能确认；检查 uVar9 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c4834](0x3c4834.c) | `FUN_003c4834` | 功能未能确认；检查 uVar15 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c4cc4](0x3c4cc4.c) | `FUN_003c4cc4` | 功能未能确认；检查 uVar22 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c5168](0x3c5168.c) | `FUN_003c5168` | 功能未能确认；检查 uVar34 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c5dc4](0x3c5dc4.c) | `FUN_003c5dc4` | 功能未能确认；检查 uVar28 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c6444](0x3c6444.c) | `FUN_003c6444` | 功能未能确认；检查 uVar38 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c7c18](0x3c7c18.c) | `FUN_003c7c18` | 功能未能确认；检查 uVar19 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c870c](0x3c870c.c) | `FUN_003c870c` | 功能未能确认；检查 uVar8 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c89cc](0x3c89cc.c) | `FUN_003c89cc` | 功能未能确认；检查 uVar24 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3c9674](0x3c9674.c) | `FUN_003c9674` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c9734](0x3c9734.c) | `FUN_003c9734` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c97f4](0x3c97f4.c) | `FUN_003c97f4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c9ca0](0x3c9ca0.c) | `FUN_003c9ca0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3c9f20](0x3c9f20.c) | `FUN_003c9f20` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca07c](0x3ca07c.c) | `FUN_003ca07c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca130](0x3ca130.c) | `FUN_003ca130` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca1e4](0x3ca1e4.c) | `FUN_003ca1e4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca5d0](0x3ca5d0.c) | `FUN_003ca5d0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca7f0](0x3ca7f0.c) | `FUN_003ca7f0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca91c](0x3ca91c.c) | `FUN_003ca91c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca968](0x3ca968.c) | `FUN_003ca968` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3ca9b4](0x3ca9b4.c) | `FUN_003ca9b4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3cac2c](0x3cac2c.c) | `FUN_003cac2c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3cad78](0x3cad78.c) | `FUN_003cad78` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3cae20](0x3cae20.c) | `FUN_003cae20` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3cae74](0x3cae74.c) | `FUN_003cae74` | 功能未能确认；函数体调用了 FUN\_003cae20。 | 待确认 | — |
| [0x3cb32c](0x3cb32c.c) | `FUN_003cb32c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3cb61c](0x3cb61c.c) | `FUN_003cb61c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3cb664](0x3cb664.c) | `FUN_003cb664` | 功能未能确认；函数体调用了 FUN\_003cb61c。 | 待确认 | — |
| [0x3ccce0](0x3ccce0.c) | `FUN_003ccce0` | 功能未能确认；可见对 LZCOUNT、av\_log 的调用。 | 待确认 | — |
| [0x3cd4f0](0x3cd4f0.c) | `FUN_003cd4f0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x3d0040](0x3d0040.c) | `FUN_003d0040` | 功能未能确认。 | 待确认 | — |
| [0x3d01d8](0x3d01d8.c) | `FUN_003d01d8` | 功能未能确认；可见对 av\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x3d24f4](0x3d24f4.c) | `FUN_003d24f4` | 功能未能确认。 | 待确认 | — |
| [0x3d25dc](0x3d25dc.c) | `FUN_003d25dc` | 功能未能确认；可见对 av\_log、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x3d3ed8](0x3d3ed8.c) | `FUN_003d3ed8` | 功能未能确认；可见对 avpriv\_request\_sample、avpriv\_copy\_bits 的调用。 | 待确认 | — |
| [0x3d83f0](0x3d83f0.c) | `FUN_003d83f0` | 功能未能确认；可见对 avpriv\_request\_sample、av\_log 的调用。 | 待确认 | — |
| [0x3d8610](0x3d8610.c) | `FUN_003d8610` | 功能未能确认；可见对 av\_log、LZCOUNT 的调用。 | 待确认 | — |
| [0x3e050c](0x3e050c.c) | `FUN_003e050c` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x003e0564、0x003e05a0） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x3e05a8](0x3e05a8.c) | `FUN_003e05a8` | 功能未能确认；函数体调用了 FUN\_003e050c。 | 待确认 | — |
| [0x3e0668](0x3e0668.c) | `FUN_003e0668` | 功能未能确认；可见对 SCARRY4、SBORROW4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x003e08f8） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x3e1b70](0x3e1b70.c) | `FUN_003e1b70` | 功能未能确认。 | 待确认 | — |
| [0x3e1c9c](0x3e1c9c.c) | `FUN_003e1c9c` | 功能未能确认。 | 待确认 | — |
| [0x3e1df8](0x3e1df8.c) | `FUN_003e1df8` | 功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3e1ef8](0x3e1ef8.c) | `FUN_003e1ef8` | 功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x3e1fd8](0x3e1fd8.c) | `FUN_003e1fd8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3e214c](0x3e214c.c) | `FUN_003e214c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3e22d4](0x3e22d4.c) | `FUN_003e22d4` | 功能未能确认；函数体调用了 FUN\_003e1fd8。 | 待确认 | — |
| [0x3e255c](0x3e255c.c) | `FUN_003e255c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3e2900](0x3e2900.c) | `FUN_003e2900` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3e2a44](0x3e2a44.c) | `FUN_003e2a44` | 功能未能确认；函数体调用了 FUN\_003e1fd8。 | 待确认 | — |
| [0x3e2ba4](0x3e2ba4.c) | `FUN_003e2ba4` | 功能未能确认；可见对 av\_log、av\_malloc 的调用。 | 待确认 | — |
| [0x3e4c5c](0x3e4c5c.c) | `avpriv_split_xiph_headers` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3e4d50](0x3e4d50.c) | `FUN_003e4d50` | 功能未能确认；可见对 av\_log 的调用。 | 待确认 | — |
| [0x3e4ee8](0x3e4ee8.c) | `FUN_003e4ee8` | 功能未能确认；可见对 av\_log、av\_rescale\_q 的调用。 | 待确认 | — |
| [0x3e539c](0x3e539c.c) | `FUN_003e539c` | 功能未能确认。 | 待确认 | — |
| [0x3e561c](0x3e561c.c) | `FUN_003e561c` | 功能未能确认；函数体调用了 FUN\_003e539c。 | 待确认 | — |
| [0x3e59e8](0x3e59e8.c) | `FUN_003e59e8` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x3e6144](0x3e6144.c) | `FUN_003e6144` | 功能未能确认；可见对 memcpy、av\_memcpy\_backptr 的调用。 | 待确认 | — |
| [0x3e630c](0x3e630c.c) | `FUN_003e630c` | 功能未能确认；可见对 av\_log、memcpy 的调用。 | 待确认 | — |
| [0x3e7664](0x3e7664.c) | `FUN_003e7664` | 功能未能确认；可见对 av\_log、avpriv\_request\_sample 的调用。 | 待确认 | — |
| [0x3e7a88](0x3e7a88.c) | `FUN_003e7a88` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x003e7ab8） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x3e7ce4](0x3e7ce4.c) | `FUN_003e7ce4` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x3e7d00](0x3e7d00.c) | `FUN_003e7d00` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x003e7d40） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x3e7d06](0x3e7d06.c) | `FUN_003e7d06` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x003e7d40） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x3e7f94](0x3e7f94.c) | `FUN_003e7f94` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x3e82bc](0x3e82bc.c) | `FUN_003e82bc` | 功能未能确认；可见对 CARRY4、LZCOUNT 的调用。 | 待确认 | — |
| [0x3e82cc](0x3e82cc.c) | `FUN_003e82cc` | 功能未能确认；可见对 CARRY4、LZCOUNT 的调用。 | 待确认 | — |
| [0x3e84b8](0x3e84b8.c) | `FUN_003e84b8` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x3e8544](0x3e8544.c) | `FUN_003e8544` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x3e85e4](0x3e85e4.c) | `FUN_003e85e4` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x3e8650](0x3e8650.c) | `FUN_003e8650` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x3e8698](0x3e8698.c) | `FUN_003e8698` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x3e86e0](0x3e86e0.c) | `FUN_003e86e0` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x3e880c](0x3e880c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
