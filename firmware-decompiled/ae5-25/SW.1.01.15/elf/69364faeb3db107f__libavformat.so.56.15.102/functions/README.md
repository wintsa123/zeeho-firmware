<!-- index_readmes.py -->

# libavformat.so.56.15.102 · ARM:LE:32:v8 · 69364faeb3db 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,321 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 13 · 已判定 3 · 待运行验证 10

建议从 0x234d8 → 0x2d22c → 0x2d508 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1da14–0x86de0](#range-0) · [0x86e9c–0xaddf4](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1da14](0x1da14.c) | `_DT_INIT` | 将调用转交给 FUN\_000218f4，不传入参数。 | 已注释 | — |
| [0x1da34](0x1da34.c) | `<EXTERNAL>::getnameinfo` | 通过过程链接表转发对 getnameinfo 的调用。 | 已注释 | — |
| [0x1da40](0x1da40.c) | `<EXTERNAL>::av_bprint_finalize` | 通过过程链接表转发对 av\_bprint\_finalize 的调用。 | 已注释 | — |
| [0x1da4c](0x1da4c.c) | `<EXTERNAL>::av_realloc_array` | 通过过程链接表转发对 av\_realloc\_array 的调用。 | 已注释 | — |
| [0x1da58](0x1da58.c) | `<EXTERNAL>::av_tree_find` | 通过过程链接表转发对 av\_tree\_find 的调用。 | 已注释 | — |
| [0x1da64](0x1da64.c) | `<EXTERNAL>::av_realloc_f` | 通过过程链接表转发对 av\_realloc\_f 的调用。 | 已注释 | — |
| [0x1da70](0x1da70.c) | `<EXTERNAL>::av_grow_packet` | 通过过程链接表转发对 av\_grow\_packet 的调用。 | 已注释 | — |
| [0x1da7c](0x1da7c.c) | `<EXTERNAL>::avcodec_find_encoder` | 通过过程链接表转发对 avcodec\_find\_encoder 的调用。 | 已注释 | — |
| [0x1da8c](0x1da8c.c) | `<EXTERNAL>::av_free` | 通过过程链接表转发对 av\_free 的调用。 | 已注释 | — |
| [0x1da98](0x1da98.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x1daa4](0x1daa4.c) | `<EXTERNAL>::av_sub_q` | 通过过程链接表转发对 av\_sub\_q 的调用。 | 已注释 | — |
| [0x1dab0](0x1dab0.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x1dabc](0x1dabc.c) | `<EXTERNAL>::av_opt_set_dict` | 通过过程链接表转发对 av\_opt\_set\_dict 的调用。 | 已注释 | — |
| [0x1dac8](0x1dac8.c) | `<EXTERNAL>::av_memdup` | 通过过程链接表转发对 av\_memdup 的调用。 | 已注释 | — |
| [0x1dad4](0x1dad4.c) | `<EXTERNAL>::av_dict_set` | 通过过程链接表转发对 av\_dict\_set 的调用。 | 已注释 | — |
| [0x1dae0](0x1dae0.c) | `<EXTERNAL>::av_free_packet` | 通过过程链接表转发对 av\_free\_packet 的调用。 | 已注释 | — |
| [0x1dae4](0x1dae4.c) | `<EXTERNAL>::av_free_packet` | 通过过程链接表转发对 av\_free\_packet 的调用。 | 已注释 | — |
| [0x1daf0](0x1daf0.c) | `<EXTERNAL>::av_bitstream_filter_filter` | 通过过程链接表转发对 av\_bitstream\_filter\_filter 的调用。 | 已注释 | — |
| [0x1dafc](0x1dafc.c) | `<EXTERNAL>::av_dynarray_add` | 通过过程链接表转发对 av\_dynarray\_add 的调用。 | 已注释 | — |
| [0x1db08](0x1db08.c) | `<EXTERNAL>::av_dup_packet` | 通过过程链接表转发对 av\_dup\_packet 的调用。 | 已注释 | — |
| [0x1db14](0x1db14.c) | `<EXTERNAL>::localtime_r` | 通过过程链接表转发对 localtime\_r 的调用。 | 已注释 | — |
| [0x1db20](0x1db20.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x1db2c](0x1db2c.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x1db38](0x1db38.c) | `<EXTERNAL>::getsockname` | 通过过程链接表转发对 getsockname 的调用。 | 已注释 | — |
| [0x1db44](0x1db44.c) | `<EXTERNAL>::av_dict_set_int` | 通过过程链接表转发对 av\_dict\_set\_int 的调用。 | 已注释 | — |
| [0x1db50](0x1db50.c) | `<EXTERNAL>::av_fifo_alloc` | 通过过程链接表转发对 av\_fifo\_alloc 的调用。 | 已注释 | — |
| [0x1db5c](0x1db5c.c) | `<EXTERNAL>::av_strncasecmp` | 通过过程链接表转发对 av\_strncasecmp 的调用。 | 已注释 | — |
| [0x1db68](0x1db68.c) | `<EXTERNAL>::av_stereo3d_alloc` | 通过过程链接表转发对 av\_stereo3d\_alloc 的调用。 | 已注释 | — |
| [0x1db74](0x1db74.c) | `<EXTERNAL>::avcodec_close` | 通过过程链接表转发对 avcodec\_close 的调用。 | 已注释 | — |
| [0x1db84](0x1db84.c) | `<EXTERNAL>::av_freep` | 通过过程链接表转发对 av\_freep 的调用。 | 已注释 | — |
| [0x1db90](0x1db90.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x1db9c](0x1db9c.c) | `<EXTERNAL>::avpriv_get_raw_pix_fmt_tags` | 通过过程链接表转发对 avpriv\_get\_raw\_pix\_fmt\_tags 的调用。 | 已注释 | — |
| [0x1dba8](0x1dba8.c) | `<EXTERNAL>::lrintf` | 通过过程链接表转发对 lrintf 的调用。 | 已注释 | — |
| [0x1dbb4](0x1dbb4.c) | `<EXTERNAL>::av_sha_init` | 通过过程链接表转发对 av\_sha\_init 的调用。 | 已注释 | — |
| [0x1dbc0](0x1dbc0.c) | `<EXTERNAL>::av_packet_unref` | 通过过程链接表转发对 av\_packet\_unref 的调用。 | 已注释 | — |
| [0x1dbcc](0x1dbcc.c) | `<EXTERNAL>::av_timegm` | 通过过程链接表转发对 av\_timegm 的调用。 | 已注释 | — |
| [0x1dbd8](0x1dbd8.c) | `<EXTERNAL>::inflateEnd` | 通过过程链接表转发对 inflateEnd 的调用。 | 已注释 | — |
| [0x1dbe4](0x1dbe4.c) | `<EXTERNAL>::av_opt_set_dict2` | 通过过程链接表转发对 av\_opt\_set\_dict2 的调用。 | 已注释 | — |
| [0x1dbf0](0x1dbf0.c) | `<EXTERNAL>::av_strtok` | 通过过程链接表转发对 av\_strtok 的调用。 | 已注释 | — |
| [0x1dbfc](0x1dbfc.c) | `<EXTERNAL>::avpriv_request_sample` | 通过过程链接表转发对 avpriv\_request\_sample 的调用。 | 已注释 | — |
| [0x1dc08](0x1dc08.c) | `<EXTERNAL>::av_get_token` | 通过过程链接表转发对 av\_get\_token 的调用。 | 已注释 | — |
| [0x1dc18](0x1dc18.c) | `<EXTERNAL>::av_mallocz` | 通过过程链接表转发对 av\_mallocz 的调用。 | 已注释 | — |
| [0x1dc24](0x1dc24.c) | `<EXTERNAL>::av_parser_init` | 通过过程链接表转发对 av\_parser\_init 的调用。 | 已注释 | — |
| [0x1dc3c](0x1dc3c.c) | `<EXTERNAL>::avpriv_report_missing_feature` | 通过过程链接表转发对 avpriv\_report\_missing\_feature 的调用。 | 已注释 | — |
| [0x1dc48](0x1dc48.c) | `<EXTERNAL>::av_frame_get_pkt_duration` | 通过过程链接表转发对 av\_frame\_get\_pkt\_duration 的调用。 | 已注释 | — |
| [0x1dc54](0x1dc54.c) | `<EXTERNAL>::av_hmac_init` | 通过过程链接表转发对 av\_hmac\_init 的调用。 | 已注释 | — |
| [0x1dc60](0x1dc60.c) | `<EXTERNAL>::av_opt_free` | 通过过程链接表转发对 av\_opt\_free 的调用。 | 已注释 | — |
| [0x1dc70](0x1dc70.c) | `<EXTERNAL>::av_buffer_unref` | 通过过程链接表转发对 av\_buffer\_unref 的调用。 | 已注释 | — |
| [0x1dc7c](0x1dc7c.c) | `<EXTERNAL>::avpriv_dca_convert_bitstream` | 通过过程链接表转发对 avpriv\_dca\_convert\_bitstream 的调用。 | 已注释 | — |
| [0x1dc88](0x1dc88.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x1dc94](0x1dc94.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x1dca0](0x1dca0.c) | `<EXTERNAL>::av_strdup` | 通过过程链接表转发对 av\_strdup 的调用。 | 已注释 | — |
| [0x1dcb0](0x1dcb0.c) | `<EXTERNAL>::av_match_name` | 通过过程链接表转发对 av\_match\_name 的调用。 | 已注释 | — |
| [0x1dcbc](0x1dcbc.c) | `<EXTERNAL>::av_fifo_size` | 通过过程链接表转发对 av\_fifo\_size 的调用。 | 已注释 | — |
| [0x1dcc8](0x1dcc8.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x1dcd4](0x1dcd4.c) | `<EXTERNAL>::av_codec_set_seek_preroll` | 通过过程链接表转发对 av\_codec\_set\_seek\_preroll 的调用。 | 已注释 | — |
| [0x1dce0](0x1dce0.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x1dcec](0x1dcec.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x1dcf8](0x1dcf8.c) | `<EXTERNAL>::av_buffer_create` | 通过过程链接表转发对 av\_buffer\_create 的调用。 | 已注释 | — |
| [0x1dd04](0x1dd04.c) | `<EXTERNAL>::av_rescale_q` | 通过过程链接表转发对 av\_rescale\_q 的调用。 | 已注释 | — |
| [0x1dd10](0x1dd10.c) | `<EXTERNAL>::av_set_options_string` | 通过过程链接表转发对 av\_set\_options\_string 的调用。 | 已注释 | — |
| [0x1dd1c](0x1dd1c.c) | `<EXTERNAL>::av_get_channel_layout_nb_channels` | 通过过程链接表转发对 av\_get\_channel\_layout\_nb\_channels 的调用。 | 已注释 | — |
| [0x1dd28](0x1dd28.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x1dd34](0x1dd34.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x1dd40](0x1dd40.c) | `<EXTERNAL>::av_md5_alloc` | 通过过程链接表转发对 av\_md5\_alloc 的调用。 | 已注释 | — |
| [0x1dd4c](0x1dd4c.c) | `<EXTERNAL>::av_get_pix_fmt` | 通过过程链接表转发对 av\_get\_pix\_fmt 的调用。 | 已注释 | — |
| [0x1dd58](0x1dd58.c) | `<EXTERNAL>::av_add_stable` | 通过过程链接表转发对 av\_add\_stable 的调用。 | 已注释 | — |
| [0x1dd64](0x1dd64.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x1dd70](0x1dd70.c) | `<EXTERNAL>::av_timecode_make_string` | 通过过程链接表转发对 av\_timecode\_make\_string 的调用。 | 已注释 | — |
| [0x1dd94](0x1dd94.c) | `<EXTERNAL>::av_div_q` | 通过过程链接表转发对 av\_div\_q 的调用。 | 已注释 | — |
| [0x1dda0](0x1dda0.c) | `<EXTERNAL>::av_parse_time` | 通过过程链接表转发对 av\_parse\_time 的调用。 | 已注释 | — |
| [0x1ddac](0x1ddac.c) | `<EXTERNAL>::av_opt_get` | 通过过程链接表转发对 av\_opt\_get 的调用。 | 已注释 | — |
| [0x1ddb8](0x1ddb8.c) | `<EXTERNAL>::av_fast_malloc` | 通过过程链接表转发对 av\_fast\_malloc 的调用。 | 已注释 | — |
| [0x1ddc4](0x1ddc4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x1ddd0](0x1ddd0.c) | `<EXTERNAL>::av_dict_copy` | 通过过程链接表转发对 av\_dict\_copy 的调用。 | 已注释 | — |
| [0x1dddc](0x1dddc.c) | `<EXTERNAL>::av_gettime_relative` | 通过过程链接表转发对 av\_gettime\_relative 的调用。 | 已注释 | — |
| [0x1dde8](0x1dde8.c) | `<EXTERNAL>::gai_strerror` | 通过过程链接表转发对 gai\_strerror 的调用。 | 已注释 | — |
| [0x1ddf4](0x1ddf4.c) | `<EXTERNAL>::avpriv_bprint_to_extradata` | 通过过程链接表转发对 avpriv\_bprint\_to\_extradata 的调用。 | 已注释 | — |
| [0x1de0c](0x1de0c.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x1de18](0x1de18.c) | `<EXTERNAL>::av_md5_sum` | 通过过程链接表转发对 av\_md5\_sum 的调用。 | 已注释 | — |
| [0x1de24](0x1de24.c) | `<EXTERNAL>::av_isdigit` | 通过过程链接表转发对 av\_isdigit 的调用。 | 已注释 | — |
| [0x1de30](0x1de30.c) | `<EXTERNAL>::av_rc4_crypt` | 通过过程链接表转发对 av\_rc4\_crypt 的调用。 | 已注释 | — |
| [0x1de3c](0x1de3c.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x1de48](0x1de48.c) | `<EXTERNAL>::av_get_bits_per_sample` | 通过过程链接表转发对 av\_get\_bits\_per\_sample 的调用。 | 已注释 | — |
| [0x1de54](0x1de54.c) | `<EXTERNAL>::avpriv_mpeg4audio_get_config` | 通过过程链接表转发对 avpriv\_mpeg4audio\_get\_config 的调用。 | 已注释 | — |
| [0x1de60](0x1de60.c) | `<EXTERNAL>::avpriv_tak_parse_streaminfo` | 通过过程链接表转发对 avpriv\_tak\_parse\_streaminfo 的调用。 | 已注释 | — |
| [0x1de6c](0x1de6c.c) | `<EXTERNAL>::av_opt_flag_is_set` | 通过过程链接表转发对 av\_opt\_flag\_is\_set 的调用。 | 已注释 | — |
| [0x1de78](0x1de78.c) | `<EXTERNAL>::avcodec_decode_subtitle2` | 通过过程链接表转发对 avcodec\_decode\_subtitle2 的调用。 | 已注释 | — |
| [0x1de84](0x1de84.c) | `<EXTERNAL>::av_strlcatf` | 通过过程链接表转发对 av\_strlcatf 的调用。 | 已注释 | — |
| [0x1de90](0x1de90.c) | `<EXTERNAL>::av_copy_packet` | 通过过程链接表转发对 av\_copy\_packet 的调用。 | 已注释 | — |
| [0x1de9c](0x1de9c.c) | `<EXTERNAL>::av_asprintf` | 通过过程链接表转发对 av\_asprintf 的调用。 | 已注释 | — |
| [0x1dea8](0x1dea8.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x1deb4](0x1deb4.c) | `<EXTERNAL>::floor` | 通过过程链接表转发对 floor 的调用。 | 已注释 | — |
| [0x1dec0](0x1dec0.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x1decc](0x1decc.c) | `<EXTERNAL>::av_find_info_tag` | 通过过程链接表转发对 av\_find\_info\_tag 的调用。 | 已注释 | — |
| [0x1ded8](0x1ded8.c) | `<EXTERNAL>::__fxstat64` | 通过过程链接表转发对 \_\_fxstat64 的调用。 | 已注释 | — |
| [0x1dee4](0x1dee4.c) | `<EXTERNAL>::inflateInit2_` | 通过过程链接表转发对 inflateInit2\_ 的调用。 | 已注释 | — |
| [0x1def0](0x1def0.c) | `<EXTERNAL>::av_strtod` | 通过过程链接表转发对 av\_strtod 的调用。 | 已注释 | — |
| [0x1defc](0x1defc.c) | `<EXTERNAL>::av_vorbis_parse_free` | 通过过程链接表转发对 av\_vorbis\_parse\_free 的调用。 | 已注释 | — |
| [0x1df08](0x1df08.c) | `<EXTERNAL>::av_base64_encode` | 通过过程链接表转发对 av\_base64\_encode 的调用。 | 已注释 | — |
| [0x1df14](0x1df14.c) | `<EXTERNAL>::avpriv_find_pix_fmt` | 通过过程链接表转发对 avpriv\_find\_pix\_fmt 的调用。 | 已注释 | — |
| [0x1df20](0x1df20.c) | `<EXTERNAL>::av_vorbis_parse_init` | 通过过程链接表转发对 av\_vorbis\_parse\_init 的调用。 | 已注释 | — |
| [0x1df2c](0x1df2c.c) | `<EXTERNAL>::av_parser_parse2` | 通过过程链接表转发对 av\_parser\_parse2 的调用。 | 已注释 | — |
| [0x1df38](0x1df38.c) | `<EXTERNAL>::inflate` | 通过过程链接表转发对 inflate 的调用。 | 已注释 | — |
| [0x1df44](0x1df44.c) | `<EXTERNAL>::av_timecode_make_smpte_tc_string` | 通过过程链接表转发对 av\_timecode\_make\_smpte\_tc\_string 的调用。 | 已注释 | — |
| [0x1df50](0x1df50.c) | `<EXTERNAL>::av_sha_final` | 通过过程链接表转发对 av\_sha\_final 的调用。 | 已注释 | — |
| [0x1df5c](0x1df5c.c) | `<EXTERNAL>::avcodec_find_decoder` | 通过过程链接表转发对 avcodec\_find\_decoder 的调用。 | 已注释 | — |
| [0x1df68](0x1df68.c) | `<EXTERNAL>::av_gettime` | 通过过程链接表转发对 av\_gettime 的调用。 | 已注释 | — |
| [0x1df74](0x1df74.c) | `<EXTERNAL>::av_find_nearest_q_idx` | 通过过程链接表转发对 av\_find\_nearest\_q\_idx 的调用。 | 已注释 | — |
| [0x1df80](0x1df80.c) | `<EXTERNAL>::av_display_rotation_get` | 通过过程链接表转发对 av\_display\_rotation\_get 的调用。 | 已注释 | — |
| [0x1df8c](0x1df8c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x1df98](0x1df98.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x1dfb4](0x1dfb4.c) | `<EXTERNAL>::avpriv_aac_parse_header` | 通过过程链接表转发对 avpriv\_aac\_parse\_header 的调用。 | 已注释 | — |
| [0x1dfc4](0x1dfc4.c) | `<EXTERNAL>::av_log` | 通过过程链接表转发对 av\_log 的调用。 | 已注释 | — |
| [0x1dfd0](0x1dfd0.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x1dfdc](0x1dfdc.c) | `<EXTERNAL>::av_dict_free` | 通过过程链接表转发对 av\_dict\_free 的调用。 | 已注释 | — |
| [0x1dfe8](0x1dfe8.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x1dff4](0x1dff4.c) | `<EXTERNAL>::av_mul_q` | 通过过程链接表转发对 av\_mul\_q 的调用。 | 已注释 | — |
| [0x1e010](0x1e010.c) | `<EXTERNAL>::av_rescale_q_rnd` | 通过过程链接表转发对 av\_rescale\_q\_rnd 的调用。 | 已注释 | — |
| [0x1e01c](0x1e01c.c) | `<EXTERNAL>::globfree64` | 通过过程链接表转发对 globfree64 的调用。 | 已注释 | — |
| [0x1e028](0x1e028.c) | `<EXTERNAL>::av_fifo_drain` | 通过过程链接表转发对 av\_fifo\_drain 的调用。 | 已注释 | — |
| [0x1e034](0x1e034.c) | `<EXTERNAL>::av_codec_set_codec_descriptor` | 通过过程链接表转发对 av\_codec\_set\_codec\_descriptor 的调用。 | 已注释 | — |
| [0x1e040](0x1e040.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x1e04c](0x1e04c.c) | `<EXTERNAL>::av_malloc` | 通过过程链接表转发对 av\_malloc 的调用。 | 已注释 | — |
| [0x1e058](0x1e058.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x1e064](0x1e064.c) | `<EXTERNAL>::av_frame_alloc` | 通过过程链接表转发对 av\_frame\_alloc 的调用。 | 已注释 | — |
| [0x1e070](0x1e070.c) | `<EXTERNAL>::av_opt_get_dict_val` | 通过过程链接表转发对 av\_opt\_get\_dict\_val 的调用。 | 已注释 | — |
| [0x1e07c](0x1e07c.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x1e088](0x1e088.c) | `<EXTERNAL>::avcodec_get_name` | 通过过程链接表转发对 avcodec\_get\_name 的调用。 | 已注释 | — |
| [0x1e094](0x1e094.c) | `<EXTERNAL>::av_buffer_ref` | 通过过程链接表转发对 av\_buffer\_ref 的调用。 | 已注释 | — |
| [0x1e0a0](0x1e0a0.c) | `<EXTERNAL>::av_shrink_packet` | 通过过程链接表转发对 av\_shrink\_packet 的调用。 | 已注释 | — |
| [0x1e0ac](0x1e0ac.c) | `<EXTERNAL>::av_opt_set_bin` | 通过过程链接表转发对 av\_opt\_set\_bin 的调用。 | 已注释 | — |
| [0x1e0b8](0x1e0b8.c) | `<EXTERNAL>::inet_aton` | 通过过程链接表转发对 inet\_aton 的调用。 | 已注释 | — |
| [0x1e0bc](0x1e0bc.c) | `<EXTERNAL>::inet_aton` | 通过过程链接表转发对 inet\_aton 的调用。 | 已注释 | — |
| [0x1e0c8](0x1e0c8.c) | `<EXTERNAL>::avpriv_mpa_decode_header` | 通过过程链接表转发对 avpriv\_mpa\_decode\_header 的调用。 | 已注释 | — |
| [0x1e0d4](0x1e0d4.c) | `<EXTERNAL>::av_dict_get` | 通过过程链接表转发对 av\_dict\_get 的调用。 | 已注释 | — |
| [0x1e0e0](0x1e0e0.c) | `<EXTERNAL>::llrint` | 通过过程链接表转发对 llrint 的调用。 | 已注释 | — |
| [0x1e0ec](0x1e0ec.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1e0f8](0x1e0f8.c) | `<EXTERNAL>::av_parser_close` | 通过过程链接表转发对 av\_parser\_close 的调用。 | 已注释 | — |
| [0x1e104](0x1e104.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1e110](0x1e110.c) | `<EXTERNAL>::av_opt_set_defaults` | 通过过程链接表转发对 av\_opt\_set\_defaults 的调用。 | 已注释 | — |
| [0x1e11c](0x1e11c.c) | `<EXTERNAL>::av_sha_update` | 通过过程链接表转发对 av\_sha\_update 的调用。 | 已注释 | — |
| [0x1e128](0x1e128.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x1e134](0x1e134.c) | `<EXTERNAL>::av_reallocp_array` | 通过过程链接表转发对 av\_reallocp\_array 的调用。 | 已注释 | — |
| [0x1e140](0x1e140.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x1e14c](0x1e14c.c) | `<EXTERNAL>::avcodec_decode_audio4` | 通过过程链接表转发对 avcodec\_decode\_audio4 的调用。 | 已注释 | — |
| [0x1e158](0x1e158.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x1e164](0x1e164.c) | `<EXTERNAL>::avcodec_alloc_context3` | 通过过程链接表转发对 avcodec\_alloc\_context3 的调用。 | 已注释 | — |
| [0x1e174](0x1e174.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1e180](0x1e180.c) | `<EXTERNAL>::av_fifo_freep` | 通过过程链接表转发对 av\_fifo\_freep 的调用。 | 已注释 | — |
| [0x1e18c](0x1e18c.c) | `<EXTERNAL>::av_get_random_seed` | 通过过程链接表转发对 av\_get\_random\_seed 的调用。 | 已注释 | — |
| [0x1e198](0x1e198.c) | `<EXTERNAL>::av_log_get_level` | 通过过程链接表转发对 av\_log\_get\_level 的调用。 | 已注释 | — |
| [0x1e1a4](0x1e1a4.c) | `<EXTERNAL>::av_stristart` | 通过过程链接表转发对 av\_stristart 的调用。 | 已注释 | — |
| [0x1e1b0](0x1e1b0.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x1e1bc](0x1e1bc.c) | `<EXTERNAL>::av_frame_free` | 通过过程链接表转发对 av\_frame\_free 的调用。 | 已注释 | — |
| [0x1e1c8](0x1e1c8.c) | `<EXTERNAL>::av_strstart` | 通过过程链接表转发对 av\_strstart 的调用。 | 已注释 | — |
| [0x1e1d4](0x1e1d4.c) | `<EXTERNAL>::av_new_packet` | 通过过程链接表转发对 av\_new\_packet 的调用。 | 已注释 | — |
| [0x1e1e0](0x1e1e0.c) | `<EXTERNAL>::av_opt_ptr` | 通过过程链接表转发对 av\_opt\_ptr 的调用。 | 已注释 | — |
| [0x1e1ec](0x1e1ec.c) | `<EXTERNAL>::av_strerror` | 通过过程链接表转发对 av\_strerror 的调用。 | 已注释 | — |
| [0x1e1f8](0x1e1f8.c) | `<EXTERNAL>::av_parse_video_rate` | 通过过程链接表转发对 av\_parse\_video\_rate 的调用。 | 已注释 | — |
| [0x1e204](0x1e204.c) | `<EXTERNAL>::av_hmac_free` | 通过过程链接表转发对 av\_hmac\_free 的调用。 | 已注释 | — |
| [0x1e210](0x1e210.c) | `<EXTERNAL>::avpriv_dirac_parse_sequence_header` | 通过过程链接表转发对 avpriv\_dirac\_parse\_sequence\_header 的调用。 | 已注释 | — |
| [0x1e21c](0x1e21c.c) | `<EXTERNAL>::av_dv_frame_profile` | 通过过程链接表转发对 av\_dv\_frame\_profile 的调用。 | 已注释 | — |
| [0x1e228](0x1e228.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x1e234](0x1e234.c) | `<EXTERNAL>::av_aes_crypt` | 通过过程链接表转发对 av\_aes\_crypt 的调用。 | 已注释 | — |
| [0x1e240](0x1e240.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x1e24c](0x1e24c.c) | `<EXTERNAL>::avcodec_decode_video2` | 通过过程链接表转发对 avcodec\_decode\_video2 的调用。 | 已注释 | — |
| [0x1e258](0x1e258.c) | `<EXTERNAL>::av_get_exact_bits_per_sample` | 通过过程链接表转发对 av\_get\_exact\_bits\_per\_sample 的调用。 | 已注释 | — |
| [0x1e264](0x1e264.c) | `<EXTERNAL>::av_packet_merge_side_data` | 通过过程链接表转发对 av\_packet\_merge\_side\_data 的调用。 | 已注释 | — |
| [0x1e270](0x1e270.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x1e27c](0x1e27c.c) | `<EXTERNAL>::av_des_mac` | 通过过程链接表转发对 av\_des\_mac 的调用。 | 已注释 | — |
| [0x1e288](0x1e288.c) | `<EXTERNAL>::av_stristr` | 通过过程链接表转发对 av\_stristr 的调用。 | 已注释 | — |
| [0x1e294](0x1e294.c) | `<EXTERNAL>::av_des_crypt` | 通过过程链接表转发对 av\_des\_crypt 的调用。 | 已注释 | — |
| [0x1e2a4](0x1e2a4.c) | `<EXTERNAL>::av_strlcpy` | 通过过程链接表转发对 av\_strlcpy 的调用。 | 已注释 | — |
| [0x1e2b0](0x1e2b0.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1e2bc](0x1e2bc.c) | `<EXTERNAL>::av_fifo_generic_read` | 通过过程链接表转发对 av\_fifo\_generic\_read 的调用。 | 已注释 | — |
| [0x1e2c8](0x1e2c8.c) | `<EXTERNAL>::av_get_channel_name` | 通过过程链接表转发对 av\_get\_channel\_name 的调用。 | 已注释 | — |
| [0x1e2d4](0x1e2d4.c) | `<EXTERNAL>::av_compare_ts` | 通过过程链接表转发对 av\_compare\_ts 的调用。 | 已注释 | — |
| [0x1e2e0](0x1e2e0.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x1e2ec](0x1e2ec.c) | `<EXTERNAL>::av_realloc` | 通过过程链接表转发对 av\_realloc 的调用。 | 已注释 | — |
| [0x1e2fc](0x1e2fc.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x1e308](0x1e308.c) | `<EXTERNAL>::av_hmac_alloc` | 通过过程链接表转发对 av\_hmac\_alloc 的调用。 | 已注释 | — |
| [0x1e314](0x1e314.c) | `<EXTERNAL>::av_sha_alloc` | 通过过程链接表转发对 av\_sha\_alloc 的调用。 | 已注释 | — |
| [0x1e320](0x1e320.c) | `<EXTERNAL>::av_init_packet` | 通过过程链接表转发对 av\_init\_packet 的调用。 | 已注释 | — |
| [0x1e32c](0x1e32c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x1e348](0x1e348.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x1e354](0x1e354.c) | `<EXTERNAL>::av_vorbis_parse_frame_flags` | 通过过程链接表转发对 av\_vorbis\_parse\_frame\_flags 的调用。 | 已注释 | — |
| [0x1e360](0x1e360.c) | `<EXTERNAL>::av_opt_get_int` | 通过过程链接表转发对 av\_opt\_get\_int 的调用。 | 已注释 | — |
| [0x1e36c](0x1e36c.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x1e37c](0x1e37c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1e388](0x1e388.c) | `<EXTERNAL>::av_codec_set_pkt_timebase` | 通过过程链接表转发对 av\_codec\_set\_pkt\_timebase 的调用。 | 已注释 | — |
| [0x1e394](0x1e394.c) | `<EXTERNAL>::av_bprint_clear` | 通过过程链接表转发对 av\_bprint\_clear 的调用。 | 已注释 | — |
| [0x1e3a0](0x1e3a0.c) | `<EXTERNAL>::av_strndup` | 通过过程链接表转发对 av\_strndup 的调用。 | 已注释 | — |
| [0x1e3ac](0x1e3ac.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x1e3b8](0x1e3b8.c) | `<EXTERNAL>::av_md5_update` | 通过过程链接表转发对 av\_md5\_update 的调用。 | 已注释 | — |
| [0x1e3c4](0x1e3c4.c) | `<EXTERNAL>::av_md5_init` | 通过过程链接表转发对 av\_md5\_init 的调用。 | 已注释 | — |
| [0x1e3d0](0x1e3d0.c) | `<EXTERNAL>::avpriv_open` | 通过过程链接表转发对 avpriv\_open 的调用。 | 已注释 | — |
| [0x1e3dc](0x1e3dc.c) | `<EXTERNAL>::av_aes_alloc` | 通过过程链接表转发对 av\_aes\_alloc 的调用。 | 已注释 | — |
| [0x1e3e8](0x1e3e8.c) | `<EXTERNAL>::av_fifo_generic_write` | 通过过程链接表转发对 av\_fifo\_generic\_write 的调用。 | 已注释 | — |
| [0x1e3f4](0x1e3f4.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x1e400](0x1e400.c) | `<EXTERNAL>::av_reduce` | 通过过程链接表转发对 av\_reduce 的调用。 | 已注释 | — |
| [0x1e40c](0x1e40c.c) | `<EXTERNAL>::__xstat64` | 通过过程链接表转发对 \_\_xstat64 的调用。 | 已注释 | — |
| [0x1e418](0x1e418.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1e424](0x1e424.c) | `<EXTERNAL>::av_xiphlacing` | 通过过程链接表转发对 av\_xiphlacing 的调用。 | 已注释 | — |
| [0x1e430](0x1e430.c) | `<EXTERNAL>::avcodec_pix_fmt_to_codec_tag` | 通过过程链接表转发对 avcodec\_pix\_fmt\_to\_codec\_tag 的调用。 | 已注释 | — |
| [0x1e43c](0x1e43c.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x1e448](0x1e448.c) | `<EXTERNAL>::av_rescale` | 通过过程链接表转发对 av\_rescale 的调用。 | 已注释 | — |
| [0x1e454](0x1e454.c) | `<EXTERNAL>::av_packet_new_side_data` | 通过过程链接表转发对 av\_packet\_new\_side\_data 的调用。 | 已注释 | — |
| [0x1e460](0x1e460.c) | `<EXTERNAL>::gethostname` | 通过过程链接表转发对 gethostname 的调用。 | 已注释 | — |
| [0x1e470](0x1e470.c) | `<EXTERNAL>::av_crc` | 通过过程链接表转发对 av\_crc 的调用。 | 已注释 | — |
| [0x1e47c](0x1e47c.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x1e488](0x1e488.c) | `<EXTERNAL>::avpriv_exif_decode_ifd` | 通过过程链接表转发对 avpriv\_exif\_decode\_ifd 的调用。 | 已注释 | — |
| [0x1e494](0x1e494.c) | `<EXTERNAL>::av_get_audio_frame_duration` | 通过过程链接表转发对 av\_get\_audio\_frame\_duration 的调用。 | 已注释 | — |
| [0x1e4a0](0x1e4a0.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x1e4ac](0x1e4ac.c) | `<EXTERNAL>::avpriv_mpegaudio_decode_header` | 通过过程链接表转发对 avpriv\_mpegaudio\_decode\_header 的调用。 | 已注释 | — |
| [0x1e4b8](0x1e4b8.c) | `<EXTERNAL>::av_des_init` | 通过过程链接表转发对 av\_des\_init 的调用。 | 已注释 | — |
| [0x1e4c4](0x1e4c4.c) | `<EXTERNAL>::av_vorbis_parse_reset` | 通过过程链接表转发对 av\_vorbis\_parse\_reset 的调用。 | 已注释 | — |
| [0x1e4d0](0x1e4d0.c) | `<EXTERNAL>::av_reallocp` | 通过过程链接表转发对 av\_reallocp 的调用。 | 已注释 | — |
| [0x1e4dc](0x1e4dc.c) | `<EXTERNAL>::av_fast_padded_malloc` | 通过过程链接表转发对 av\_fast\_padded\_malloc 的调用。 | 已注释 | — |
| [0x1e4e8](0x1e4e8.c) | `<EXTERNAL>::av_codec_get_codec_descriptor` | 通过过程链接表转发对 av\_codec\_get\_codec\_descriptor 的调用。 | 已注释 | — |
| [0x1e4f8](0x1e4f8.c) | `<EXTERNAL>::av_strlcat` | 通过过程链接表转发对 av\_strlcat 的调用。 | 已注释 | — |
| [0x1e504](0x1e504.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x1e510](0x1e510.c) | `<EXTERNAL>::glob64` | 通过过程链接表转发对 glob64 的调用。 | 已注释 | — |
| [0x1e51c](0x1e51c.c) | `<EXTERNAL>::av_opt_set_dict_val` | 通过过程链接表转发对 av\_opt\_set\_dict\_val 的调用。 | 已注释 | — |
| [0x1e528](0x1e528.c) | `<EXTERNAL>::av_rc4_init` | 通过过程链接表转发对 av\_rc4\_init 的调用。 | 已注释 | — |
| [0x1e534](0x1e534.c) | `<EXTERNAL>::zlibCompileFlags` | 通过过程链接表转发对 zlibCompileFlags 的调用。 | 已注释 | — |
| [0x1e540](0x1e540.c) | `<EXTERNAL>::avpriv_lock_avformat` | 通过过程链接表转发对 avpriv\_lock\_avformat 的调用。 | 已注释 | — |
| [0x1e54c](0x1e54c.c) | `<EXTERNAL>::inflateInit_` | 通过过程链接表转发对 inflateInit\_ 的调用。 | 已注释 | — |
| [0x1e558](0x1e558.c) | `<EXTERNAL>::av_fast_realloc` | 通过过程链接表转发对 av\_fast\_realloc 的调用。 | 已注释 | — |
| [0x1e564](0x1e564.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x1e570](0x1e570.c) | `<EXTERNAL>::av_lzo1x_decode` | 通过过程链接表转发对 av\_lzo1x\_decode 的调用。 | 已注释 | — |
| [0x1e57c](0x1e57c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x1e588](0x1e588.c) | `<EXTERNAL>::av_bprint_append_data` | 通过过程链接表转发对 av\_bprint\_append\_data 的调用。 | 已注释 | — |
| [0x1e594](0x1e594.c) | `<EXTERNAL>::av_isxdigit` | 通过过程链接表转发对 av\_isxdigit 的调用。 | 已注释 | — |
| [0x1e5a0](0x1e5a0.c) | `<EXTERNAL>::av_packet_split_side_data` | 通过过程链接表转发对 av\_packet\_split\_side\_data 的调用。 | 已注释 | — |
| [0x1e5ac](0x1e5ac.c) | `<EXTERNAL>::av_buffer_alloc` | 通过过程链接表转发对 av\_buffer\_alloc 的调用。 | 已注释 | — |
| [0x1e5b8](0x1e5b8.c) | `<EXTERNAL>::av_bprint_chars` | 通过过程链接表转发对 av\_bprint\_chars 的调用。 | 已注释 | — |
| [0x1e5c4](0x1e5c4.c) | `<EXTERNAL>::av_opt_set` | 通过过程链接表转发对 av\_opt\_set 的调用。 | 已注释 | — |
| [0x1e5d0](0x1e5d0.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x1e5dc](0x1e5dc.c) | `<EXTERNAL>::av_bitstream_filter_init` | 通过过程链接表转发对 av\_bitstream\_filter\_init 的调用。 | 已注释 | — |
| [0x1e5e8](0x1e5e8.c) | `<EXTERNAL>::av_d2q` | 通过过程链接表转发对 av\_d2q 的调用。 | 已注释 | — |
| [0x1e5f4](0x1e5f4.c) | `<EXTERNAL>::avcodec_string` | 通过过程链接表转发对 avcodec\_string 的调用。 | 已注释 | — |
| [0x1e600](0x1e600.c) | `<EXTERNAL>::av_small_strptime` | 通过过程链接表转发对 av\_small\_strptime 的调用。 | 已注释 | — |
| [0x1e60c](0x1e60c.c) | `<EXTERNAL>::av_match_list` | 通过过程链接表转发对 av\_match\_list 的调用。 | 已注释 | — |
| [0x1e618](0x1e618.c) | `<EXTERNAL>::av_dict_count` | 通过过程链接表转发对 av\_dict\_count 的调用。 | 已注释 | — |
| [0x1e624](0x1e624.c) | `<EXTERNAL>::avpriv_ac3_parse_header2` | 通过过程链接表转发对 avpriv\_ac3\_parse\_header2 的调用。 | 已注释 | — |
| [0x1e630](0x1e630.c) | `<EXTERNAL>::av_lfg_init` | 通过过程链接表转发对 av\_lfg\_init 的调用。 | 已注释 | — |
| [0x1e63c](0x1e63c.c) | `<EXTERNAL>::av_usleep` | 通过过程链接表转发对 av\_usleep 的调用。 | 已注释 | — |
| [0x1e648](0x1e648.c) | `<EXTERNAL>::av_base64_decode` | 通过过程链接表转发对 av\_base64\_decode 的调用。 | 已注释 | — |
| [0x1e654](0x1e654.c) | `<EXTERNAL>::av_calloc` | 通过过程链接表转发对 av\_calloc 的调用。 | 已注释 | — |
| [0x1e660](0x1e660.c) | `<EXTERNAL>::av_tree_node_alloc` | 通过过程链接表转发对 av\_tree\_node\_alloc 的调用。 | 已注释 | — |
| [0x1e66c](0x1e66c.c) | `<EXTERNAL>::av_hmac_final` | 通过过程链接表转发对 av\_hmac\_final 的调用。 | 已注释 | — |
| [0x1e678](0x1e678.c) | `<EXTERNAL>::av_tree_insert` | 通过过程链接表转发对 av\_tree\_insert 的调用。 | 已注释 | — |
| [0x1e684](0x1e684.c) | `<EXTERNAL>::av_compare_mod` | 通过过程链接表转发对 av\_compare\_mod 的调用。 | 已注释 | — |
| [0x1e690](0x1e690.c) | `<EXTERNAL>::av_hmac_update` | 通过过程链接表转发对 av\_hmac\_update 的调用。 | 已注释 | — |
| [0x1e69c](0x1e69c.c) | `<EXTERNAL>::av_parse_ratio` | 通过过程链接表转发对 av\_parse\_ratio 的调用。 | 已注释 | — |
| [0x1e6a8](0x1e6a8.c) | `<EXTERNAL>::avpicture_get_size` | 通过过程链接表转发对 avpicture\_get\_size 的调用。 | 已注释 | — |
| [0x1e6b4](0x1e6b4.c) | `<EXTERNAL>::av_packet_get_side_data` | 通过过程链接表转发对 av\_packet\_get\_side\_data 的调用。 | 已注释 | — |
| [0x1e6c0](0x1e6c0.c) | `<EXTERNAL>::av_dv_codec_profile` | 通过过程链接表转发对 av\_dv\_codec\_profile 的调用。 | 已注释 | — |
| [0x1e6cc](0x1e6cc.c) | `<EXTERNAL>::av_crc_get_table` | 通过过程链接表转发对 av\_crc\_get\_table 的调用。 | 已注释 | — |
| [0x1e6d8](0x1e6d8.c) | `<EXTERNAL>::strspn` | 通过过程链接表转发对 strspn 的调用。 | 已注释 | — |
| [0x1e6e4](0x1e6e4.c) | `<EXTERNAL>::av_isspace` | 通过过程链接表转发对 av\_isspace 的调用。 | 已注释 | — |
| [0x1e6f0](0x1e6f0.c) | `<EXTERNAL>::av_timecode_init` | 通过过程链接表转发对 av\_timecode\_init 的调用。 | 已注释 | — |
| [0x1e6fc](0x1e6fc.c) | `<EXTERNAL>::av_bprintf` | 通过过程链接表转发对 av\_bprintf 的调用。 | 已注释 | — |
| [0x1e708](0x1e708.c) | `<EXTERNAL>::av_bprint_init` | 通过过程链接表转发对 av\_bprint\_init 的调用。 | 已注释 | — |
| [0x1e714](0x1e714.c) | `<EXTERNAL>::av_md5_final` | 通过过程链接表转发对 av\_md5\_final 的调用。 | 已注释 | — |
| [0x1e720](0x1e720.c) | `<EXTERNAL>::av_packet_pack_dictionary` | 通过过程链接表转发对 av\_packet\_pack\_dictionary 的调用。 | 已注释 | — |
| [0x1e72c](0x1e72c.c) | `<EXTERNAL>::av_aes_init` | 通过过程链接表转发对 av\_aes\_init 的调用。 | 已注释 | — |
| [0x1e738](0x1e738.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x1e744](0x1e744.c) | `<EXTERNAL>::avcodec_is_open` | 通过过程链接表转发对 avcodec\_is\_open 的调用。 | 已注释 | — |
| [0x1e750](0x1e750.c) | `<EXTERNAL>::avcodec_register_all` | 通过过程链接表转发对 avcodec\_register\_all 的调用。 | 已注释 | — |
| [0x1e75c](0x1e75c.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x1e768](0x1e768.c) | `<EXTERNAL>::av_packet_from_data` | 通过过程链接表转发对 av\_packet\_from\_data 的调用。 | 已注释 | — |
| [0x1e774](0x1e774.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x1e780](0x1e780.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x1e78c](0x1e78c.c) | `<EXTERNAL>::av_strcasecmp` | 通过过程链接表转发对 av\_strcasecmp 的调用。 | 已注释 | — |
| [0x1e798](0x1e798.c) | `<EXTERNAL>::getpeername` | 通过过程链接表转发对 getpeername 的调用。 | 已注释 | — |
| [0x1e7a4](0x1e7a4.c) | `<EXTERNAL>::pthread_setcancelstate` | 通过过程链接表转发对 pthread\_setcancelstate 的调用。 | 已注释 | — |
| [0x1e7bc](0x1e7bc.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x1e7c8](0x1e7c8.c) | `<EXTERNAL>::av_image_check_size` | 通过过程链接表转发对 av\_image\_check\_size 的调用。 | 已注释 | — |
| [0x1e7d4](0x1e7d4.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x1e7e0](0x1e7e0.c) | `<EXTERNAL>::av_gcd` | 通过过程链接表转发对 av\_gcd 的调用。 | 已注释 | — |
| [0x1e7ec](0x1e7ec.c) | `<EXTERNAL>::avcodec_descriptor_get` | 通过过程链接表转发对 avcodec\_descriptor\_get 的调用。 | 已注释 | — |
| [0x1e7f8](0x1e7f8.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x1e804](0x1e804.c) | `<EXTERNAL>::avcodec_open2` | 通过过程链接表转发对 avcodec\_open2 的调用。 | 已注释 | — |
| [0x1e810](0x1e810.c) | `<EXTERNAL>::uncompress` | 通过过程链接表转发对 uncompress 的调用。 | 已注释 | — |
| [0x1e81c](0x1e81c.c) | `<EXTERNAL>::avpriv_h264_has_num_reorder_frames` | 通过过程链接表转发对 avpriv\_h264\_has\_num\_reorder\_frames 的调用。 | 已注释 | — |
| [0x1e828](0x1e828.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1e834](0x1e834.c) | `<EXTERNAL>::av_get_codec_tag_string` | 通过过程链接表转发对 av\_get\_codec\_tag\_string 的调用。 | 已注释 | — |
| [0x1e840](0x1e840.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1e84c](0x1e84c.c) | `<EXTERNAL>::avcodec_copy_context` | 通过过程链接表转发对 avcodec\_copy\_context 的调用。 | 已注释 | — |
| [0x1e858](0x1e858.c) | `<EXTERNAL>::avpriv_toupper4` | 通过过程链接表转发对 avpriv\_toupper4 的调用。 | 已注释 | — |
| [0x1e864](0x1e864.c) | `<EXTERNAL>::av_rescale_rnd` | 通过过程链接表转发对 av\_rescale\_rnd 的调用。 | 已注释 | — |
| [0x1e870](0x1e870.c) | `<EXTERNAL>::pthread_cancel` | 通过过程链接表转发对 pthread\_cancel 的调用。 | 已注释 | — |
| [0x1e87c](0x1e87c.c) | `<EXTERNAL>::av_tree_enumerate` | 通过过程链接表转发对 av\_tree\_enumerate 的调用。 | 已注释 | — |
| [0x1e888](0x1e888.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1e894](0x1e894.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x1e8a0](0x1e8a0.c) | `<EXTERNAL>::ldexp` | 通过过程链接表转发对 ldexp 的调用。 | 已注释 | — |
| [0x1e8ac](0x1e8ac.c) | `<EXTERNAL>::av_fifo_space` | 通过过程链接表转发对 av\_fifo\_space 的调用。 | 已注释 | — |
| [0x1e8b8](0x1e8b8.c) | `entry` | 逐项关闭间隔 16 字节的 URL 子记录，释放数组并按所有返回值的符号位汇总为 0 或 -1。 | 已确认（静态）、重点复核 | — |
| [0x1ebb0](0x1ebb0.c) | `FUN_0001ebb0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8，操作全局量 LAB\_0001ebd8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ebde](0x1ebde.c) | `FUN_0001ebde` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001ebb0、\_\_isoc99\_sscanf、av\_log、avio\_seek、avformat\_new\_stream，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed78](0x1ed78.c) | `FUN_0001ed78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rl32、avio\_rb32、avio\_rl16、avformat\_new\_stream，使用字符串 "Invalid number of channels: %d "，并访问全局量 LAB\_0001effc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f15a](0x1f15a.c) | `FUN_0001f15a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_strstart、strtol、FUN\_000866f8、av\_freep、av\_malloc，使用字符串 "framesize:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f2e0](0x1f2e0.c) | `FUN_0001f2e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、strtol、av\_base64\_decode、av\_realloc、av\_log，使用字符串 "profile-id"，并访问全局量 LAB\_0001f41c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f4c4](0x1f4c4.c) | `FUN_0001f4c4` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_mpegts\_parse\_open，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f4f8](0x1f4f8.c) | `FUN_0001f4f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f574](0x1f574.c) | `FUN_0001f574` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f5a6](0x1f5a6.c) | `FUN_0001f5a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00092b98，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f66c](0x1f66c.c) | `FUN_0001f66c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f6d0](0x1f6d0.c) | `FUN_0001f6d0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001f6dc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f714](0x1f714.c) | `FUN_0001f714` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log，使用字符串 "%g is too large "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f73c](0x1f73c.c) | `FUN_0001f73c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001f66c、snprintf，使用字符串 "option \\'%c\\' requires an argument"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f770](0x1f770.c) | `FUN_0001f770` | 内部函数：作为内部辅助例程执行数据处理；调用 strtod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f7b6](0x1f7b6.c) | `FUN_0001f7b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f770、FUN\_0001f714，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f860](0x1f860.c) | `FUN_0001f860` | 内部函数：作为内部辅助例程执行数据处理；调用 strtol、strtod、VectorSignedToFloat、FUN\_000adc20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f908](0x1f908.c) | `FUN_0001f908` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_0001f5a6、av\_log，使用字符串 "Type %d is not implemented "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1fba4](0x1fba4.c) | `FUN_0001fba4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_0001f860、VectorAdd、builtin\_strncpy、FUN\_0001f6d0，使用字符串 "rela"，并访问全局量 DAT\_000c8d98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fe8c](0x1fe8c.c) | `FUN_0001fe8c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN\_0001f4f8、FUN\_0001f66c、snprintf、FUN\_0001f73c，使用字符串 "unknown option: \\'%c\\'"，并访问全局量 LAB\_0002023c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x207e8](0x207e8.c) | `FUN_000207e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0001fe8c、FUN\_0001f574，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20826](0x20826.c) | `FUN_00020826` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、avio\_read、av\_realloc\_f、av\_free、FUN\_0001fe8c，使用字符串 "Mix feature not implemented: -m is ignored an…"，并访问全局量 LAB\_0002086a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x212c8](0x212c8.c) | `FUN_000212c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 inflateEnd、av\_freep，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x212f0](0x212f0.c) | `FUN_000212f0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2131a](0x2131a.c) | `FUN_0002131a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212f0，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21342](0x21342.c) | `FUN_00021342` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002131a、FUN\_000212f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21372](0x21372.c) | `FUN_00021372` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_bprint\_init、FUN\_00021342、FUN\_000212f0、av\_bprint\_chars、LZCOUNT，操作全局量 LAB\_000213f2、LAB\_000214ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x214c0](0x214c0.c) | `FUN_000214c0` | 内部函数：作为内部辅助例程执行数据处理；调用 strspn、strstr、strlen，使用字符串 "\\t\\r "，并访问全局量 DAT\_000e3560，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21538](0x21538.c) | `FUN_00021538` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002131a、CARRY4、FUN\_000212f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2158c](0x2158c.c) | `FUN_0002158c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021372、FUN\_00021342，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x215ac](0x215ac.c) | `FUN_000215ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212f0、FUN\_00021342、FUN\_0002158c、strcmp、avio\_seek，使用字符串 "captions"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21810](0x21810.c) | `FUN_00021810` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000215ac、avio\_seek、av\_log、FUN\_00097d9c、FUN\_00097aa8，使用字符串 "Syntax error near offset %lld. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x218f4](0x218f4.c) | `FUN_000218f4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x21918](0x21918.c) | `FUN_00021918` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21944](0x21944.c) | `FUN_00021944` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21978](0x21978.c) | `_FINI_0` | ELF 退出清理，0xec26c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1e888 调用 \_\_cxa\_finalize，再调用 0x21918 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x219b8](0x219b8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x219f4](0x219f4.c) | `FUN_000219f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、avio\_feof、avio\_rl32、avio\_skip、av\_get\_packet，操作全局量 LAB\_00021a94、LAB\_00021ab2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21bf0](0x21bf0.c) | `FUN_00021bf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rl32、av\_malloc、avio\_read、av\_free，使用字符串 "chunk larger than array %d&gt;%d "，并访问全局量 LAB\_00021cba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21fd4](0x21fd4.c) | `FUN_00021fd4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00022034，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22074](0x22074.c) | `FUN_00022074` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、FUN\_00047798、av\_dict\_get、avio\_seek、FUN\_000255c4，操作全局量 DAT\_000b1968，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2210c](0x2210c.c) | `FUN_0002210c` | 内部函数：中止执行流程或报告断言失败；调用 memcmp、avpriv\_ac3\_parse\_header2、av\_log、abort、av\_crc\_get\_table，使用字符串 "BAVCODEC\_56"，并访问全局量 LAB\_00022186，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x223d0](0x223d0.c) | `FUN_000223d0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_new\_packet、avio\_read、avio\_skip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2254c](0x2254c.c) | `FUN_0002254c` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_skip、avio\_rl32、FUN\_0007c720、avpriv\_set\_pts\_info，使用字符串 "C\_2.7"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22694](0x22694.c) | `FUN_00022694` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、av\_get\_packet、av\_free\_packet、av\_shrink\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x227f0](0x227f0.c) | `FUN_000227f0` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_rb16、avio\_seek、FUN\_0009f3ec、av\_log，使用字符串 "Invalid extradata size. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x229ac](0x229ac.c) | `FUN_000229ac` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、SBORROW4、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22a28](0x22a28.c) | `FUN_00022a28` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、FUN\_0009f3a4、avio\_rb32、avio\_rb16、avio\_skip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22b08](0x22b08.c) | `FUN_00022b08` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_000ad2d8、SBORROW4、av\_get\_packet，操作全局量 LAB\_00022b74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22bdc](0x22bdc.c) | `FUN_00022bdc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_rl32、avio\_rb32、avformat\_new\_stream、avio\_rb16，使用字符串 "could not find COMM tag or invalid block\_alig…"，并访问全局量 LAB\_00022e00，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x234d8](0x234d8.c) | `av_register_all` | 实现 av\_register\_all：初始化、分配或创建对象并建立所需关联；调用 avcodec\_register\_all、av\_register\_input\_format、FUN\_00085bf8、FUN\_0007be58、FUN\_0002d25c，操作全局量 DAT\_000ec270、DAT\_000e5bc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24318](0x24318.c) | `FUN_00024318` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_feof、avio\_r8、av\_new\_packet、VectorShiftRight，操作全局量 DAT\_000ae16c、DAT\_000ae17c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2447c](0x2447c.c) | `FUN_0002447c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read、avformat\_new\_stream、avpriv\_set\_pts\_info，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24584](0x24584.c) | `FUN_00024584` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_seek、avio\_rl16、av\_get\_packet、avio\_skip，操作全局量 LAB\_00024602、LAB\_000245bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x246e8](0x246e8.c) | `FUN_000246e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rl16、avio\_rl32、avformat\_new\_stream、avio\_r8，使用字符串 "Invalid header element"，并访问全局量 LAB\_000248b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2493c](0x2493c.c) | `FUN_0002493c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avformat\_new\_stream、FUN\_0009f3ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24a20](0x24a20.c) | `FUN_00024a20` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_index\_search\_timestamp、avio\_seek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24a6c](0x24a6c.c) | `FUN_00024a6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24a8c](0x24a8c.c) | `FUN_00024a8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_seek、av\_log、av\_new\_packet、avio\_read，使用字符串 "invalid packet size: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24b90](0x24b90.c) | `FUN_00024b90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_rl32、avio\_rl16、av\_log、avio\_skip，使用字符串 "Unsupported file version - %d.%02d "，并访问全局量 LAB\_000250ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25408](0x25408.c) | `FUN_00025408` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl32、avio\_r8、av\_log、av\_malloc、avio\_read，使用字符串 "APE tag size too large. "，并访问全局量 LAB\_0002559e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x255c4](0x255c4.c) | `FUN_000255c4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_size、avio\_seek、avio\_read、strncmp、avio\_rl32，使用字符串 "APETAGEX"，并访问全局量 LAB\_000255e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25734](0x25734.c) | `FUN_00025734` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_open\_dyn\_buf、avio\_wl32、FUN\_0002dd48、av\_dict\_get、strlen，使用字符串 "Non ASCII keys are not allowed "，并访问全局量 DAT\_000b1968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x259f4](0x259f4.c) | `FUN_000259f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e3c4、avio\_rb32、avio\_rl32、avio\_seek、av\_get\_codec\_tag\_string，使用字符串 "In-stream tag=%s (0x%08X) len=%u"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25df0](0x25df0.c) | `FUN_00025df0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rb64、avio\_rb32、avio\_rl32、avformat\_new\_stream、avpriv\_set\_pts\_info，使用字符串 "num\_frames: %u, num\_play: %u "，并访问全局量 LAB\_00025fb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x279a0](0x279a0.c) | `FUN_000279a0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl64、avio\_rl32、avio\_rl16、avio\_r8、avio\_get\_str16le，操作全局量 DAT\_00026b60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27ad0](0x27ad0.c) | `FUN_00027ad0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio\_seek、av\_malloc、avio\_get\_str16le、avio\_read、strcmp，使用字符串 "WM/Picture"，并访问全局量 LAB\_00027b4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27e44](0x27e44.c) | `FUN_00027e44` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl16、avio\_rl32、avio\_get\_str16le、avio\_skip、avio\_rl64，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27fac](0x27fac.c) | `FUN_00027fac` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl16、avio\_get\_str16le、avio\_skip、avio\_rl32、FUN\_00027ad0，操作全局量 LAB\_000280d4、LAB\_0002810c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28150](0x28150.c) | `FUN_00028150` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007c668、memcmp、avio\_rl64、avio\_rl32、avio\_r8，使用字符串 "gpos mismatch our pos=%llu, end=%lld "，并访问全局量 DAT\_000ae9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28ff4](0x28ff4.c) | `FUN_00028ff4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000adb1c、CARRY4、avio\_seek、FUN\_0009e404、av\_free\_packet，使用字符串 "asf\_read\_pts failed "，并访问全局量 DAT\_00026ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29184](0x29184.c) | `FUN_00029184` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek\_time、av\_free\_packet、avio\_seek、CARRY4、FUN\_0007c668，使用字符串 "itime:0x%llx, pct:%d, ict:%d "，并访问全局量 DAT\_00026ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x296dc](0x296dc.c) | `FUN_000296dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000977d0、FUN\_00097998，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29a24](0x29a24.c) | `FUN_00029a24` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_seek、avio\_rl32、avio\_rb32、FUN\_000ad2d8，使用字符串 "unknown chunk %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29bf8](0x29bf8.c) | `FUN_00029bf8` | 内部函数：中止执行流程或报告断言失败；调用 avio\_rl32、avio\_rb32、av\_log、avio\_skip、FUN\_0009f228，使用字符串 "Invalid negative data size \\'%d\\' found "，并访问全局量 DAT\_000af260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29e50](0x29e50.c) | `FUN_00029e50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、avio\_alloc\_context、avio\_rl32、avio\_get\_str16le、avio\_skip，使用字符串 "GAB2"，并访问全局量 DAT\_000b1968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a1bc](0x2a1bc.c) | `FUN_0002a1bc` | 内部函数：作为内部辅助例程执行数据处理；调用 SUB168、avio\_seek、avio\_feof、avio\_r8、CARRY4，使用字符串 "Invalid stream + prefix combination, assuming…"，并访问全局量 LAB\_0002a1ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a6e0](0x2a6e0.c) | `FUN_0002a6e0` | 内部函数：作为内部辅助例程执行数据处理；调用 block、avio\_seek、avio\_rl32、avio\_feof、FUN\_0002a1bc，操作全局量 LAB\_0002a754，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2aa24](0x2aa24.c) | `FUN_0002aa24` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0002a6e0、av\_log、abort、av\_index\_search\_timestamp、FUN\_000adb1c，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0002abc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ae8c](0x2ae8c.c) | `FUN_0002ae8c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl16、avio\_r8、avio\_rl32、avio\_rl64、SBORROW4，使用字符串 "ODML index invalid "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b184](0x2b184.c) | `FUN_0002b184` | 内部函数：中止执行流程或报告断言失败；调用 avio\_read、avio\_rl32、avio\_seek、CONCAT24、av\_log，使用字符串 "This file has been generated by a totally bro…"，并访问全局量 LAB\_0002b2f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cac0](0x2cac0.c) | `FUN_0002cac0` | 内部函数：中止执行流程或报告断言失败；调用 SBORROW4、av\_rescale\_q、av\_index\_search\_timestamp、avio\_seek、CARRY4，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0002cd02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d138](0x2d138.c) | `FUN_0002d138` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000ec274，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d14c](0x2d14c.c) | `FUN_0002d14c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d138，操作全局量 LAB\_0002d16e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d17c](0x2d17c.c) | `FUN_0002d17c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strspn、strchr、av\_strlcpy、builtin\_strncpy、FUN\_0002d138，使用字符串 "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRS…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d22c](0x2d22c.c) | `avio_enum_protocols` | 实现 avio\_enum\_protocols：处理相关业务逻辑；调用 FUN\_0002d138，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d25c](0x2d25c.c) | `FUN_0002d25c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000ec274，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d27c](0x2d27c.c) | `FUN_0002d27c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、av\_register\_all、FUN\_0002d17c、av\_strstart、FUN\_00070240，使用字符串 "No URL Protocols are registered. Missing call…"，并访问全局量 DAT\_000ec274，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d508](0x2d508.c) | `ffurl_seek` | 实现 ffurl\_seek：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x0002d51e，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002d51e） 按原厂 ELF（Thumb）反汇编至警告点：0x2d51e: 0x1d50e ldr r4, \[r4, #0x14\]；0x1d518 mov r1, r4；0x1d51e bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2d530](0x2d530.c) | `FUN_0002d530` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、ffurl\_seek，使用字符串 "file"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d5a8](0x2d5a8.c) | `FUN_0002d5a8` | 关闭有效的 URL 协议对象，按标记清理网络资源和私有选项，释放并清空调用方指针。 | 已确认（静态）、重点复核 | — |
| [0x2d5f4](0x2d5f4.c) | `ffurl_close` | 用临时指针转交 URL 关闭逻辑，将底层状态原样返回。 | 已确认（静态）、重点复核 | — |
| [0x2d608](0x2d608.c) | `ffurl_open` | 实现 ffurl\_open：初始化、分配或创建对象并建立所需关联；调用 FUN\_0002d27c、av\_opt\_set\_dict、FUN\_0002d530、ffurl\_close，操作全局量 LAB\_0002d644，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d654](0x2d654.c) | `avio_find_protocol_name` | 实现 avio\_find\_protocol\_name：查询、读取或获取所需数据；调用 FUN\_0002d17c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d660](0x2d660.c) | `avio_check` | 实现 avio\_check：检查条件或比较数据并返回判断结果；调用 FUN\_0002d27c、FUN\_0002d530、ffurl\_close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d6a0](0x2d6a0.c) | `ffurl_size` | 实现 ffurl\_size：检查条件或比较数据并返回判断结果；调用 ffurl\_seek，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d71c](0x2d71c.c) | `FUN_0002d71c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x0002d722，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002d722） 按原厂 ELF（Thumb）反汇编至警告点：0x2d722: 0x1d71e ldr r3, \[r3, #0x28\]；0x1d722 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2d72c](0x2d72c.c) | `FUN_0002d72c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002d73c） 按原厂 ELF（Thumb）反汇编至警告点：0x2d73c: 0x1d732 ldr r5, \[r3, #0x2c\]；0x1d736 mov r3, r5；0x1d73c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2d788](0x2d788.c) | `FUN_0002d788` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0002d790，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002d790） 按原厂 ELF（Thumb）反汇编至警告点：0x2d790: 0x1d78a ldr r3, \[r0\]；0x1d790 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2d798](0x2d798.c) | `ffurl_write` | 实现 ffurl\_write：设置、写入或发送数据；调用 SBORROW4、FUN\_0002d788、av\_gettime\_relative、CARRY4、av\_usleep，操作全局量 LAB\_0002d812、LAB\_0002d85c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d894](0x2d894.c) | `FUN_0002d894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d788、av\_gettime\_relative、SBORROW4、av\_usleep，操作全局量 LAB\_0002d8b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d948](0x2d948.c) | `ffurl_read_complete` | 实现 ffurl\_read\_complete：查询、读取或获取所需数据；调用 FUN\_0002d788、av\_gettime\_relative、CARRY4、SBORROW4、av\_usleep，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2dc08](0x2dc08.c) | `FUN_0002dc08` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2dc98](0x2dc98.c) | `avio_alloc_context` | 实现 avio\_alloc\_context：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、FUN\_0002dc08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2dcd0](0x2dcd0.c) | `avio_w8` | 实现 avio\_w8：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2dd48](0x2dd48.c) | `FUN_0002dd48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、CARRY4，操作全局量 LAB\_0002dd5a、LAB\_0002dd94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2de28](0x2de28.c) | `avio_flush` | 实现 avio\_flush：复制、移动或整理数据；调用 CARRY4，操作全局量 LAB\_0002de36，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2de9c](0x2de9c.c) | `avio_write` | 实现 avio\_write：设置、写入或发送数据；调用 memcpy、CARRY4、avio\_flush，操作全局量 LAB\_0002debe、LAB\_0002defa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2dfd0](0x2dfd0.c) | `avio_size` | 实现 avio\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e050](0x2e050.c) | `avio_wl32` | 实现 avio\_wl32：处理相关业务逻辑；调用 avio\_w8。 | 已确认（静态）、重点复核 | — |
| [0x2e07c](0x2e07c.c) | `avio_wb32` | 实现 avio\_wb32：处理相关业务逻辑；调用 avio\_w8。 | 已确认（静态）、重点复核 | — |
| [0x2e0a8](0x2e0a8.c) | `avio_put_str` | 实现 avio\_put\_str：设置、写入或发送数据；调用 avio\_w8、strlen、avio\_write，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e0d0](0x2e0d0.c) | `FUN_0002e0d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e0f4](0x2e0f4.c) | `FUN_0002e0f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0d0、avio\_w8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e144](0x2e144.c) | `avio_wl64` | 实现 avio\_wl64：处理相关业务逻辑；调用 avio\_wl32。 | 已确认（静态）、重点复核 | — |
| [0x2e15c](0x2e15c.c) | `avio_wb64` | 实现 avio\_wb64：处理相关业务逻辑；调用 avio\_wb32。 | 已确认（静态）、重点复核 | — |
| [0x2e174](0x2e174.c) | `avio_wl16` | 实现 avio\_wl16：处理相关业务逻辑；调用 avio\_w8。 | 已确认（静态）、重点复核 | — |
| [0x2e18c](0x2e18c.c) | `avio_put_str16le` | 实现 avio\_put\_str16le：设置、写入或发送数据；调用 avio\_wl16、av\_log，使用字符串 "Invaid UTF8 sequence in avio\_put\_str16le "，并访问全局量 LAB\_0002e1b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e268](0x2e268.c) | `avio_wb16` | 实现 avio\_wb16：处理相关业务逻辑；调用 avio\_w8。 | 已确认（静态）、重点复核 | — |
| [0x2e280](0x2e280.c) | `avio_wl24` | 实现 avio\_wl24：处理相关业务逻辑；调用 avio\_wl16、avio\_w8。 | 已确认（静态）、重点复核 | — |
| [0x2e298](0x2e298.c) | `avio_wb24` | 实现 avio\_wb24：处理相关业务逻辑；调用 avio\_wb16、avio\_w8。 | 已确认（静态）、重点复核 | — |
| [0x2e2b0](0x2e2b0.c) | `FUN_0002e2b0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_crc\_get\_table、av\_crc。 | 已确认（静态）、重点复核 | — |
| [0x2e2cc](0x2e2cc.c) | `FUN_0002e2cc` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_crc\_get\_table、av\_crc。 | 已确认（静态）、重点复核 | — |
| [0x2e2e8](0x2e2e8.c) | `FUN_0002e2e8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e300](0x2e300.c) | `FUN_0002e300` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e30c](0x2e30c.c) | `FUN_0002e30c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc、avio\_alloc\_context、av\_free，操作全局量 PTR\_s\_AVIOContext\_000e3e00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e3c4](0x2e3c4.c) | `FUN_0002e3c4` | 内部函数：中止执行流程或报告断言失败；调用 CARRY4、SBORROW4、av\_log、abort、av\_malloc，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e47c](0x2e47c.c) | `ffio_set_buf_size` | 实现 ffio\_set\_buf\_size：检查条件或比较数据并返回判断结果；调用 av\_malloc、av\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e4b8](0x2e4b8.c) | `FUN_0002e4b8` | 内部函数：中止执行流程或报告断言失败；调用 ffio\_set\_buf\_size、av\_log、abort、VectorShiftRight、VectorAdd，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0002e554，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e5d0](0x2e5d0.c) | `avio_seek` | 实现 avio\_seek：处理相关业务逻辑；调用 CARRY4、SBORROW4、FUN\_0002e4b8，操作全局量 LAB\_0002e742、LAB\_0002e6ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e878](0x2e878.c) | `avio_skip` | 将调用转交给 avio\_seek，不传入参数。 | 已注释 | — |
| [0x2e88c](0x2e88c.c) | `avio_r8` | 实现 avio\_r8：中止执行流程或报告断言失败；调用 ffio\_set\_buf\_size、av\_log、abort、VectorShiftRight、VectorAdd，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0002e89c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e9c0](0x2e9c0.c) | `avio_rl16` | 实现 avio\_rl16：处理相关业务逻辑；调用 avio\_r8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e9d8](0x2e9d8.c) | `avio_rl32` | 实现 avio\_rl32：处理相关业务逻辑；调用 avio\_rl16，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e9f0](0x2e9f0.c) | `avio_rl64` | 实现 avio\_rl64：处理相关业务逻辑；调用 avio\_rl32，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ea10](0x2ea10.c) | `avio_get_str16le` | 实现 avio\_get\_str16le：查询、读取或获取所需数据；调用 avio\_rl16、LZCOUNT，操作全局量 LAB\_0002ea7c、LAB\_0002eaaa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ebf4](0x2ebf4.c) | `avio_rl24` | 实现 avio\_rl24：处理相关业务逻辑；调用 avio\_rl16、avio\_r8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec0c](0x2ec0c.c) | `avio_rb16` | 实现 avio\_rb16：处理相关业务逻辑；调用 avio\_r8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec24](0x2ec24.c) | `avio_rb32` | 实现 avio\_rb32：处理相关业务逻辑；调用 avio\_rb16，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec3c](0x2ec3c.c) | `avio_rb64` | 实现 avio\_rb64：处理相关业务逻辑；调用 avio\_rb32，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec58](0x2ec58.c) | `avio_get_str16be` | 实现 avio\_get\_str16be：查询、读取或获取所需数据；调用 avio\_rb16、LZCOUNT，操作全局量 LAB\_0002ecc4、LAB\_0002ecf2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ee3c](0x2ee3c.c) | `avio_rb24` | 实现 avio\_rb24：处理相关业务逻辑；调用 avio\_rb16、avio\_r8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ee54](0x2ee54.c) | `avio_get_str` | 实现 avio\_get\_str：查询、读取或获取所需数据；调用 avio\_r8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eec8](0x2eec8.c) | `FUN_0002eec8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、CARRY4，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eef4](0x2eef4.c) | `avio_feof` | 实现 avio\_feof：中止执行流程或报告断言失败；调用 ffio\_set\_buf\_size、av\_log、abort、VectorShiftRight、VectorAdd，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0002efa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f01c](0x2f01c.c) | `url_feof` | 实现 url\_feof：中止执行流程或报告断言失败；调用 ffio\_set\_buf\_size、av\_log、abort、VectorShiftRight、VectorAdd，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0002efa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f020](0x2f020.c) | `FUN_0002f020` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、avio\_feof、avio\_skip，操作全局量 LAB\_0002f036，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f078](0x2f078.c) | `avio_read` | 实现 avio\_read：中止执行流程或报告断言失败；调用 memcpy、VectorShiftRight、VectorAdd、ffio\_set\_buf\_size、av\_log，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0002f1dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f26c](0x2f26c.c) | `FUN_0002f26c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f290](0x2f290.c) | `FUN_0002f290` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002e4b8、memcpy、avio\_feof、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f314](0x2f314.c) | `FUN_0002f314` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorShiftRight、SBORROW4、av\_realloc\_f、memcpy、av\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f3ec](0x2f3ec.c) | `avio_open2` | 实现 avio\_open2：初始化、分配或创建对象并建立所需关联；调用 ffurl\_open、FUN\_0002e30c、ffurl\_close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f420](0x2f420.c) | `avio_open` | 将调用转交给 avio\_open2，不传入参数。 | 已注释 | — |
| [0x2f434](0x2f434.c) | `avio_close` | 实现 avio\_close：清理、释放相关资源或注销对象；调用 avio\_flush、av\_freep、av\_log、av\_free、ffurl\_close，使用字符串 "Statistics: %lld bytes read, %d seeks "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f494](0x2f494.c) | `avio_closep` | 实现 avio\_closep：处理相关业务逻辑；调用 avio\_close，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f4a4](0x2f4a4.c) | `avio_printf` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2f4ec](0x2f4ec.c) | `avio_pause` | 实现 avio\_pause：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffda、0x0002f4f2，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002f4f2） 按原厂 ELF（Thumb）反汇编至警告点：0x2f4f2: 0x1f4ec ldr r3, \[r0, #0x50\]；0x1f4f2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2f4fc](0x2f4fc.c) | `avio_seek_time` | 实现 avio\_seek\_time：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x54 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2f578](0x2f578.c) | `avio_read_to_bprint` | 实现 avio\_read\_to\_bprint：查询、读取或获取所需数据；调用 avio\_read、av\_bprint\_append\_data，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f5e4](0x2f5e4.c) | `avio_open_dyn_buf` | 实现 avio\_open\_dyn\_buf：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、avio\_alloc\_context、av\_free，操作全局量 LAB\_0002dab4\_1、LAB\_0002da5c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f63c](0x2f63c.c) | `ffio_open_dyn_packet_buf` | 实现 ffio\_open\_dyn\_packet\_buf：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、avio\_alloc\_context、av\_free，操作全局量 LAB\_0002db2c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f698](0x2f698.c) | `avio_close_dyn_buf` | 实现 avio\_close\_dyn\_buf：清理、释放相关资源或注销对象；调用 avio\_write、avio\_flush、av\_free，操作全局量 DAT\_000afb78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f6d8](0x2f6d8.c) | `FUN_0002f6d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、avio\_alloc\_context、av\_free，操作全局量 LAB\_0002dab4\_1、LAB\_0002da5c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f73c](0x2f73c.c) | `FUN_0002f73c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_flush、av\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f758](0x2f758.c) | `av_convert_lang_to` | 实现 av\_convert\_lang\_to：转换、编码或序列化数据；调用 strcmp，操作全局量 LAB\_0002f784、DAT\_000afbd2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f8d4](0x2f8d4.c) | `FUN_0002f8d4` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_skip、avio\_rb16、avpriv\_request\_sample、avio\_rb24，使用字符串 "chan %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fa40](0x2fa40.c) | `FUN_0002fa40` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_000a5418，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb28](0x2fb28.c) | `FUN_0002fb28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002fa40、avio\_r8、avio\_rl16、avformat\_new\_stream、avio\_read，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fd60](0x2fd60.c) | `FUN_0002fd60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_r8、avio\_rl16、FUN\_000ad2d8、avformat\_new\_stream，使用字符串 "incomplete audio block "，并访问全局量 LAB\_0002fdba，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3026c](0x3026c.c) | `FUN_0003026c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_r8、avio\_rl32、av\_log、av\_get\_packet，使用字符串 "Invalid audio/video offsets or chunk size "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30378](0x30378.c) | `FUN_00030378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、avio\_skip、avio\_rl32、av\_malloc、avio\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3059c](0x3059c.c) | `FUN_0003059c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、av\_index\_search\_timestamp、av\_log、avio\_rl32、header，使用字符串 "could not find index entry for frame %lld "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30710](0x30710.c) | `FUN_00030710` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_rl32、av\_log、avio\_skip、fps，使用字符串 "invalid header: largest frame size greater th…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30a74](0x30a74.c) | `FUN_00030a74` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30ac0](0x30ac0.c) | `FUN_00030ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30b28](0x30b28.c) | `FUN_00030b28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030ac0、FUN\_0009f3a4、avio\_size、avio\_seek、avio\_read，操作全局量 LAB\_00030c18，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30fa4](0x30fa4.c) | `FUN_00030fa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030ac0、avio\_skip、avio\_rl16、avio\_r8、FUN\_0009f3a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x310c8](0x310c8.c) | `FUN_000310c8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000b1134，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31178](0x31178.c) | `FUN_00031178` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_feof、avio\_rl16、avio\_read、av\_new\_packet，操作全局量 LAB\_00031388，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31414](0x31414.c) | `FUN_00031414` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_r8、avio\_rl24、av\_reallocp、avio\_read、av\_log，使用字符串 "Reported audio size %d is bigger than packet …"，并访问全局量 LAB\_000314bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31520](0x31520.c) | `FUN_00031520` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avpriv\_set\_pts\_info，使用字符串 ".7"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x315bc](0x315bc.c) | `FUN_000315bc` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_rl32、avio\_r8、avio\_seek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31658](0x31658.c) | `FUN_00031658` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ad2bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x316d8](0x316d8.c) | `FUN_000316d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31800](0x31800.c) | `FUN_00031800` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、avio\_skip、avio\_rb16、av\_log、avpriv\_request\_sample，使用字符串 "invalid byte order: %X "，并访问全局量 DAT\_000b1290，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31da0](0x31da0.c) | `FUN_00031da0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl16、avformat\_new\_stream、avio\_skip、FUN\_000a5418、avio\_seek，使用字符串 "invalid palette size %u "，并访问全局量 LAB\_00031df4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x320c8](0x320c8.c) | `FUN_000320c8` | 内部函数：作为内部辅助例程执行数据处理；调用 close、ffurl\_close，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x320dc](0x320dc.c) | `FUN_000320dc` | 内部函数：作为内部辅助例程执行数据处理；调用 ffurl\_seek、lseek64、SBORROW4、av\_log，使用字符串 "Failure to seek in cache "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32310](0x32310.c) | `FUN_00032310` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_index\_search\_timestamp、VectorShiftRight、FUN\_000adb1c、SBORROW4、avio\_seek，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x325a4](0x325a4.c) | `FUN_000325a4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32、avio\_feof、avio\_get\_str、av\_dict\_set，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32608](0x32608.c) | `FUN_00032608` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rb32、avio\_rb64、avformat\_new\_stream、avio\_rl32，使用字符串 "IBAVCODEC\_56"，并访问全局量 DAT\_000b135c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32e98](0x32e98.c) | `FUN_00032e98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_get\_packet、FUN\_000adb1c、av\_free\_packet，操作全局量 LAB\_00032ec6、LAB\_00032ed0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3329c](0x3329c.c) | `FUN_0003329c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_parse\_video\_rate、av\_log，使用字符串 "Could not parse framerate: %s. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33474](0x33474.c) | `FUN_00033474` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avformat\_new\_stream、avio\_skip、avio\_rl16、avpriv\_request\_sample、avio\_rl32，使用字符串 "uknown version %i"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33ca8](0x33ca8.c) | `FUN_00033ca8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_close\_input、av\_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33d00](0x33d00.c) | `FUN_00033d00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avcodec\_copy\_context、FUN\_0009f3a4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33d7c](0x33d7c.c) | `FUN_00033d7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_realloc、memset、avformat\_new\_stream、FUN\_00033d00、av\_log，使用字符串 "Match slave stream #%d with stream #%d id 0x%…"，并访问全局量 LAB\_00033e88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33f8c](0x33f8c.c) | `FUN_00033f8c` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_close\_input、avformat\_alloc\_context、FUN\_0009d068、avformat\_open\_input、avformat\_find\_stream\_info，使用字符串 "Impossible to open \\'%s\\' "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34060](0x34060.c) | `FUN_00034060` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q、av\_rescale\_q\_rnd、avformat\_seek\_file，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3417c](0x3417c.c) | `FUN_0003417c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q、av\_rescale\_q\_rnd、SBORROW4、FUN\_00033f8c、FUN\_00034060，操作全局量 LAB\_000342d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34320](0x34320.c) | `FUN_00034320` | 内部函数：中止执行流程或报告断言失败；调用 av\_read\_frame、FUN\_00033f8c、FUN\_00033d7c、av\_packet\_unref、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_00034428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x348e4](0x348e4.c) | `FUN_000348e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002f020、strspn、strcspn、strcmp、av\_get\_token，使用字符串 "\\t\\r "，并访问全局量 LAB\_00034914，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34f18](0x34f18.c) | `FUN_00034f18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、memcpy、av\_malloc、av\_aes\_crypt、ffurl\_write，操作全局量 LAB\_00034fa8、LAB\_00034f68，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35020](0x35020.c) | `FUN_00035020` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN\_0002d894、av\_aes\_crypt、memmove，操作全局量 LAB\_0003509e、LAB\_000350ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3518c](0x3518c.c) | `FUN_0003518c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 av\_strstart、av\_log、size、av\_memdup、ffurl\_open，使用字符串 "crypto+"，并访问全局量 LAB\_000351b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35538](0x35538.c) | `FUN_00035538` | 内部函数：作为内部辅助例程执行数据处理；调用 gmtime\_r。 | 已确认（静态）、重点复核 | — |
| [0x35558](0x35558.c) | `FUN_00035558` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3558c](0x3558c.c) | `FUN_0003558c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_rb16、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35648](0x35648.c) | `FUN_00035648` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、av\_get\_packet、av\_append\_packet、av\_log、avio\_skip，使用字符串 "Too large chunk size: %u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3572c](0x3572c.c) | `FUN_0003572c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_rl16、avformat\_new\_stream、av\_log、avpriv\_set\_pts\_info，使用字符串 "Zero FPS reported, defaulting to 10 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35860](0x35860.c) | `FUN_00035860` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000b1e5c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x358ac](0x358ac.c) | `FUN_000358ac` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35918](0x35918.c) | `FUN_00035918` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_skip、avio\_rl64、avformat\_new\_stream、avio\_seek、FUN\_00048ef8，使用字符串 "unknown format version"，并访问全局量 DAT\_000ae028，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35be0](0x35be0.c) | `FUN_00035be0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_r8、avio\_rl16、avio\_rl32、avio\_feof、FUN\_0009d104，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35d34](0x35d34.c) | `FUN_00035d34` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_rl16、avio\_r8、avformat\_new\_stream、avpriv\_set\_pts\_info，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35e4c](0x35e4c.c) | `FUN_00035e4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、CARRY4、avpriv\_dca\_convert\_bitstream、FUN\_000ad2d8、FUN\_000adb1c，操作全局量 LAB\_00035f48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36090](0x36090.c) | `FUN_00036090` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、SBORROW4、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x360f4](0x360f4.c) | `FUN_000360f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、avio\_feof、avio\_rb64、av\_log、av\_malloc，使用字符串 "AVCODEC\_56"，并访问全局量 LAB\_00036128，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36258](0x36258.c) | `FUN_00036258` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log、av\_dict\_get、strcmp、strcspn、av\_strlcpy，使用字符串 "%sMetadata: "，并访问全局量 DAT\_000b1968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3636c](0x3636c.c) | `FUN_0003636c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_dict\_get、av\_opt\_ptr、av\_strdup、avcodec\_string、av\_freep，使用字符串 "language"，并访问全局量 DAT\_000b2034，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x36ef4](0x36ef4.c) | `av_hex_dump` | 实现 av\_hex\_dump：输出日志或调试信息；调用 av\_log、fprintf、fwrite、fputc，使用字符串 "%08x"，并访问全局量 DAT\_000b2338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x370d0](0x370d0.c) | `av_hex_dump_log` | 实现 av\_hex\_dump\_log：输出日志或调试信息；调用 av\_log，使用字符串 "%08x"，并访问全局量 LAB\_0003715a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x371e4](0x371e4.c) | `av_pkt_dump2` | 实现 av\_pkt\_dump2：输出日志或调试信息；调用 av\_log、VectorSignedToFloat、FUN\_000ad8a4、fprintf、fwrite，使用字符串 "stream #%d: "，并访问全局量 DAT\_000b2380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37454](0x37454.c) | `av_pkt_dump_log2` | 实现 av\_pkt\_dump\_log2：输出日志或调试信息；调用 av\_log、VectorSignedToFloat、FUN\_000ad8a4、av\_hex\_dump，使用字符串 "stream #%d: "，并访问全局量 DAT\_000b2380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x375ac](0x375ac.c) | `av_dump_format` | 实现 av\_dump\_format：转换、编码或序列化数据；调用 av\_mallocz、av\_log、FUN\_000adb1c、av\_rescale、av\_dict\_count，使用字符串 "from"，并访问全局量 DAT\_000b2468，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37ba8](0x37ba8.c) | `FUN_00037ba8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37bb8](0x37bb8.c) | `avpriv_dv_init_demux` | 实现 avpriv\_dv\_init\_demux：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、avformat\_new\_stream、av\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37c04](0x37c04.c) | `FUN_00037c04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv\_dv\_init\_demux、avio\_rb32、avio\_feof、av\_log、avio\_seek，使用字符串 "Cannot find DV header. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37e14](0x37e14.c) | `avpriv_dv_get_packet` | 实现 avpriv\_dv\_get\_packet：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37e88](0x37e88.c) | `avpriv_dv_produce_packet` | 实现 avpriv\_dv\_produce\_packet：中止执行流程或报告断言失败；调用 av\_dv\_frame\_profile、av\_log、avformat\_new\_stream、avpriv\_set\_pts\_info、av\_init\_packet，使用字符串 "stype %d is invalid "，并访问全局量 LAB\_000380ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38938](0x38938.c) | `FUN_00038938` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_dv\_get\_packet、avio\_seek、avio\_read、avpriv\_dv\_produce\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x389a0](0x389a0.c) | `FUN_000389a0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log、av\_rescale\_q，使用字符串 "cannot adjust audio bytes "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38af0](0x38af0.c) | `FUN_00038af0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、av\_get\_packet、avio\_feof、avio\_read、av\_log，使用字符串 "failed reading chunk type "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38d70](0x38d70.c) | `FUN_00038d70` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_r8、avio\_rb16、av\_log、avio\_rb32，使用字符串 "File contains no frames ??? "，并访问全局量 LAB\_00038ff0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3926c](0x3926c.c) | `FUN_0003926c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl32、avio\_rb32、avio\_seek、avio\_skip、avpriv\_request\_sample，使用字符串 "LIBAVCODEC\_56"，并访问全局量 LAB\_000392c0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x39690](0x39690.c) | `FUN_00039690` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_rl32、av\_log、avio\_skip、avio\_rl16，使用字符串 "chunk size too small "，并访问全局量 LAB\_00039878，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3a26c](0x3a26c.c) | `FUN_0003a26c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_skip、avio\_rl32、avio\_rb32、avformat\_new\_stream、avpriv\_request\_sample，使用字符串 "24-bit Paris PCM format"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a3e8](0x3a3e8.c) | `FUN_0003a3e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、ffio\_set\_buf\_size、avio\_rb16、av\_log、avio\_feof，使用字符串 "resyncing "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a5d4](0x3a5d4.c) | `FUN_0003a5d4` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、strlen、av\_reallocp、av\_strlcat，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT\_000b2adc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a664](0x3a664.c) | `FUN_0003a664` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、avio\_seek、avio\_skip、avio\_rb64、FUN\_000ad8a4，操作全局量 LAB\_0003a692、LAB\_0003a918，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a9fc](0x3a9fc.c) | `FUN_0003a9fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl32、avio\_rb32、av\_log、av\_freep、avio\_rb64，使用字符串 "Invalid packet size %d, expected size was %d "，并访问全局量 LAB\_0003ae32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b3dc](0x3b3dc.c) | `FUN_0003b3dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、SBORROW4、CARRY4、FUN\_000adb1c、FUN\_0003a3e8，使用字符串 "invalid stream index %d "，并访问全局量 LAB\_0003b576，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b680](0x3b680.c) | `FUN_0003b680` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、avio\_feof，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b6e0](0x3b6e0.c) | `FUN_0003b6e0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio\_feof、av\_rescale\_q、avio\_r8、avformat\_new\_stream、FUN\_0003b680，使用字符串 "TIMEBASE=%d/%d"，并访问全局量 LAB\_0003b712，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bbc0](0x3bbc0.c) | `FUN_0003bbc0` | 内部函数：作为内部辅助例程执行数据处理；调用 read、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bbe4](0x3bbe4.c) | `FUN_0003bbe4` | 内部函数：作为内部辅助例程执行数据处理；调用 write、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bc08](0x3bc08.c) | `FUN_0003bc08` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3be40](0x3be40.c) | `FUN_0003be40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_alloc\_context、avio\_rb32、avio\_read、strncmp、av\_malloc，使用字符串 "image/gif"，并访问全局量 LAB\_0003be78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c1a0](0x3c1a0.c) | `FUN_0003c1a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、avio\_rl32、avio\_feof、FUN\_0007c598、avio\_read，使用字符串 "56"，并访问全局量 LAB\_0003c4be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c5e8](0x3c5e8.c) | `FUN_0003c5e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、avformat\_new\_stream、av\_log、FUN\_0009f3a4、memcpy，使用字符串 "File with no specified width/height. Trying 6…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c850](0x3c850.c) | `FUN_0003c850` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek\_time，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c868](0x3c868.c) | `FUN_0003c868` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c888](0x3c888.c) | `FUN_0003c888` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log、SBORROW4，使用字符串 "Found invalid index entries, clearing the ind…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c91c](0x3c91c.c) | `FUN_0003c91c` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_request\_sample、codec，使用字符串 "2.27"，并访问全局量 LAB\_0003c9a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cbcc](0x3cbcc.c) | `FUN_0003cbcc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio\_r8、avio\_rb64、VectorSignedToFloat、avio\_rb16、avio\_skip，使用字符串 "keyframes"，并访问全局量 LAB\_0003d1ba，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3d6dc](0x3d6dc.c) | `FUN_0003d6dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_r8、avio\_rb24、avio\_feof、avio\_skip，使用字符串 "onTextData"，并访问全局量 LAB\_0003d7e4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3e2dc](0x3e2dc.c) | `av_iformat_next` | 实现 av\_iformat\_next：处理相关业务逻辑；操作全局量 DAT\_000ec278，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e2f0](0x3e2f0.c) | `av_oformat_next` | 实现 av\_oformat\_next：处理相关业务逻辑；操作全局量 DAT\_000ec27c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e304](0x3e304.c) | `av_register_input_format` | 实现 av\_register\_input\_format：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_000e71f8、LAB\_0003e32e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e34c](0x3e34c.c) | `av_register_output_format` | 实现 av\_register\_output\_format：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_000e71fc、LAB\_0003e376，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e394](0x3e394.c) | `av_match_ext` | 实现 av\_match\_ext：检查条件或比较数据并返回判断结果；调用 strrchr、av\_match\_name，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e3b8](0x3e3b8.c) | `av_guess_format` | 实现 av\_guess\_format：转换、编码或序列化数据；调用 av\_oformat\_next、av\_match\_name、strcmp、av\_match\_ext，操作全局量 LAB\_0003e42c、LAB\_0003e3cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e4a0](0x3e4a0.c) | `av_guess_codec` | 实现 av\_guess\_codec：处理相关业务逻辑；调用 av\_match\_name、av\_guess\_format，使用字符串 "segment"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e4f4](0x3e4f4.c) | `av_find_input_format` | 实现 av\_find\_input\_format：转换、编码或序列化数据；调用 av\_iformat\_next、av\_match\_name，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e518](0x3e518.c) | `av_probe_input_format3` | 实现 av\_probe\_input\_format3：转换、编码或序列化数据；调用 FUN\_00048464、FUN\_00048ea4、av\_iformat\_next、strcmp、av\_match\_ext，使用字符串 "image2"，并访问全局量 DAT\_000b32f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e670](0x3e670.c) | `av_probe_input_format2` | 实现 av\_probe\_input\_format2：转换、编码或序列化数据；调用 av\_probe\_input\_format3，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e68c](0x3e68c.c) | `av_probe_input_format` | 实现 av\_probe\_input\_format：转换、编码或序列化数据；调用 av\_probe\_input\_format2。 | 已确认（静态）、重点复核 | — |
| [0x3e6a0](0x3e6a0.c) | `av_probe_input_buffer2` | 实现 av\_probe\_input\_buffer2：处理相关业务逻辑；调用 av\_log、av\_opt\_get、av\_reallocp、FUN\_0002f314、avio\_read，使用字符串 "Specified probe size value %u cannot be &lt; %u "，并访问全局量 DAT\_000b1968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e868](0x3e868.c) | `av_probe_input_buffer` | 实现 av\_probe\_input\_buffer：处理相关业务逻辑；调用 av\_probe\_input\_buffer2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e880](0x3e880.c) | `FUN_0003e880` | 内部函数：作为内部辅助例程执行数据处理；调用 avpicture\_get\_size、av\_get\_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e9bc](0x3e9bc.c) | `FUN_0003e9bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d5a8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e9e8](0x3e9e8.c) | `FUN_0003e9e8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_bprint\_init、FUN\_0002d894、av\_log、strlen、av\_bprintf，使用字符串 "%s "，并访问全局量 LAB\_0003ea1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ebd4](0x3ebd4.c) | `FUN_0003ebd4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、ffurl\_write、FUN\_0003e9e8，使用字符串 "RETR %s\\r "，并访问全局量 DAT\_000b36a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ec38](0x3ec38.c) | `FUN_0003ec38` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、ffurl\_write、FUN\_0003e9e8，使用字符串 "STOR %s\\r "，并访问全局量 DAT\_000b36ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ec9c](0x3ec9c.c) | `FUN_0003ec9c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ffurl\_write、FUN\_0003e9e8、strlen、strtol、av\_free，使用字符串 "EPSV\\r "，并访问全局量 DAT\_000b36b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ef8c](0x3ef8c.c) | `FUN_0003ef8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ec9c、FUN\_0003ec38、av\_log、ffurl\_write、CARRY4，使用字符串 "FTP write failed "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f024](0x3f024.c) | `FUN_0003f024` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0009c038、av\_dict\_set\_int、ffurl\_open、av\_dict\_free、av\_log，使用字符串 "timeout"，并访问全局量 DAT\_000b3380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f2ec](0x3f2ec.c) | `FUN_0003f2ec` | 内部函数：作为内部辅助例程执行数据处理；调用 ffurl\_write、FUN\_0002d5a8、FUN\_0003f024、av\_log、FUN\_0003e9e8，使用字符串 "ABOR\\r "，并访问全局量 DAT\_000b3700，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f3a0](0x3f3a0.c) | `FUN_0003f3a0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、av\_log、SBORROW4、FUN\_0003f2ec，使用字符串 "Seeking to nagative position. "，并访问全局量 LAB\_0003f3c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f47c](0x3f47c.c) | `FUN_0003f47c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_0003ec9c、FUN\_0003ebd4、av\_log、FUN\_0002d894，使用字符串 "FTP read failed "，并访问全局量 LAB\_0003f5de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3faf0](0x3faf0.c) | `FUN_0003faf0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、av\_log、avio\_skip、avio\_rl16、avio\_read，使用字符串 "Graphic Control Extension block\\'s size less …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fbe0](0x3fbe0.c) | `FUN_0003fbe0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_read、avio\_r8、avio\_feof、avio\_skip，使用字符串 "lzw minimum code size must be &gt;= 1 "，并访问全局量 LAB\_0003fd3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3feac](0x3feac.c) | `FUN_0003feac` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、avio\_feof、avio\_rl16、avformat\_new\_stream、avpriv\_set\_pts\_info，操作全局量 DAT\_000b39bc、DAT\_000b39c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x40178](0x40178.c) | `FUN_00040178` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、av\_add\_index\_entry、av\_log、u、VectorShiftRight，使用字符串 "too many index entries %u (%x) "，并访问全局量 LAB\_00040256，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x402c0](0x402c0.c) | `FUN_000402c0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32、avio\_r8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40330](0x40330.c) | `FUN_00040330` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32、VectorShiftRight、avio\_feof、avio\_r8、avio\_seek，操作全局量 LAB\_00040362、LAB\_000403e6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4048c](0x4048c.c) | `FUN_0004048c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、av\_index\_search\_timestamp、avio\_seek、FUN\_00040330，操作全局量 DAT\_00032000，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4055c](0x4055c.c) | `FUN_0004055c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_00040330，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x405c0](0x405c0.c) | `FUN_000405c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000402c0、avio\_feof、av\_log、FUN\_00040178、avio\_r8，使用字符串 "sync lost "，并访问全局量 LAB\_0004066a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x408c0](0x408c0.c) | `FUN_000408c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000402c0、av\_log、avio\_r8、avio\_rb16、avio\_rb32，使用字符串 "map packet not found "，并访问全局量 DAT\_000b479c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x40f90](0x40f90.c) | `FUN_00040f90` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB\_00040fcc、LAB\_0004105e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41150](0x41150.c) | `FUN_00041150` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB\_00041280、LAB\_0004119e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x412a8](0x412a8.c) | `FUN_000412a8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000b490c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4139c](0x4139c.c) | `FUN_0004139c` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffff00。 | 已确认（静态）、重点复核 | — |
| [0x416dc](0x416dc.c) | `FUN_000416dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_dict\_set、av\_dict\_copy、av\_dict\_set\_int、CARRY4、av\_log，使用字符串 "user-agent"，并访问全局量 LAB\_0004189a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41a00](0x41a00.c) | `FUN_00041a00` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_dict\_set，使用字符串 "language"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41ac4](0x41ac4.c) | `FUN_00041ac4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、av\_dict\_free、FUN\_00048f20、av\_free\_packet、ffurl\_close，操作全局量 LAB\_00041b98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41bcc](0x41bcc.c) | `FUN_00041bcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00041ac4、av\_freep、av\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c2c](0x41c2c.c) | `FUN_00041c2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_init\_packet、FUN\_0009c140、av\_dynarray\_add、strtol，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41cf0](0x41cf0.c) | `FUN_00041cf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_rescale\_rnd、SBORROW4、VectorAdd、ffurl\_close、av\_free\_packet，操作全局量 LAB\_00041e3e、LAB\_00041f4a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41fd4](0x41fd4.c) | `FUN_00041fd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av\_dict\_set、avio\_open2、av\_dict\_free、av\_opt\_get，使用字符串 "seekable"，并访问全局量 LAB\_000420a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42934](0x42934.c) | `FUN_00042934` | 内部函数：中止执行流程或报告断言失败；调用 SBORROW4、FUN\_0002d894、ffurl\_close、av\_log、av\_gettime\_relative，使用字符串 "No longer receiving playlist %d "，并访问全局量 LAB\_00042a26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x431bc](0x431bc.c) | `FUN_000431bc` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、VectorAdd、av\_gettime\_relative、FUN\_00041fd4，操作全局量 LAB\_000431e6、LAB\_00043270，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43308](0x43308.c) | `FUN_00043308` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ffurl\_close、av\_log、FUN\_000431bc、av\_rescale\_q、av\_compare\_mod，使用字符串 "No longer receiving playlist %d "，并访问全局量 LAB\_00043370，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x447e0](0x447e0.c) | `FUN_000447e0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl24、avio\_skip、avio\_rl16、avio\_seek、av\_log，使用字符串 "invalid chunk size: %u, offset: %lld "，并访问全局量 LAB\_000448b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44948](0x44948.c) | `FUN_00044948` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_init\_packet、avio\_skip、avio\_rl16、avio\_rl32、avformat\_new\_stream，使用字符串 "invalid resolution: %ux%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44b78](0x44b78.c) | `FUN_00044b78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN\_0002d894、memcpy、VectorShiftRight、VectorAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44cc0](0x44cc0.c) | `FUN_00044cc0` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x44cf4](0x44cf4.c) | `FUN_00044cf4` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0xcfcfcb08、0x191、0xcecfcb08，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44d50](0x44d50.c) | `FUN_00044d50` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002d894、av\_log、av\_isspace、strtol、strspn，使用字符串 "header=\\'%s\\' "，并访问全局量 LAB\_00044dfa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x454e0](0x454e0.c) | `FUN_000454e0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、av\_url\_split、FUN\_0009c038、getenv、FUN\_0007063c，使用字符串 "http\_proxy"，并访问全局量 DAT\_000b5300，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46080](0x46080.c) | `FUN_00046080` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00044d50、FUN\_0002d894、strtoll、SBORROW4、av\_malloc，使用字符串 "inflate return value: %d, %s "，并访问全局量 LAB\_00046252，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46278](0x46278.c) | `FUN_00046278` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046080、av\_opt\_set、strstr、av\_dict\_set，使用字符串 "icy\_metadata\_packet"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46374](0x46374.c) | `FUN_00046374` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046278、FUN\_00046080，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x463ac](0x463ac.c) | `FUN_000463ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_dict\_copy、FUN\_000454e0、FUN\_0002d5a8、memset、FUN\_00044cf4，操作全局量 LAB\_000463d4、LAB\_0004649a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46a2c](0x46a2c.c) | `FUN_00046a2c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、av\_md5\_update，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46a60](0x46a60.c) | `FUN_00046a60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、av\_stristart、FUN\_000a4360、memset、strstr，使用字符串 "WWW-Authenticate"，并访问全局量 LAB\_00046a08\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46bb8](0x46bb8.c) | `FUN_00046bb8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、FUN\_0009c294、strlen、av\_malloc、snprintf，使用字符串 "Authorization: Basic"，并访问全局量 LAB\_00046ec0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x474e8](0x474e8.c) | `FUN_000474e8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、av\_get\_packet、av\_new\_packet、avio\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x475ec](0x475ec.c) | `FUN_000475ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rl16、av\_malloc、avio\_seek、avformat\_new\_stream，使用字符串 "codec %d"，并访问全局量 LAB\_00047784，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47798](0x47798.c) | `FUN_00047798` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_size、avio\_read、av\_dict\_set、av\_dict\_set\_int，使用字符串 "title\_v1"，并访问全局量 PTR\_s\_Blues\_000df280，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x479d8](0x479d8.c) | `FUN_000479d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47a00](0x47a00.c) | `FUN_00047a00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep。 | 已确认（静态）、重点复核 | — |
| [0x47a20](0x47a20.c) | `FUN_00047a20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_open\_dyn\_buf、av\_log、avio\_r8、avio\_w8、LZCOUNT，使用字符串 "Error opening memory stream "，并访问全局量 LAB\_00047b44，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x47ccc](0x47ccc.c) | `FUN_00047ccc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_buffer\_unref、av\_freep。 | 已确认（静态）、重点复核 | — |
| [0x47cec](0x47cec.c) | `FUN_00047cec` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio\_r8、memset、avio\_read、snprintf、av\_dict\_set，使用字符串 "%s\_V1"，并访问全局量 DAT\_000b6588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47ebc](0x47ebc.c) | `FUN_00047ebc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、FUN\_00047a20、avio\_rb32、avio\_skip、avpriv\_new\_chapter，使用字符串 "No AVFormatContext, skipped ID3 chapter data "，并访问全局量 LAB\_00047fc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4800c](0x4800c.c) | `FUN_0004800c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_read，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x480a8](0x480a8.c) | `FUN_000480a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、FUN\_00047a20、av\_malloc、avio\_read、av\_freep，操作全局量 LAB\_000480ec、DAT\_000b4d3c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48144](0x48144.c) | `FUN_00048144` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、CARRY4、av\_mallocz、avio\_r8、avio\_read，使用字符串 "image/gif"，并访问全局量 LAB\_00048174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48304](0x48304.c) | `FUN_00048304` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_log、avio\_r8、FUN\_00047a20、av\_malloc，使用字符串 "Failed to alloc %zu bytes "，并访问全局量 LAB\_000483c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48464](0x48464.c) | `FUN_00048464` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x484b0](0x484b0.c) | `FUN_000484b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio\_seek、SBORROW4、avio\_read、FUN\_00048464、av\_log，使用字符串 "id3v2 ver:%d flags:%02X len:%d "，并访问全局量 LAB\_00048540，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48ea4](0x48ea4.c) | `FUN_00048ea4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48edc](0x48edc.c) | `FUN_00048edc` | 将调用转交给 FUN\_000484b0。 | 已注释 | — |
| [0x48ef8](0x48ef8.c) | `FUN_00048ef8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000484b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48f20](0x48f20.c) | `FUN_00048f20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，操作全局量 LAB\_00048f78、DAT\_000df4dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48fe4](0x48fe4.c) | `FUN_00048fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、avformat\_new\_stream、av\_dict\_set、av\_init\_packet，使用字符串 "APIC"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49148](0x49148.c) | `FUN_00049148` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_0009e558，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49190](0x49190.c) | `FUN_00049190` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、av\_get\_packet、FUN\_000ad060、avio\_rl32、avio\_read，使用字符串 "incomplete packet "，并访问全局量 LAB\_00049262，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x493b8](0x493b8.c) | `FUN_000493b8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、av\_log、av\_image\_check\_size、avformat\_new\_stream、avpriv\_set\_pts\_info，使用字符串 "incomplete header "，并访问全局量 LAB\_000495e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49658](0x49658.c) | `FUN_00049658` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x496a4](0x496a4.c) | `FUN_000496a4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_read、FUN\_0009d104、avformat\_new\_stream、avpriv\_set\_pts\_info，使用字符串 "unknown RoQ chunk (%04X) "，并访问全局量 DAT\_00056220，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x49a58](0x49a58.c) | `FUN_00049a58` | 内部函数：中止执行流程或报告断言失败；调用 avio\_seek、SBORROW4、av\_get\_packet、av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_00049b1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ae50](0x4ae50.c) | `FUN_0004ae50` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read、avformat\_new\_stream、avpriv\_set\_pts\_info、av\_log，使用字符串 "Unrecognized iLBC file header "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4afc8](0x4afc8.c) | `FUN_0004afc8` | 内部函数：作为内部辅助例程执行数据处理；调用 strrchr、av\_strcasecmp，操作全局量 DAT\_000b734c、DAT\_000df6e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b000](0x4b000.c) | `FUN_0004b000` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffef。 | 已确认（静态）、重点复核 | — |
| [0x4b08c](0x4b08c.c) | `FUN_0004b08c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000b74bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b308](0x4b308.c) | `FUN_0004b308` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_get\_frame\_filename、avio\_check，操作全局量 LAB\_0004b372，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b3d0](0x4b3d0.c) | `FUN_0004b3d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、av\_get\_pix\_fmt、av\_log、av\_strlcpy、avpriv\_set\_pts\_info，使用字符串 "No such pixel format: %s. "，并访问全局量 LAB\_0004b7a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b848](0x4b848.c) | `FUN_0004b848` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_get\_frame\_filename、avio\_open2、av\_log、avio\_size、strlen，使用字符串 "Could not open file : %s "，并访问全局量 LAB\_0004b8a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bd6c](0x4bd6c.c) | `FUN_0004bd6c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_000adb1c、av\_index\_search\_timestamp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bf6c](0x4bf6c.c) | `FUN_0004bf6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、av\_new\_packet、av\_packet\_new\_side\_data、memcpy、FUN\_000a45b4，使用字符串 "Can not read audio packet beforeaudio codec i…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c1c4](0x4c1c4.c) | `FUN_0004c1c4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read、avio\_seek、avio\_feof、avio\_skip、SBORROW4，使用字符串 "time"，并访问全局量 LAB\_0004c308，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4c5b0](0x4c5b0.c) | `FUN_0004c5b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、memcmp、memmove、avio\_r8、avio\_feof，使用字符串 "time"，并访问全局量 DAT\_000b7b60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c7ec](0x4c7ec.c) | `FUN_0004c7ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、avio\_seek、av\_get\_packet、FUN\_000ad060、av\_new\_packet，使用字符串 "Can not read audio packet beforeaudio codec i…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4cacc](0x4cacc.c) | `FUN_0004cacc` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_rb32、avformat\_new\_stream、FUN\_0009f228、av\_get\_bits\_per\_sample，使用字符串 "unknown tag %X "，并访问全局量 DAT\_000b7c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cc78](0x4cc78.c) | `FUN_0004cc78` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "und"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4cd40](0x4cd40.c) | `FUN_0004cd40` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cd64](0x4cd64.c) | `FUN_0004cd64` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、FUN\_0004cd40，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cd80](0x4cd80.c) | `FUN_0004cd80` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb16、avio\_r8、avio\_skip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cdd4](0x4cdd4.c) | `FUN_0004cdd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_r8、avio\_rb24、avio\_rb32、avcodec\_is\_open、FUN\_0009f228，使用字符串 "IBAVCODEC\_56"，并访问全局量 DAT\_000b8760，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cf80](0x4cf80.c) | `avformat_get_mov_video_tags` | 返回表达式 &amp;DAT\_000b8238 的值。 | 已注释 | — |
| [0x4cf94](0x4cf94.c) | `avformat_get_mov_audio_tags` | 返回表达式 &amp;DAT\_000b80a0 的值。 | 已注释 | — |
| [0x4cfa8](0x4cfa8.c) | `FUN_0004cfa8` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_get\_packet、avio\_seek、FUN\_000adb1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d050](0x4d050.c) | `FUN_0004d050` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rb16、avio\_rb32、avio\_skip、av\_append\_packet、av\_log，使用字符串 "failed to grow packet "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d198](0x4d198.c) | `FUN_0004d198` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_rl64、av\_get\_packet，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d1d4](0x4d1d4.c) | `FUN_0004d1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_rl16、avformat\_new\_stream、FUN\_0009f228、avio\_rl64，使用字符串 "Invalid frame rate "，并访问全局量 DAT\_000c3408，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d3ac](0x4d3ac.c) | `FUN_0004d3ac` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、av\_bprint\_init、avio\_feof、avio\_seek，使用字符串 "%\*u:%\*u:%\*u.%\*u %\*u:%\*u:%\*u.%\*u %c"，并访问全局量 LAB\_0004d41e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4dab8](0x4dab8.c) | `FUN_0004dab8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avformat\_new\_stream、avio\_rl16、avpriv\_set\_pts\_info、av\_malloc，使用字符串 "unsupported audio codec "，并访问全局量 LAB\_0004dd26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4de1c](0x4de1c.c) | `FUN_0004de1c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb16、avio\_rb32、av\_get\_packet、avio\_skip、av\_log，使用字符串 "packet size %d is invalid "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4df28](0x4df28.c) | `FUN_0004df28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fff、0x2b7。 | 已确认（静态）、重点复核 | — |
| [0x4e418](0x4e418.c) | `FUN_0004e418` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、\_\_isoc99\_sscanf、strlen，使用字符串 "offset:"，并访问全局量 DAT\_000dfb78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e514](0x4e514.c) | `FUN_0004e514` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_feof、avio\_rl32、avio\_skip、av\_get\_packet，操作全局量 LAB\_0004e57e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e5dc](0x4e5dc.c) | `FUN_0004e5dc` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_skip、avio\_rl32、avio\_feof、avio\_seek、avformat\_new\_stream，使用字符串 "id %d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e7cc](0x4e7cc.c) | `FUN_0004e7cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、avio\_feof、memmove、avio\_r8、avpriv\_request\_sample，使用字符串 "Unknown format version %u "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ea84](0x4ea84.c) | `FUN_0004ea84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004e7cc、av\_log、av\_new\_packet、avio\_read、av\_free\_packet，使用字符串 "got audio packet without having an audio stre…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eb44](0x4eb44.c) | `FUN_0004eb44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e7cc、avio\_read、avformat\_new\_stream、FUN\_0009f228、av\_log，使用字符串 "record: %x = %i-%02i-%02i "，并访问全局量 DAT\_000b8f04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ed80](0x4ed80.c) | `FUN_0004ed80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_stereo3d\_alloc、av\_realloc\_array、av\_freep，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ee7c](0x4ee7c.c) | `FUN_0004ee7c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_rb32、avio\_feof、avio\_r8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ef58](0x4ef58.c) | `FUN_0004ef58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，操作全局量 LAB\_0004efbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4efc8](0x4efc8.c) | `FUN_0004efc8` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、memcmp，使用字符串 "matroska"，并访问全局量 LAB\_0004f028，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f268](0x4f268.c) | `FUN_0004f268` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ad894、FUN\_000ad8a4、VectorSub、FUN\_000adc20，操作全局量 LAB\_0004f3c2、LAB\_0004f34a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f404](0x4f404.c) | `FUN_0004f404` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、avio\_feof、avio\_seek、av\_log、llu，使用字符串 "Read error at pos. %llu (0x%llx) "，并访问全局量 DAT\_000b8b68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f510](0x4f510.c) | `FUN_0004f510` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_realloc、av\_lzo1x\_decode、av\_free、av\_log、av\_malloc，使用字符串 "Compression size but no data in headerstrip "，并访问全局量 LAB\_0004f5a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f6d8](0x4f6d8.c) | `FUN_0004f6d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、av\_log、av\_strlcpy、snprintf、av\_dict\_set，使用字符串 "und"，并访问全局量 LAB\_0004f74c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f81c](0x4f81c.c) | `FUN_0004f81c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ad894、av\_log、VectorShiftRight、FUN\_000adbbc、av\_add\_index\_entry，使用字符串 "Working around broken index. "，并访问全局量 LAB\_0004f906，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4fa10](0x4fa10.c) | `FUN_0004fa10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002dc08、FUN\_0004f404、av\_log、CARRY4、av\_add\_index\_entry，使用字符串 "EBML block data error "，并访问全局量 LAB\_0004fd2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50840](0x50840.c) | `FUN_00050840` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、av\_realloc\_array、memset、FUN\_0004f404、avio\_r8，使用字符串 "Unknown entry 0x%X "，并访问全局量 LAB\_00050866，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x50d80](0x50d80.c) | `FUN_00050d80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f404、FUN\_00050840、avio\_seek、FUN\_0004ef58、FUN\_0004fa10，操作全局量 DAT\_000dfd88、DAT\_000dfc20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5109c](0x5109c.c) | `FUN_0005109c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av\_freep、memmove、av\_realloc、avio\_seek，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51150](0x51150.c) | `FUN_00051150` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、CARRY4、FUN\_0004f404、FUN\_00050840、av\_log，使用字符串 "Max EBML element depth (%d) reached, cannot p…"，并访问全局量 LAB\_000511d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51470](0x51470.c) | `FUN_00051470` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0004f404、FUN\_00050840、av\_log、n、FUN\_0004ef58，使用字符串 "EBML header using unsupported features (EBML …"，并访问全局量 LAB\_00051caa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52e88](0x52e88.c) | `FUN_00052e88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00051150、FUN\_0004f81c、SBORROW4、av\_index\_search\_timestamp、avio\_seek，操作全局量 LAB\_000531d4、LAB\_00052eee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53e58](0x53e58.c) | `FUN_00053e58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_dict\_get、av\_strcasecmp、av\_dict\_set、av\_dict\_free，操作全局量 DAT\_000b1968、LAB\_00053e9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53f08](0x53f08.c) | `FUN_00053f08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00053e58，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53fa4](0x53fa4.c) | `FUN_00053fa4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_skip、avio\_rb32、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54028](0x54028.c) | `FUN_00054028` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_skip、avio\_rb32、avformat\_new\_stream、av\_d2q、FUN\_0009f228，操作全局量 DAT\_000c3408，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54164](0x54164.c) | `FUN_00054164` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、strcspn，使用字符串 "{%\*d}{}%c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5420c](0x5420c.c) | `FUN_0005420c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、avio\_feof、avio\_seek、FUN\_0002f020、strcspn，使用字符串 "\\r "，并访问全局量 LAB\_0005429e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x544fc](0x544fc.c) | `FUN_000544fc` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_index\_search\_timestamp、av\_log、avio\_seek、avio\_skip、avio\_rl32，使用字符串 "could not find index entry for frame %lld "，并访问全局量 LAB\_0005463c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x546a8](0x546a8.c) | `FUN_000546a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_rl32、avio\_skip、av\_dict\_set\_int、av\_malloc，使用字符串 "picStyleId"，并访问全局量 LAB\_000546f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55058](0x55058.c) | `FUN_00055058` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio\_skip、avio\_rl32、avio\_rl64、snprintf、av\_dict\_set，使用字符串 "0x%llx"，并访问全局量 DAT\_000baae8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x555c4](0x555c4.c) | `FUN_000555c4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl16、avio\_rl32、avio\_skip、avformat\_new\_stream、avpriv\_set\_pts\_info，操作全局量 LAB\_00055682，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55718](0x55718.c) | `FUN_00055718` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、SBORROW4、avio\_feof、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5578c](0x5578c.c) | `FUN_0005578c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_skip、avio\_rb32、av\_log、avio\_r8，使用字符串 "MIDI like format found, unsupported "，并访问全局量 DAT\_000bac4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56440](0x56440.c) | `FUN_00056440` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ffurl\_write、strerror、av\_log、d，使用字符串 "The server closed the connection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x564bc](0x564bc.c) | `FUN_000564bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ffurl\_read\_complete、strerror、av\_log、d、large，使用字符串 "Error reading packet header: %d (%s) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56fa8](0x56fa8.c) | `FUN_00056fa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056440，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57120](0x57120.c) | `FUN_00057120` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ffurl\_write、strerror、av\_log、d，使用字符串 "The server closed the connection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57650](0x57650.c) | `FUN_00057650` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57670](0x57670.c) | `FUN_00057670` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57b70](0x57b70.c) | `FUN_00057b70` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、av\_dict\_set，操作全局量 PTR\_s\_Blues\_000df280，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57da4](0x57da4.c) | `FUN_00057da4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、avio\_feof、avio\_rb32、avio\_rl32、avio\_skip，使用字符串 "Atoms too deeply nested "，并访问全局量 LAB\_00057fee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x581e4](0x581e4.c) | `FUN_000581e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rb32、avio\_rl32、avio\_seek、FUN\_00057da4、av\_freep，使用字符串 "ignoring multiple glbl "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5847c](0x5847c.c) | `FUN_0005847c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00057da4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x584b4](0x584b4.c) | `FUN_000584b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio\_rb16、snprintf、av\_dict\_set，使用字符串 "%d/%d"，并访问全局量 LAB\_000584f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58530](0x58530.c) | `FUN_00058530` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、av\_dict\_set\_int，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58578](0x58578.c) | `FUN_00058578` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、av\_dict\_set\_int，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x585ac](0x585ac.c) | `FUN_000585ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、strcmp、av\_log、av\_dict\_set、avio\_rb32，使用字符串 "qt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a9f8](0x5a9f8.c) | `FUN_0005a9f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、avio\_close、avformat\_free\_context，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ab0c](0x5ab0c.c) | `FUN_0005ab0c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、LZCOUNT，操作全局量 DAT\_000bc388、LAB\_0005ac68，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5af78](0x5af78.c) | `FUN_0005af78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、av\_reallocp、avio\_read、SBORROW4、av\_log，使用字符串 "truncated extradata "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5bd68](0x5bd68.c) | `FUN_0005bd68` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、snprintf、av\_strlcat、VectorSignedToFloat、av\_strlcatf，使用字符串 "size: %dx%d "，并访问全局量 DAT\_000b1968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bf4c](0x5bf4c.c) | `FUN_0005bf4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_rescale、SBORROW4、avio\_seek、av\_log、av\_get\_packet，使用字符串 "stream %d, offset 0x%llx: partial file "，并访问全局量 LAB\_0005bf90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c5a0](0x5c5a0.c) | `FUN_0005c5a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_size、FUN\_00057da4、av\_log、FUN\_0005a9f8、avio\_seek，使用字符串 "error reading header "，并访问全局量 LAB\_0005c620，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e0ac](0x5e0ac.c) | `FUN_0005e0ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、av\_reallocp、avio\_read、SBORROW4、av\_log，使用字符串 "truncated extradata "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e34c](0x5e34c.c) | `FUN_0005e34c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32、FUN\_0004cd64、FUN\_0004cd80、avio\_rb16、FUN\_0004cdd4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e3c4](0x5e3c4.c) | `FUN_0005e3c4` | 将调用转交给 FUN\_0009f264。 | 已注释 | — |
| [0x5e3d4](0x5e3d4.c) | `FUN_0005e3d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_rb32、avio\_rl32、av\_log、avio\_rb16，使用字符串 "invalid size %lld in stsd "，并访问全局量 DAT\_000b8238，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5f0f8](0x5f0f8.c) | `FUN_0005f0f8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e0d50，根据条件分支处理，包含循环遍历，使用常量 0x10000、0x3ffff、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x5f154](0x5f154.c) | `FUN_0005f154` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_get\_channel\_layout\_nb\_channels，使用字符串 "IBAVCODEC\_56"，并访问全局量 LAB\_0005f204，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f2d4](0x5f2d4.c) | `FUN_0005f2d4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32、avio\_rl32、CARRY4、FUN\_0005f0f8、avio\_skip，操作全局量 LAB\_0005f39e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5f4e4](0x5f4e4.c) | `FUN_0005f4e4` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_mpa\_decode\_header、FUN\_00048464、FUN\_00048ea4，操作全局量 LAB\_0005f50a、LAB\_0005f502，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6003c](0x6003c.c) | `FUN_0006003c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_index\_search\_timestamp、SBORROW4、av\_read\_frame、av\_free\_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60138](0x60138.c) | `FUN_00060138` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_rl32、av\_add\_index\_entry、av\_new\_packet、avio\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x602e8](0x602e8.c) | `FUN_000602e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl24、avio\_r8、avio\_rl32、av\_log、av\_malloc，使用字符串 "Container reports no frames "，并访问全局量 DAT\_000bd164，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x606f0](0x606f0.c) | `FUN_000606f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_rl16、FUN\_0002eec8、av\_malloc、avio\_read，使用字符串 "No stream added before parsing seek table "，并访问全局量 LAB\_0001dfc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60f94](0x60f94.c) | `FUN_00060f94` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_rl32、avio\_feof、av\_log、avio\_rl16，使用字符串 "Stream header not found "，并访问全局量 DAT\_000bd274，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x616ac](0x616ac.c) | `FUN_000616ac` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_get\_str，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61728](0x61728.c) | `FUN_00061728` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q、av\_rescale\_rnd、FUN\_00097b44，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61858](0x61858.c) | `FUN_00061858` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097d9c、avformat\_close\_input，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x618a8](0x618a8.c) | `FUN_000618a8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、av\_strdup、strlen、av\_log、av\_find\_input\_format，使用字符串 "The input index filename is too short to gues…"，并访问全局量 LAB\_00061ea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61f54](0x61f54.c) | `FUN_00061f54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_feof、avio\_r8、avio\_rb16、avio\_skip，使用字符串 "ofdec"，并访问全局量 LAB\_00061f86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62740](0x62740.c) | `FUN_00062740` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_00061f54、avio\_skip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x627dc](0x627dc.c) | `FUN_000627dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00061f54、avio\_r8、avio\_rb16、avio\_read、avio\_seek，使用字符串 "LIBAVCODEC\_56"，并访问全局量 LAB\_00062852，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62b28](0x62b28.c) | `FUN_00062b28` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、SBORROW4、FUN\_00097b00、avio\_size，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_00062bee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62d10](0x62d10.c) | `FUN_00062d10` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_init\_packet、av\_log、av\_buffer\_unref，使用字符串 "PES packet size mismatch "，并访问全局量 DAT\_00032000，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62ef4](0x62ef4.c) | `FUN_00062ef4` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_0002f26c、avio\_seek、av\_log、avio\_r8，使用字符串 "max resync size reached, could not find sync …"，并访问全局量 LAB\_00062faa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6309c](0x6309c.c) | `FUN_0006309c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_crc\_get\_table、av\_crc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000630d0） 按原厂 ELF（Thumb）反汇编至警告点：0x630d0: 0x530c4 ldr r3, \[r4, #0x2c\]；0x530d0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x63138](0x63138.c) | `FUN_00063138` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB\_000631b2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x631e4](0x631e4.c) | `FUN_000631e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB\_0006325e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63290](0x63290.c) | `FUN_00063290` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB\_0006330a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x633fc](0x633fc.c) | `FUN_000633fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、av\_buffer\_unref、av\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63474](0x63474.c) | `FUN_00063474` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_free，操作全局量 LAB\_00064ca8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x634fc](0x634fc.c) | `FUN_000634fc` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_00063474、av\_log、CARRY4、avio\_seek、abort，使用字符串 "Continuity check failed for pid %d expected %…"，并访问全局量 LAB\_000635a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63964](0x63964.c) | `FUN_00063964` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、av\_buffer\_unref、SBORROW4、FUN\_00062ef4、FUN\_000634fc，操作全局量 LAB\_00063a64，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63a9c](0x63a9c.c) | `FUN_00063a9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00063964、av\_free\_packet、FUN\_00062d10，操作全局量 LAB\_00063aba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63ce8](0x63ce8.c) | `FUN_00063ce8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004cd64、avio\_seek、SBORROW4、av\_log、avio\_rb16，使用字符串 "Tag %x length violation new length %d bytes r…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64078](0x64078.c) | `FUN_00064078` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0002dc08、avio\_seek、FUN\_00063ce8、av\_free，使用字符串 "IBAVCODEC\_56"，并访问全局量 LAB\_0006415e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64288](0x64288.c) | `FUN_00064288` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avcodec\_is\_open、av\_log、avpriv\_set\_pts\_info、av\_malloc、memcpy，使用字符串 "cannot set stream info, codec is open "，并访问全局量 UNK\_000bda3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x644b8](0x644b8.c) | `FUN_000644b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0002e3c4、avio\_seek、avio\_read、av\_log，使用字符串 "Could not detect TS packet size, defaulting t…"，并访问全局量 LAB\_00064878，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x64a7c](0x64a7c.c) | `FUN_00064a7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_new\_packet、FUN\_00062ef4、avio\_seek、av\_free\_packet、memcpy，操作全局量 LAB\_00064ae0、LAB\_00064ca2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65810](0x65810.c) | `FUN_00065810` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、av\_new\_program、av\_buffer\_unref、av\_free、av\_mallocz，操作全局量 LAB\_00065882、LAB\_000659a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65b30](0x65b30.c) | `FUN_00065b30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avcodec\_is\_open、av\_log、avpriv\_request\_sample、FUN\_0009f3a4、av\_dict\_set，使用字符串 "cannot set stream info, codec is open "，并访问全局量 UNK\_000bdb74，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x66338](0x66338.c) | `FUN_00066338` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000a3980、FUN\_00065b30、av\_mallocz、FUN\_0002dc08，操作全局量 LAB\_00066884、LAB\_00066406，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x668d4](0x668d4.c) | `avpriv_mpegts_parse_open` | 实现 avpriv\_mpegts\_parse\_open：解析输入并执行相应处理流程；调用 av\_mallocz、av\_malloc、av\_free，操作全局量 LAB\_00063b0c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x669a0](0x669a0.c) | `avpriv_mpegts_parse_packet` | 实现 avpriv\_mpegts\_parse\_packet：解析输入并执行相应处理流程；调用 FUN\_000634fc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x669f4](0x669f4.c) | `avpriv_mpegts_parse_close` | 实现 avpriv\_mpegts\_parse\_close：清理、释放相关资源或注销对象；调用 av\_freep、av\_buffer\_unref、av\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66a6c](0x66a6c.c) | `FUN_00066a6c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00066b22、LAB\_00066ac2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66c00](0x66c00.c) | `FUN_00066c00` | 将调用转交给 FUN\_00097b44。 | 已注释 | — |
| [0x66c48](0x66c48.c) | `FUN_00066c48` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、avio\_feof、avio\_seek、FUN\_0002f020，使用字符串 "\\r "，并访问全局量 LAB\_00066c8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66d78](0x66d78.c) | `FUN_00066d78` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、strcspn，使用字符串 "\[%lld\]\[%lld\]%c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66e54](0x66e54.c) | `FUN_00066e54` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av\_bprint\_init、avio\_feof、FUN\_0002f020、strcspn、\_\_isoc99\_sscanf，使用字符串 "\\r "，并访问全局量 LAB\_00066f8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6709c](0x6709c.c) | `FUN_0006709c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_skip、avio\_rl16、avio\_rl32、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67218](0x67218.c) | `FUN_00067218` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_000adb1c、av\_get\_packet、avio\_skip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x672ac](0x672ac.c) | `FUN_000672ac` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_skip、avio\_rl32、avio\_rl24、avio\_rl16、avio\_r8，使用字符串 "Header claims %dbpp (!= 16). Ignoring "，并访问全局量 LAB\_00067330，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67700](0x67700.c) | `FUN_00067700` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_toupper4、VectorShiftRight，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67794](0x67794.c) | `FUN_00067794` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_log、FUN\_0009d414、av\_rescale、SBORROW4、snprintf，使用字符串 "Packet with invalid duration %d in stream %d "，并访问全局量 LAB\_00067a2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6813c](0x6813c.c) | `avformat_alloc_output_context2` | 实现 avformat\_alloc\_output\_context2：初始化、分配或创建对象并建立所需关联；调用 avformat\_alloc\_context、av\_guess\_format、av\_log、av\_strlcpy、av\_mallocz，使用字符串 "Unable to find a suitable output format for \\…"，并访问全局量 LAB\_000681fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68218](0x68218.c) | `avformat_write_header` | 实现 avformat\_write\_header：设置、写入或发送数据；调用 av\_dict\_copy、av\_opt\_set\_dict、av\_opt\_set\_dict2、av\_log、avpriv\_set\_pts\_info，使用字符串 "Using AVStream.codec.time\_base as a timebase …"，并访问全局量 LAB\_000684c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x687fc](0x687fc.c) | `av_write_frame` | 实现 av\_write\_frame：中止执行流程或报告断言失败；调用 avio\_flush、av\_log、FUN\_00067794、av\_rescale\_q、av\_rescale\_q\_rnd，使用字符串 "Invalid packet stream index: %d "，并访问全局量 LAB\_00068a40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68b3c](0x68b3c.c) | `FUN_00068b3c` | 内部函数：中止执行流程或报告断言失败；调用 av\_mallocz、memcpy、av\_log、abort、av\_dup\_packet，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_00068d0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68e68](0x68e68.c) | `FUN_00068e68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00068b3c、av\_rescale\_q、SBORROW4、av\_log、memcpy，使用字符串 "Delay between the first packet and last packe…"，并访问全局量 LAB\_000674a0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69040](0x69040.c) | `av_interleaved_write_frame` | 实现 av\_interleaved\_write\_frame：中止执行流程或报告断言失败；调用 av\_free\_packet、memset、av\_init\_packet、av\_rescale\_q、av\_rescale\_q\_rnd，使用字符串 "%lld"，并访问全局量 LAB\_00069092，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x693ec](0x693ec.c) | `av_write_trailer` | 实现 av\_write\_trailer：中止执行流程或报告断言失败；调用 FUN\_00068e68、avio\_flush、av\_rescale\_q、av\_rescale\_q\_rnd、snprintf，使用字符串 "%lld"，并访问全局量 LAB\_0006961e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6977c](0x6977c.c) | `av_get_output_timestamp` | 实现 av\_get\_output\_timestamp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffda，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69794](0x69794.c) | `FUN_00069794` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av\_rescale\_q、av\_write\_frame、av\_interleaved\_write\_frame，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69868](0x69868.c) | `av_write_uncoded_frame` | 实现 av\_write\_uncoded\_frame：中止执行流程或报告断言失败；调用 av\_log、abort、av\_init\_packet、av\_frame\_get\_pkt\_duration、av\_write\_frame，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x698f0](0x698f0.c) | `av_interleaved_write_uncoded_frame` | 实现 av\_interleaved\_write\_uncoded\_frame：中止执行流程或报告断言失败；调用 av\_log、abort、av\_init\_packet、av\_frame\_get\_pkt\_duration、av\_interleaved\_write\_frame，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69978](0x69978.c) | `av_write_uncoded_frame_query` | 实现 av\_write\_uncoded\_frame\_query：中止执行流程或报告断言失败；调用 av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00069990） 按原厂 ELF（Thumb）反汇编至警告点：0x69990: 0x59980 ldr r4, \[r2, #0x4c\]；0x59988 mov ip, r4；0x59990 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x699f0](0x699f0.c) | `FUN_000699f0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_index\_search\_timestamp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69a40](0x69a40.c) | `FUN_00069a40` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_skip、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69b28](0x69b28.c) | `FUN_00069b28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc、avio\_get\_str、avio\_skip、av\_strtod、av\_d2q，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69ba0](0x69ba0.c) | `FUN_00069ba0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rb16、avformat\_new\_stream、avpriv\_set\_pts\_info、avio\_rb32，使用字符串 "Video compression %i"，并访问全局量 LAB\_00069e5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b1fc](0x6b1fc.c) | `FUN_0006b1fc` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_find\_nearest\_q\_idx、av\_sub\_q、av\_log，使用字符串 "%d/%d input time base matched %d/%d container…"，并访问全局量 DAT\_000be774，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b36c](0x6b36c.c) | `FUN_0006b36c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、av\_log、VectorAdd、SBORROW4，使用字符串 "IndexSID %i segment at %lld missing EditUnitB…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b588](0x6b588.c) | `FUN_0006b588` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，操作全局量 LAB\_0006b5f6、LAB\_0006b5b6，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b88c](0x6b88c.c) | `FUN_0006b88c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rb32、avpriv\_request\_sample、av\_log、av\_free、av\_calloc，使用字符串 "Primer pack item length %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bb90](0x6bb90.c) | `FUN_0006bb90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_realloc\_array、memmove、memset、avio\_seek、av\_log，使用字符串 "unknown partition type %i "，并访问全局量 LAB\_0006bc30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6bf5c](0x6bf5c.c) | `FUN_0006bf5c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q、av\_rescale、avio\_seek、FUN\_0009e558、SBORROW4，使用字符串 "seeking detected on stream #%d with time base…"，并访问全局量 LAB\_0006c06e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c56c](0x6c56c.c) | `FUN_0006c56c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c5e8](0x6c5e8.c) | `FUN_0006c5e8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_r8、avio\_seek、avio\_read，操作全局量 LAB\_0006c5fc、DAT\_000bf9b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c7c8](0x6c7c8.c) | `FUN_0006c7c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SBORROW4、FUN\_0006b36c、CARRY4、av\_log、avio\_seek，使用字符串 "unable to compute the size of the last packet…"，并访问全局量 LAB\_0006d194，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d278](0x6d278.c) | `FUN_0006d278` | 内部函数：作为内部辅助例程执行数据处理；调用 block、CARRY4、avio\_seek、FUN\_0006c5e8、av\_log，使用字符串 "failed to read PartitionPack KLV "，并访问全局量 DAT\_000bf990，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d5ac](0x6d5ac.c) | `FUN_0006d5ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio\_feof、avio\_r8、avio\_seek、avio\_size、FUN\_000adb1c，使用字符串 "could not find header partition pack key "，并访问全局量 LAB\_0006d5e6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6fd6c](0x6fd6c.c) | `FUN_0006fd6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、av\_fast\_realloc、avio\_read、memcpy、av\_log，使用字符串 "Found EOI before SOI, skipping "，并访问全局量 LAB\_0006fd86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7019c](0x7019c.c) | `FUN_0007019c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_r8、avio\_rl16、avio\_skip、av\_log，使用字符串 "Next packet size is zero "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70220](0x70220.c) | `FUN_00070220` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_lock\_avformat、avpriv\_unlock\_avformat。 | 已确认（静态）、重点复核 | — |
| [0x70230](0x70230.c) | `FUN_00070230` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_lock\_avformat、avpriv\_unlock\_avformat。 | 已确认（静态）、重点复核 | — |
| [0x70240](0x70240.c) | `FUN_00070240` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log、avformat\_network\_init，使用字符串 "Using network protocols without global networ…"，并访问全局量 DAT\_000ec288，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7026c](0x7026c.c) | `FUN_0007026c` | 内部函数：作为内部辅助例程执行数据处理；调用 poll、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x702bc](0x702bc.c) | `FUN_000702bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d788、FUN\_0007026c、av\_gettime\_relative、SBORROW4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70344](0x70344.c) | `FUN_00070344` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x70348](0x70348.c) | `FUN_00070348` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70374](0x70374.c) | `FUN_00070374` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、\_\_errno\_location、fcntl64、av\_log，使用字符串 "Failed to set close on exec "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x703cc](0x703cc.c) | `FUN_000703cc` | 内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、av\_log、bind、listen、FUN\_0002d788，使用字符串 "setsockopt(SO\_REUSEADDR) failed "，并访问全局量 LAB\_00070406，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x704dc](0x704dc.c) | `FUN_000704dc` | 内部函数：作为内部辅助例程执行数据处理；调用 ff\_socket\_nonblock、av\_log、connect、\_\_errno\_location、FUN\_0002d788，使用字符串 "ff\_socket\_nonblock failed "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7063c](0x7063c.c) | `FUN_0007063c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_strdup、strspn、strcspn、strlen、strcmp，操作全局量 LAB\_00070688、LAB\_0007068a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70718](0x70718.c) | `FUN_00070718` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、FUN\_0002f020、\_\_isoc99\_sscanf、avio\_feof、avio\_seek，使用字符串 "%d"，并访问全局量 LAB\_000707c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70b98](0x70b98.c) | `FUN_00070b98` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_index\_search\_timestamp、avio\_seek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70bf8](0x70bf8.c) | `FUN_00070bf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、av\_free\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70c2c](0x70c2c.c) | `FUN_00070c2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl32、avio\_rl16、avio\_r8、avformat\_new\_stream、av\_mallocz，操作全局量 LAB\_00070cea、LAB\_00070d74，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70ee4](0x70ee4.c) | `FUN_00070ee4` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_match\_ext，操作全局量 DAT\_000bfe5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70f94](0x70f94.c) | `FUN_00070f94` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_r8、FUN\_00070c2c、avio\_rl16、avio\_rl32，使用字符串 "Channels is 0 "，并访问全局量 LAB\_0007105e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x715d0](0x715d0.c) | `FUN_000715d0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_rnd，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71624](0x71624.c) | `FUN_00071624` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x716ac](0x716ac.c) | `FUN_000716ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_tree\_node\_alloc、av\_freep、av\_tree\_insert、av\_free，操作全局量 LAB\_000715a8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71738](0x71738.c) | `FUN_00071738` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_tree\_enumerate、av\_tree\_destroy，操作全局量 LAB\_000715c4\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x717a8](0x717a8.c) | `FUN_000717a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、FUN\_00071738，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x717e8](0x717e8.c) | `FUN_000717e8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_0002e2b0、FUN\_0002e300、FUN\_0002eec8、SBORROW4，使用字符串 "Syncpoint wallclock %lld "，并访问全局量 LAB\_00071874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71a80](0x71a80.c) | `FUN_00071a80` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、read\_timestamp、avio\_seek、avio\_feof、avio\_r8，使用字符串 "read\_timestamp(X,%d,%lld,%lld) "，并访问全局量 LAB\_00071ab8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71ca4](0x71ca4.c) | `FUN_00071ca4` | 内部函数：中止执行流程或报告断言失败；调用 VectorSignedToFloat、FUN\_000ad8a4、FUN\_000adc20、av\_tree\_find、av\_log，使用字符串 "%llu-%llu %lld-%lld "，并访问全局量 LAB\_00071690\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x720a4](0x720a4.c) | `FUN_000720a4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0002eec8、avio\_seek、SBORROW4、avio\_read、avio\_r8，使用字符串 "Unknown string %s / %s "，并访问全局量 LAB\_00072290，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x725f0](0x725f0.c) | `FUN_000725f0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0002e2b0、FUN\_0002e300、FUN\_0002eec8、SBORROW4、FUN\_0002e2e8，使用字符串 "Error stream\_id\_plus1 is (%lld) "，并访问全局量 LAB\_00072656，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72c64](0x72c64.c) | `FUN_00072c64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_r8、avio\_feof、CARRY4、SBORROW4，使用字符串 "Last frame must have been damaged %lld &gt; %lld…"，并访问全局量 LAB\_00072c8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x733a0](0x733a0.c) | `FUN_000733a0` | 内部函数：中止执行流程或报告断言失败；调用 avio\_seek、avio\_feof、av\_log、avio\_r8、FUN\_0002e2b0，使用字符串 "No main startcode found. "，并访问全局量 LAB\_000733c4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x749e8](0x749e8.c) | `FUN_000749e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、avio\_skip、avio\_rl32、avio\_r8、avio\_rl64，操作全局量 DAT\_000c3408、DAT\_000c0e64，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x74f50](0x74f50.c) | `FUN_00074f50` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log，使用字符串 "Broken file, %skeyframe not correctly marked.…"，并访问全局量 DAT\_000b1968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74fcc](0x74fcc.c) | `FUN_00074fcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、SBORROW4、av\_freep，操作全局量 LAB\_00075062，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x750a0](0x750a0.c) | `FUN_000750a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x750fc](0x750fc.c) | `FUN_000750fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ad060、av\_realloc、memset、av\_malloc、avformat\_new\_stream，使用字符串 "New streams are not supposed to be added in b…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x751fc](0x751fc.c) | `FUN_000751fc` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、FUN\_00074fcc、FUN\_0009f080，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75290](0x75290.c) | `FUN_00075290` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc、avio\_seek、memcpy、av\_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75334](0x75334.c) | `FUN_00075334` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、avio\_seek、av\_reallocp\_array、memcpy、av\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x753c0](0x753c0.c) | `FUN_000753c0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0007546c、LAB\_0007544a，根据条件分支处理，读写参数对象字段，使用常量 0x80000000、0x168。 | 已确认（静态）、重点复核 | — |
| [0x75484](0x75484.c) | `FUN_00075484` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、avio\_seek、avio\_r8、avio\_feof、av\_log，使用字符串 "ogg page, unsupported version "，并访问全局量 LAB\_000756aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75944](0x75944.c) | `FUN_00075944` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075484、memcmp、av\_log、SBORROW4，使用字符串 "Codec not found "，并访问全局量 DAT\_000e469c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75ba8](0x75ba8.c) | `FUN_00075ba8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_00074fcc、SBORROW4、FUN\_00075944、FUN\_000753c0，操作全局量 LAB\_00075bec、LAB\_00075c9e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x75ddc](0x75ddc.c) | `FUN_00075ddc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075944、FUN\_000750a0、av\_log、avio\_size、FUN\_00075290，使用字符串 "Header parsing failed for stream %d "，并访问全局量 LAB\_00075f5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76128](0x76128.c) | `FUN_00076128` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、av\_malloc、FUN\_0009f3a4、avpriv\_set\_pts\_info、av\_free，使用字符串 "CELT"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x763a0](0x763a0.c) | `FUN_000763a0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_parser\_init、av\_parser\_parse2、av\_parser\_close、avpriv\_set\_pts\_info，使用字符串 "56"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76448](0x76448.c) | `FUN_00076448` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、FUN\_00077afc、FUN\_0009f3a4、memcpy、avpriv\_set\_pts\_info，使用字符串 "56"，并访问全局量 LAB\_00076508，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77084](0x77084.c) | `FUN_00077084` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_log、FUN\_0009f3a4、memcpy、avpriv\_set\_pts\_info，使用字符串 "27"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77194](0x77194.c) | `FUN_00077194` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77334](0x77334.c) | `FUN_00077334` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_log、Theora、avpriv\_set\_pts\_info、FUN\_00077afc，使用字符串 "Unknown header type %X "，并访问全局量 LAB\_000773a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77764](0x77764.c) | `FUN_00077764` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av\_log、memchr、av\_malloc、av\_freep、memcpy，使用字符串 "%td bytes of comment header remain "，并访问全局量 LAB\_000778fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77afc](0x77afc.c) | `FUN_00077afc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077764，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77b20](0x77b20.c) | `FUN_00077b20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_dict\_free、FUN\_00077afc、av\_freep、av\_packet\_pack\_dictionary、av\_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77b98](0x77b98.c) | `FUN_00077b98` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_vorbis\_parse\_reset、av\_vorbis\_parse\_frame\_flags、FUN\_00077b20，操作全局量 LAB\_00077d6a、LAB\_00077bf6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77de0](0x77de0.c) | `FUN_00077de0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、memcpy、av\_log、avpriv\_set\_pts\_info、av\_realloc，使用字符串 "Channel change is not supported "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78428](0x78428.c) | `FUN_00078428` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_des\_init、av\_des\_crypt、av\_des\_mac、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x784f4](0x784f4.c) | `FUN_000784f4` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、av\_log、CARRY4、av\_des\_init、av\_des\_crypt，使用字符串 "Mismatching RID "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78e30](0x78e30.c) | `avformat_alloc_context` | 实现 avformat\_alloc\_context：初始化、分配或创建对象并建立所需关联；调用 av\_malloc、memset、av\_opt\_set\_defaults、av\_mallocz、avformat\_free\_context，操作全局量 PTR\_s\_AVFormatContext\_000c16ef\_1\_000e16b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78e84](0x78e84.c) | `av_fmt_ctx_get_duration_estimation_method` | 读取并返回 param\_1 偏移 0x4c8 处的字段。 | 已注释 | — |
| [0x78e8c](0x78e8c.c) | `avformat_get_class` | 实现 avformat\_get\_class：查询、读取或获取所需数据；操作全局量 PTR\_s\_AVFormatContext\_000c16ef\_1\_000e16b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78e98](0x78e98.c) | `ff_inet_aton` | 调用 inet\_aton 并返回其结果。 | 已注释 | — |
| [0x78e9c](0x78e9c.c) | `ff_socket_nonblock` | 实现 ff\_socket\_nonblock：处理相关业务逻辑；调用 fcntl64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78ed0](0x78ed0.c) | `FUN_00078ed0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78f08](0x78f08.c) | `FUN_00078f08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_read、memcpy、av\_new\_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7908c](0x7908c.c) | `FUN_0007908c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000c23b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x790b4](0x790b4.c) | `FUN_000790b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avformat\_new\_stream、avio\_rl32、avpriv\_set\_pts\_info、av\_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x795ec](0x795ec.c) | `FUN_000795ec` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、avio\_feof、avio\_seek、FUN\_0002f020，使用字符串 "\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79718](0x79718.c) | `FUN_00079718` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、strcspn，使用字符串 "%lld,%lld,%c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x797b8](0x797b8.c) | `FUN_000797b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_r8、av\_log、avio\_skip、av\_fast\_malloc，使用字符串 "No audio packets. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7989c](0x7989c.c) | `FUN_0007989c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_size、avformat\_new\_stream、avio\_skip、avio\_rl32、av\_log，使用字符串 "Unsupported video format "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79b48](0x79b48.c) | `FUN_00079b48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、avformat\_new\_stream、avpriv\_set\_pts\_info、av\_log、av\_free\_packet，使用字符串 "missmatching sector\_count "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79e5c](0x79e5c.c) | `FUN_00079e5c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000c2a78、LAB\_00079ed4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79f2c](0x79f2c.c) | `FUN_00079f2c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_rb16、avio\_r8、av\_log、avio\_rb32，使用字符串 "invalid syncword "，并访问全局量 LAB\_0007a0ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a260](0x7a260.c) | `FUN_0007a260` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079f2c、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a2a0](0x7a2a0.c) | `FUN_0007a2a0` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、av\_add\_index\_entry，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a720](0x7a720.c) | `FUN_0007a720` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio\_skip、FUN\_0002f020、\_\_isoc99\_sscanf、avformat\_new\_stream、FUN\_0009f264，使用字符串 "%d %d %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a830](0x7a830.c) | `FUN_0007a830` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_r8、av\_log、av\_get\_packet、avio\_seek，使用字符串 "Data chunk is too small. "，并访问全局量 LAB\_0007a854，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a970](0x7a970.c) | `FUN_0007a970` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_rb32、avio\_skip、avio\_read、memcmp，使用字符串 "\_54"，并访问全局量 DAT\_000c2cc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ac0c](0x7ac0c.c) | `FUN_0007ac0c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q、avio\_seek、av\_log，使用字符串 "could not seek to frame %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ac7c](0x7ac7c.c) | `FUN_0007ac7c` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_r8、avio\_rb16、avio\_rb32、avpriv\_set\_pts\_info，使用字符串 "filename"，并访问全局量 LAB\_0007ad72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ad7c](0x7ad7c.c) | `FUN_0007ad7c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_rb32、avio\_rl32、av\_log、avio\_rb16，使用字符串 "Bad sample rate "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7af8c](0x7af8c.c) | `FUN_0007af8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_rb32、avio\_rl32、av\_log、FUN\_0007ac7c，使用字符串 "error reading atom "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b490](0x7b490.c) | `FUN_0007b490` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、av\_get\_pix\_fmt、av\_log、avpriv\_set\_pts\_info、avpicture\_get\_size，使用字符串 "No such pixel format: %s. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b52c](0x7b52c.c) | `FUN_0007b52c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002dc08、FUN\_0007e420、avio\_seek、memcpy、avio\_alloc\_context，使用字符串 "IBAVCODEC\_56"，并访问全局量 LAB\_0007b5b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b654](0x7b654.c) | `FUN_0007b654` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free\_packet、av\_freep、avformat\_close\_input、av\_free，操作全局量 LAB\_0007b692，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b6ec](0x7b6ec.c) | `FUN_0007b6ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_strstart、strlen、av\_mallocz、av\_base64\_decode、strtol，使用字符串 "OpaqueData:buffer;"，并访问全局量 LAB\_0007b856，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b954](0x7b954.c) | `FUN_0007b954` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz，操作全局量 LAB\_0007b996，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b9b8](0x7b9b8.c) | `FUN_0007b9b8` | 将调用转交给 av\_free，不传入参数。 | 已注释 | — |
| [0x7b9bc](0x7b9bc.c) | `FUN_0007b9bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、av\_md5\_sum、FUN\_000a4058，操作全局量 UNK\_000c3014，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ba9c](0x7ba9c.c) | `FUN_0007ba9c` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7bc70](0x7bc70.c) | `FUN_0007bc70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ba9c，操作全局量 LAB\_0007bc90，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7bd5c](0x7bd5c.c) | `FUN_0007bd5c` | 将调用转交给 av\_strlcatf。 | 已注释 | — |
| [0x7bd7c](0x7bd7c.c) | `FUN_0007bd7c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av\_strstart、strchr、avformat\_new\_stream、\_\_isoc99\_sscanf，使用字符串 "ASMRuleBook:string;"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7be58](0x7be58.c) | `FUN_0007be58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00085be8。 | 已确认（静态）、重点复核 | — |
| [0x7becc](0x7becc.c) | `FUN_0007becc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、strtol，使用字符串 "%u:%u:%u.%u"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c190](0x7c190.c) | `FUN_0007c190` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000977d0、FUN\_00097998、av\_strncasecmp，使用字符串 "&lt;window"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c240](0x7c240.c) | `FUN_0007c240` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、av\_malloc、avio\_rb32、FUN\_0009f3a4、avpriv\_set\_pts\_info，使用字符串 "Invalid sample rate: %d "，并访问全局量 LAB\_0007c320，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c428](0x7c428.c) | `FUN_0007c428` | 内部函数：作为内部辅助例程执行数据处理；调用 strspn、strtol、av\_isdigit，使用字符串 "\\t"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c4ec](0x7c4ec.c) | `FUN_0007c4ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_realloc\_array、av\_freep，操作全局量 LAB\_0007c52a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c598](0x7c598.c) | `FUN_0007c598` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_dict\_get、FUN\_0007c428、FUN\_0007c4ec，使用字符串 "REPLAYGAIN\_TRACK\_GAIN"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c640](0x7c640.c) | `avformat_get_riff_video_tags` | 返回表达式 &amp;DAT\_000c3408 的值。 | 已注释 | — |
| [0x7c654](0x7c654.c) | `avformat_get_riff_audio_tags` | 返回表达式 &amp;DAT\_000c3208 的值。 | 已注释 | — |
| [0x7c668](0x7c668.c) | `FUN_0007c668` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c690](0x7c690.c) | `FUN_0007c690` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c6b8](0x7c6b8.c) | `FUN_0007c6b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009f228、FUN\_0009f264，操作全局量 DAT\_000c3208，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c720](0x7c720.c) | `FUN_0007c720` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv\_request\_sample、avio\_rl16、avio\_rl32、FUN\_0007c6b8、FUN\_0007c668，使用字符串 "wav header size &lt; 14"，并访问全局量 LAB\_0007c78c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c9f8](0x7c9f8.c) | `FUN_0007c9f8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_rl16，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ca64](0x7ca64.c) | `FUN_0007ca64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、SBORROW4、avio\_rl32、avio\_feof、av\_log，使用字符串 "INFO subchunk truncated "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7cc84](0x7cc84.c) | `FUN_0007cc84` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_index\_search\_timestamp、av\_rescale\_q，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7cf78](0x7cf78.c) | `FUN_0007cf78` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_seek、avio\_r8、av\_log、avio\_rb16，使用字符串 "DATA tag in middle of chunk, file may be brok…"，并访问全局量 LAB\_0007cfa6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d0f8](0x7d0f8.c) | `FUN_0007d0f8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、FUN\_0007cf78、avio\_r8、av\_add\_index\_entry、avio\_skip，操作全局量 LAB\_0007d13e、LAB\_0007d19c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7d1e0](0x7d1e0.c) | `FUN_0007d1e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009f080，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d200](0x7d200.c) | `FUN_0007d200` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb16、avio\_seek、avio\_skip、avio\_r8、av\_dict\_set，使用字符串 "BC\_2.27"，并访问全局量 PTR\_s\_title\_000e2590，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7d9e4](0x7d9e4.c) | `FUN_0007d9e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d9f4](0x7d9f4.c) | `<EXTERNAL>::av_free_packet` | 将调用转发给外部函数 av\_free\_packet。 | 已注释 | — |
| [0x7d9f8](0x7d9f8.c) | `FUN_0007d9f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free\_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7da1c](0x7da1c.c) | `FUN_0007da1c` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_set\_pts\_info、avio\_seek、avio\_rb32、avio\_rb16、avpriv\_request\_sample，使用字符串 "MLTI with multiple MDPR"，并访问全局量 DAT\_000c3f44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7de14](0x7de14.c) | `FUN_0007de14` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avformat\_new\_stream、FUN\_0007d9e4、FUN\_0007d200、avio\_rb32，使用字符串 "Nr. of packets in packet index for stream ind…"，并访问全局量 LAB\_0007dea4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e420](0x7e420.c) | `FUN_0007e420` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_r8、avio\_rb16、av\_log、FUN\_0009d104、av\_free\_packet，使用字符串 "Insufficient data "，并访问全局量 LAB\_0007e582，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7eaa8](0x7eaa8.c) | `FUN_0007eaa8` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、av\_get\_packet、av\_new\_packet、FUN\_000ad2d8，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7eb94](0x7eb94.c) | `FUN_0007eb94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007cf78、avio\_feof、avio\_seek、FUN\_0007e420、av\_add\_index\_entry，操作全局量 LAB\_0007ebb6、LAB\_0007ec14，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ed50](0x7ed50.c) | `FUN_0007ed50` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000c4316、LAB\_0007edf4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ee24](0x7ee24.c) | `FUN_0007ee24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_skip、avio\_rl32、av\_get\_packet、av\_free\_packet，操作全局量 LAB\_0007ef5e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ef84](0x7ef84.c) | `FUN_0007ef84` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、avio\_feof，操作全局量 LAB\_0007efb2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7f010](0x7f010.c) | `FUN_0007f010` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio\_r8、avio\_feof、av\_dict\_set、avformat\_new\_stream、FUN\_0007ef84，使用字符串 "title"，并访问全局量 LAB\_0007f052，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f854](0x7f854.c) | `FUN_0007f854` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_skip、avio\_r8、avio\_rl32、FUN\_0009f228，使用字符串 "Codec tag: %s"，并访问全局量 LAB\_0007fb66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fbc0](0x7fbc0.c) | `FUN_0007fbc0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb16、FUN\_0009f228、avpriv\_report\_missing\_feature、av\_get\_bits\_per\_sample、avpriv\_request\_sample，使用字符串 "ADPCM in RSO"，并访问全局量 DAT\_000c4470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fc98](0x7fc98.c) | `FUN_0007fc98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_reallocp、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x800a4](0x800a4.c) | `FUN_000800a4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x800bc](0x800bc.c) | `FUN_000800bc` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x800ec](0x800ec.c) | `FUN_000800ec` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x8013c](0x8013c.c) | `FUN_0008013c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x801a0](0x801a0.c) | `FUN_000801a0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x801b0](0x801b0.c) | `FUN_000801b0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x801c0](0x801c0.c) | `FUN_000801c0` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x80204](0x80204.c) | `FUN_00080204` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80254](0x80254.c) | `FUN_00080254` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008027e，根据条件分支处理，读写参数对象字段，使用常量 0xbebbb1b7。 | 已确认（静态）、重点复核 | — |
| [0x80298](0x80298.c) | `FUN_00080298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av\_log，使用字符串 "Unable to read as many bytes as AMF string si…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80314](0x80314.c) | `FUN_00080314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080298，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8033c](0x8033c.c) | `FUN_0008033c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xbebbb1b7，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80360](0x80360.c) | `FUN_00080360` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_realloc\_array、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x803a8](0x803a8.c) | `FUN_000803a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080360、ffurl\_write，操作全局量 LAB\_000803e8、LAB\_0008040a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x805c8](0x805c8.c) | `FUN_000805c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_realloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80608](0x80608.c) | `FUN_00080608` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8061c](0x8061c.c) | `FUN_0008061c` | 内部函数：作为内部辅助例程执行数据处理；调用 ffurl\_read\_complete、FUN\_00080360、FUN\_000805c8、FUN\_00080608、FUN\_0002d894，操作全局量 LAB\_000807aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x80860](0x80860.c) | `FUN_00080860` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d894、FUN\_0008061c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x808a0](0x808a0.c) | `FUN_000808a0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008093c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80b78](0x80b78.c) | `FUN_00080b78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN\_000808a0、memcmp、snprintf、av\_strlcpy，使用字符串 "false"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x80e3c](0x80e3c.c) | `FUN_00080e3c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80ea0](0x80ea0.c) | `FUN_00080ea0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log、packet、FUN\_000803a8，使用字符串 "Too short chunk size change packet (%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80f28](0x80f28.c) | `FUN_00080f28` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_000805c8、av\_log、abort、FUN\_000803a8、FUN\_00080608，使用字符串 "Unable to create response packet "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80fe0](0x80fe0.c) | `FUN_00080fe0` | 内部函数：中止执行流程或报告断言失败；调用 av\_reallocp、av\_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81138](0x81138.c) | `FUN_00081138` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_reallocp、memcpy、av\_log，使用字符串 "Incomplete flv packets in RTMP\_PT\_METADATA pa…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81260](0x81260.c) | `FUN_00081260` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、FUN\_00080314、FUN\_00080254、av\_reallocp，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_00081292，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81364](0x81364.c) | `FUN_00081364` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log、FUN\_000805c8、FUN\_000800ec、FUN\_000800bc、FUN\_000801a0，使用字符串 "Seek on stream index %d at timestamp %lld wit…"，并访问全局量 DAT\_000c4840，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x814f8](0x814f8.c) | `FUN_000814f8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000805c8、FUN\_000800ec、VectorSignedToFloat、FUN\_000800bc，使用字符串 "FCSubscribe"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81568](0x81568.c) | `FUN_00081568` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、FUN\_00080314、strcmp、FUN\_00080254，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81604](0x81604.c) | `FUN_00081604` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000805c8、av\_log、FUN\_000800ec、FUN\_000800bc、FUN\_000801a0，使用字符串 "Unable to create response packet "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81758](0x81758.c) | `FUN_00081758` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、FUN\_00080314、FUN\_00080298、FUN\_000808a0，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0008179e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81940](0x81940.c) | `FUN_00081940` | 内部函数：作为内部辅助例程执行数据处理；调用 ffurl\_read\_complete、av\_log，使用字符串 "Erroneous Message size %d not following stand…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81990](0x81990.c) | `FUN_00081990` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、FUN\_00080254、VectorSignedToFloat、memmove，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_000819dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82290](0x82290.c) | `FUN_00082290` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00080608、strlen、FUN\_000805c8、av\_log、FUN\_000800ec，使用字符串 "UnPublishing stream... "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8248c](0x8248c.c) | `FUN_0008248c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_00080e3c、FUN\_00081990、FUN\_00080254、VectorSignedToFloat、memmove，使用字符串 "\_error"，并访问全局量 DAT\_000c4bc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82fac](0x82fac.c) | `FUN_00082fac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080860、av\_log、FUN\_000805c8、FUN\_000803a8、FUN\_00080608，使用字符串 "Sending bytes read report "，并访问全局量 LAB\_000830d0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x833d8](0x833d8.c) | `FUN_000833d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080ea0、av\_log、packet、FUN\_000805c8、FUN\_000803a8，使用字符串 "Unknown packet type received 0x%02X "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x83974](0x83974.c) | `FUN_00083974` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av\_sha\_alloc、memcpy、av\_sha\_init、av\_sha\_update，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83a68](0x83a68.c) | `FUN_00083a68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ad56c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83a88](0x83a88.c) | `FUN_00083a88` | 内部函数：中止执行流程或报告断言失败；调用 block、av\_url\_split、strchr、av\_log、av\_strlcpy，使用字符串 "Detected librtmp style URL parameters, these …"，并访问全局量 LAB\_00083c62，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x85684](0x85684.c) | `FUN_00085684` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK\_000c61c8、DAT\_000c61e0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x856f0](0x856f0.c) | `FUN_000856f0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_opt\_get\_int、av\_opt\_flag\_is\_set，使用字符串 "payload\_type"，并访问全局量 UNK\_000c61c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85800](0x85800.c) | `FUN_00085800` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK\_000c61c8、DAT\_000c61cc，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85838](0x85838.c) | `FUN_00085838` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_strcasecmp，操作全局量 DAT\_000c61cc、DAT\_000c61d8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8587c](0x8587c.c) | `FUN_0008587c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale、CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85930](0x85930.c) | `FUN_00085930` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、av\_new\_packet、memcpy、FUN\_0008587c，使用字符串 "RTP: PT=%02x: bad cseq %04x expected=%04x "，并访问全局量 LAB\_00085aee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85b6c](0x85b6c.c) | `FUN_00085b6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、FUN\_00085930、av\_free，使用字符串 "RTP: missed %d packets "，并访问全局量 LAB\_00085ba4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85be8](0x85be8.c) | `FUN_00085be8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000ec284，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85bf8](0x85bf8.c) | `FUN_00085bf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00085be8，操作全局量 DAT\_000ea4ec、DAT\_000ea770。 | 已确认（静态）、重点复核 | — |
| [0x85db4](0x85db4.c) | `FUN_00085db4` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_strcasecmp，操作全局量 DAT\_000ec284，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x85de4](0x85de4.c) | `FUN_00085de4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000ec284，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85e1c](0x85e1c.c) | `FUN_00085e1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_open\_dyn\_buf、avio\_w8、avio\_wb16、avio\_wb32、FUN\_000ad060，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86004](0x86004.c) | `FUN_00086004` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_open\_dyn\_buf、avio\_w8、avio\_wb16、avio\_wb32、avio\_flush，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x860b8](0x860b8.c) | `FUN_000860b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_gettime\_relative、SBORROW4、avio\_open\_dyn\_buf、avio\_w8、avio\_wb16，操作全局量 LAB\_00086126、LAB\_00086122，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86294](0x86294.c) | `FUN_00086294` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、gethostname，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86328](0x86328.c) | `FUN_00086328` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x25c。 | 已确认（静态）、重点复核 | — |
| [0x86330](0x86330.c) | `FUN_00086330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000968b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86348](0x86348.c) | `FUN_00086348` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8637c](0x8637c.c) | `FUN_0008637c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x208，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86390](0x86390.c) | `FUN_00086390` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008587c、FUN\_00085b6c、FUN\_00096a34、av\_log、av\_gettime\_relative，使用字符串 "Invalid length for RTCP SR packet "，并访问全局量 LAB\_000863c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x866dc](0x866dc.c) | `FUN_000866dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00086348、FUN\_00096898、av\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x866f8](0x866f8.c) | `FUN_000866f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、av\_malloc、av\_log、FUN\_0008cc3c、av\_free，使用字符串 "Failed to allocate data for FMTP. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x867c0](0x867c0.c) | `FUN_000867c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_init\_packet、avio\_close\_dyn\_buf、av\_packet\_from\_data、av\_freep，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86a24](0x86a24.c) | `FUN_00086a24` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log、strcmp、strtol，使用字符串 "AMR fmtp attribute %s had nonstandard empty v…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86aec](0x86aec.c) | `FUN_00086aec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_close\_dyn\_buf、av\_free、av\_freep，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86b1c](0x86b1c.c) | `FUN_00086b1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、FUN\_0002dc08、VectorShiftRight、avio\_seek、SBORROW4，操作全局量 LAB\_00086cd8、LAB\_00086ce6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86de0](0x86de0.c) | `FUN_00086de0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_strstart、strtol、memcpy、avpriv\_set\_pts\_info，使用字符串 "stream:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x86e9c](0x86e9c.c) | `FUN_00086e9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_strstart、strlen、av\_mallocz、av\_base64\_decode、memcmp，使用字符串 "pgmpu:data:application/vnd.ms.wms-hdr.asfv1;b…"，并访问全局量 DAT\_000ae9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87098](0x87098.c) | `FUN_00087098` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、avio\_open\_dyn\_buf、avio\_write、avio\_close\_dyn\_buf、av\_free，使用字符串 "Too short RTP/H.261 packet, got %d bytes "，并访问全局量 LAB\_00087184，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x872d0](0x872d0.c) | `FUN_000872d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、av\_new\_packet、memcpy，使用字符串 "Too short H.263 RTP packet "，并访问全局量 LAB\_00087348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x873a4](0x873a4.c) | `FUN_000873a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000872d0、avio\_close\_dyn\_buf、av\_free、av\_log、avio\_w8，使用字符串 "Too short H.263 RTP packet: %d "，并访问全局量 LAB\_000876a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87944](0x87944.c) | `FUN_00087944` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_strstart、FUN\_000866f8、strtol，使用字符串 "framesize:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x87a48](0x87a48.c) | `FUN_00087a48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、strtol、av\_log、strlen、av\_freep，使用字符串 "packetization-mode"，并访问全局量 LAB\_00087b9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87c94](0x87c94.c) | `FUN_00087c94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、av\_new\_packet、memcpy、avpriv\_report\_missing\_feature、Unsupported，使用字符串 "Too short RTP/HEVC packet, got %d bytes "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87f44](0x87f44.c) | `FUN_00087f44` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00088146、LAB\_0008814e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x881f8](0x881f8.c) | `FUN_000881f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_close\_dyn\_buf、av\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8821c](0x8821c.c) | `FUN_0008821c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、FUN\_000ad2d8、memcpy、memcmp、avio\_close\_dyn\_buf，使用字符串 "Too short RTP/JPEG packet. "，并访问全局量 LAB\_00088a8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88b68](0x88b68.c) | `FUN_00088b68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、avio\_close\_dyn\_buf、avio\_open\_dyn\_buf、avio\_write、av\_free，使用字符串 "No data available yet "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x88cb8](0x88cb8.c) | `FUN_00088cb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_000a40a0、av\_mallocz、software\_udf、av\_freep，使用字符串 "config"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x88e78](0x88e78.c) | `FUN_00088e78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88ee0](0x88ee0.c) | `FUN_00088ee0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_000a40a0、av\_free、FUN\_0009f3a4、av\_strcasecmp，使用字符串 "config"，并访问全局量 UNK\_000e29f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88fa0](0x88fa0.c) | `FUN_00088fa0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_new\_packet、memcpy、FUN\_000ad56c、av\_free、av\_malloc，操作全局量 LAB\_00089248、LAB\_00089252，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x89258](0x89258.c) | `FUN_00089258` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv\_mpegts\_parse\_packet、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8930c](0x8930c.c) | `FUN_0008930c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、memcpy、av\_new\_packet，使用字符串 "Invalid interleave index %d/%d "，并访问全局量 DAT\_000c6f58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x895fc](0x895fc.c) | `FUN_000895fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008930c、av\_new\_packet、memcpy、av\_log，使用字符串 "Invalid interleave index %d/%d "，并访问全局量 DAT\_000c6f58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x899f0](0x899f0.c) | `FUN_000899f0` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、av\_new\_packet、memset、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_00089aec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x89e48](0x89e48.c) | `FUN_00089e48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、av\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89e5c](0x89e5c.c) | `FUN_00089e5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002dc08、avio\_seek、avpriv\_request\_sample、avio\_rl32、avio\_rb32，使用字符串 "RTP-X-QT with payload description split over …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8a394](0x8a394.c) | `FUN_0008a394` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_close\_dyn\_buf、av\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a3b4](0x8a3b4.c) | `FUN_0008a3b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、FUN\_0009f3a4、memcpy、avio\_close\_dyn\_buf、av\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a4d0](0x8a4d0.c) | `FUN_0008a4d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_close\_dyn\_buf、av\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a4f0](0x8a4f0.c) | `FUN_0008a4f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_close\_dyn\_buf、av\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a514](0x8a514.c) | `FUN_0008a514` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000867c0、av\_log、avio\_seek、SBORROW4、avio\_close\_dyn\_buf，使用字符串 "Received no start marker; dropping frame "，并访问全局量 DAT\_000b54f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a9c8](0x8a9c8.c) | `FUN_0008a9c8` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 strcmp、av\_log、strtol、strlen、av\_malloc，使用字符串 "sampling"，并访问全局量 LAB\_0008ac06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ad28](0x8ad28.c) | `FUN_0008ad28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_close\_dyn\_buf、av\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ad54](0x8ad54.c) | `FUN_0008ad54` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 av\_log、av\_new\_packet、memcpy、settings、av\_freep，使用字符串 "Not enough data to return "，并访问全局量 LAB\_0008af62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b06c](0x8b06c.c) | `FUN_0008b06c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b098](0x8b098.c) | `FUN_0008b098` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free、av\_freep、ffurl\_close，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bad8](0x8bad8.c) | `FUN_0008bad8` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_url\_split、strchr、av\_find\_info\_tag、strtol、FUN\_0009c038，使用字符串 "rtcpport"，并访问全局量 DAT\_000c7524，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bbb0](0x8bbb0.c) | `ff_rtp_get_local_rtp_port` | 返回表达式 \*(undefined4 \*)(\*(int \*)(\*\*(int \*\*)(param\_1 + 8) + 8) + 0x1c) 的值。 | 已注释 | — |
| [0x8bbb8](0x8bbb8.c) | `ff_rtp_get_local_rtcp_port` | 实现 ff\_rtp\_get\_local\_rtcp\_port：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bbc0](0x8bbc0.c) | `FUN_0008bbc0` | 内部函数：作为内部辅助例程执行数据处理；调用 strspn、strchr，使用字符串 "\\t\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8bcc0](0x8bcc0.c) | `FUN_0008bcc0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、av\_strlcatf、FUN\_00046bb8、av\_strlcat、av\_free，使用字符串 "%s %s RTSP/1.0\\r "，并访问全局量 LAB\_0008bd54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bef0](0x8bef0.c) | `FUN_0008bef0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strspn、strcmp、strchr、av\_strlcpy，使用字符串 "\\t\\r "，并访问全局量 LAB\_0008bf4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c174](0x8c174.c) | `FUN_0008c174` | 内部函数：作为内部辅助例程执行数据处理；调用 strspn、av\_stristart、strchr、av\_parse\_time，使用字符串 "\\t\\r "，并访问全局量 DAT\_000c76c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c2ac](0x8c2ac.c) | `FUN_0008c2ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strspn、strchr、av\_strcasecmp、strtol、getaddrinfo，使用字符串 "\\t\\r "，并访问全局量 DAT\_000c7624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8cc3c](0x8cc3c.c) | `FUN_0008cc3c` | 内部函数：作为内部辅助例程执行数据处理；调用 strspn、strchr，使用字符串 "\\t\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8cd70](0x8cd70.c) | `FUN_0008cd70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strspn、av\_free、av\_freep、av\_malloc，使用字符串 "\\t\\r "，并访问全局量 DAT\_000ca7f0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8e05c](0x8e05c.c) | `FUN_0008e05c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007b9b8、FUN\_000866dc、av\_write\_trailer、avio\_close\_dyn\_buf、av\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e0f4](0x8e0f4.c) | `FUN_0008e0f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008e05c、av\_free、av\_freep、avformat\_close\_input、avpriv\_mpegts\_parse\_close，操作全局量 LAB\_0008e18c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8e1d4](0x8e1d4.c) | `FUN_0008e1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b954、FUN\_00086294、FUN\_00086328、FUN\_00086330，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e278](0x8e278.c) | `FUN_0008e278` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00070240、av\_malloc、avio\_read、av\_free、FUN\_0008cd70，使用字符串 "?localport=%d&amp;ttl=%d&amp;connect=%d&amp;write\_to\_sour…"，并访问全局量 LAB\_0008e462，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e4b4](0x8e4b4.c) | `FUN_0008e4b4` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、FUN\_00070240、ffurl\_open、FUN\_0002d894、av\_log，使用字符串 "Received too short packet "，并访问全局量 LAB\_0008e668，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e6d0](0x8e6d0.c) | `ff_rtsp_parse_line` | 实现 ff\_rtsp\_parse\_line：解析输入并执行相应处理流程；调用 av\_stristart、strspn、strchr、strtol、FUN\_0008c2ac，使用字符串 "Session:"，并访问全局量 LAB\_0008e92c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ebb0](0x8ebb0.c) | `FUN_0008ebb0` | 内部函数：作为内部辅助例程执行数据处理；调用 ffurl\_read\_complete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ec04](0x8ec04.c) | `FUN_0008ec04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ffurl\_read\_complete、FUN\_0008ebb0、strspn、strchr，使用字符串 "\\t\\r "，并访问全局量 DAT\_000b5100，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f0a0](0x8f0a0.c) | `FUN_0008f0a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002d788、av\_gettime\_relative、FUN\_0002d71c、FUN\_0002d72c、av\_log，使用字符串 "Unable to recover rtp ports "，并访问全局量 LAB\_0008f174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f304](0x8f304.c) | `FUN_0008f304` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007bc70、FUN\_00086390、avpriv\_mpegts\_parse\_packet、av\_malloc、FUN\_0008f0a0，使用字符串 "ftime"，并访问全局量 LAB\_0008f392，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f904](0x8f904.c) | `FUN_0008f904` | 将调用转交给 FUN\_0008bcc0，不传入参数。 | 已注释 | — |
| [0x8f918](0x8f918.c) | `FUN_0008f918` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008bcc0、FUN\_0008ec04、av\_log，使用字符串 "method %s failed: %d%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f9d4](0x8f9d4.c) | `FUN_0008f9d4` | 将调用转交给 FUN\_0008f918，不传入参数。 | 已注释 | — |
| [0x8f9f0](0x8f9f0.c) | `FUN_0008f9f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_get\_random\_seed、FUN\_000ad2bc、strlen、strcmp、av\_log，使用字符串 "x-pn-tng"，并访问全局量 LAB\_0008fa8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90060](0x90060.c) | `FUN_00090060` | 内部函数：作为内部辅助例程执行数据处理；调用 ffurl\_close，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90088](0x90088.c) | `FUN_00090088` | 内部函数：中止执行流程或报告断言失败；调用 memset、av\_log、FUN\_00070240、av\_url\_split、av\_strlcpy，使用字符串 "Invalid UDP port range, max port %d less than…"，并访问全局量 DAT\_000b3380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x906e0](0x906e0.c) | `FUN_000906e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f9d4、FUN\_00044cf4，使用字符串 "PAUSE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90740](0x90740.c) | `FUN_00090740` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_log、FUN\_00086348、FUN\_000adb1c、snprintf、FUN\_0008f9d4，使用字符串 "hello state=%d "，并访问全局量 LAB\_000907ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90908](0x90908.c) | `FUN_00090908` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q、FUN\_000906e0、FUN\_00090740，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x909b4](0x909b4.c) | `FUN_000909b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、av\_strlcatf、av\_strlcat、strlen、ffurl\_write，使用字符串 "RTSP/1.0 %d %s\\r "，并访问全局量 DAT\_000e3204，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90ad0](0x90ad0.c) | `FUN_00090ad0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、av\_log、memcpy、strcmp、av\_url\_split，使用字符串 "Error parsing method string "，并访问全局量 LAB\_00090baa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91d08](0x91d08.c) | `FUN_00091d08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ffurl\_read\_complete、av\_log、FUN\_00090ad0、strcmp，使用字符串 "Message too long "，并访问全局量 LAB\_00091db2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91f7c](0x91f7c.c) | `FUN_00091f7c` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 builtin\_strncpy、av\_strlcat、FUN\_0008f9d4、av\_freep、FUN\_00044cf4，使用字符串 "Accept: applicat"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92048](0x92048.c) | `FUN_00092048` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ec04、ffurl\_read\_complete、FUN\_0007ba9c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92308](0x92308.c) | `FUN_00092308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000977d0、FUN\_00097998、strncmp，使用字符串 "&lt;SAMI&gt;"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92344](0x92344.c) | `FUN_00092344` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_close\_input、ffurl\_close、av\_freep、FUN\_00070344，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9236c](0x9236c.c) | `FUN_0009236c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002d71c、poll、av\_read\_frame、avformat\_new\_stream、av\_free\_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92490](0x92490.c) | `FUN_00092490` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_00070240、av\_url\_split、av\_strlcpy、FUN\_0009c038、ffurl\_open，使用字符串 "224.2.127.254"，并访问全局量 DAT\_000c7524，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92774](0x92774.c) | `FUN_00092774` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_size、avio\_seek、avio\_read、av\_dict\_set、avio\_skip，使用字符串 "title"，并访问全局量 LAB\_0009294c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92ab0](0x92ab0.c) | `FUN_00092ab0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92b98](0x92b98.c) | `FUN_00092b98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av\_realloc\_f，操作全局量 LAB\_00092bde，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92c54](0x92c54.c) | `FUN_00092c54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、memcmp、VectorAdd、software\_udf、av\_realloc\_f，使用字符串 "Tone-set "%.\*s" not defined "，并访问全局量 LAB\_00092dbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92dec](0x92dec.c) | `av_sdp_create` | 直接返回常量 0xffffffda。 | 已注释 | — |
| [0x92e10](0x92e10.c) | `FUN_00092e10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_rl32、avio\_skip、av\_new\_packet、avio\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92f18](0x92f18.c) | `FUN_00092f18` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_skip、avio\_rl32、avpriv\_set\_pts\_info、avio\_seek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92fc0](0x92fc0.c) | `FUN_00092fc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc、VectorShiftRight、CARRY4、avio\_seek、av\_read\_frame，操作全局量 LAB\_0009314a、LAB\_00093280，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x93780](0x93780.c) | `FUN_00093780` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc、avio\_seek、av\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93868](0x93868.c) | `FUN_00093868` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0009e404、avio\_seek、av\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x939bc](0x939bc.c) | `FUN_000939bc` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x93a24](0x93a24.c) | `FUN_00093a24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_read、avformat\_new\_stream、av\_log、av\_malloc、avpriv\_set\_pts\_info，使用字符串 "raw video is using unhandled %dbpp "，并访问全局量 LAB\_00093d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93db0](0x93db0.c) | `FUN_00093db0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、FUN\_0009d104、av\_new\_packet、avio\_read、av\_free\_packet，使用字符串 "video"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93ecc](0x93ecc.c) | `FUN_00093ecc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_read、avformat\_new\_stream、av\_reduce、avpriv\_set\_pts\_info，使用字符串 "\_56"，并访问全局量 LAB\_00093f94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9436c](0x9436c.c) | `FUN_0009436c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_get\_packet、avio\_rl32、avio\_rl16、avio\_read、FUN\_0009d104，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x944c8](0x944c8.c) | `FUN_000944c8` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_skip、av\_log、avio\_rb32、avio\_rl16，使用字符串 "Not a VBV file "，并访问全局量 LAB\_00094720，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x947e4](0x947e4.c) | `FUN_000947e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94810](0x94810.c) | `FUN_00094810` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_seek、memcpy、avio\_r8、av\_log，使用字符串 "Invalid palette update, offset=%d length=%d e…"，并访问全局量 LAB\_00094ddc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94e30](0x94e30.c) | `FUN_00094e30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl32、avio\_rl24、avio\_r8、av\_malloc、av\_freep，使用字符串 "Cannot allocate %u bytes of extradata "，并访问全局量 LAB\_000950e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95234](0x95234.c) | `FUN_00095234` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_seek、avio\_rl32、avio\_rb32、av\_get\_packet，使用字符串 "unknown chunk %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95300](0x95300.c) | `FUN_00095300` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rb32、avpriv\_request\_sample、avio\_feof、avio\_rl32，使用字符串 "Unknown version %u"，并访问全局量 DAT\_000c9408，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95628](0x95628.c) | `FUN_00095628` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_rb32、av\_get\_packet、avio\_skip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95718](0x95718.c) | `FUN_00095718` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rb32、avio\_skip、avio\_rl16、avio\_rb24、av\_log，使用字符串 "Wrong magic "，并访问全局量 LAB\_0009588a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95a58](0x95a58.c) | `FUN_00095a58` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95a90](0x95a90.c) | `FUN_00095a90` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl16、avio\_rl32、avio\_r8、avio\_skip、avformat\_new\_stream，操作全局量 LAB\_00095ae6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95bb8](0x95bb8.c) | `FUN_00095bb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、avio\_rl32、avio\_skip、avio\_rl64、avio\_rb32，使用字符串 "invalid comment size (%u) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95de4](0x95de4.c) | `FUN_00095de4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95f54](0x95f54.c) | `FUN_00095f54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_r8、avio\_feof、avio\_rl16、avpriv\_request\_sample、av\_new\_packet，使用字符串 "Packet not ending at a 16-bit boundary"，并访问全局量 LAB\_00096130，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x961a0](0x961a0.c) | `FUN_000961a0` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_aac\_parse\_header，使用字符串 "BAVCODEC\_56"，并访问全局量 LAB\_00096200，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x96398](0x96398.c) | `FUN_00096398` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000961a0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x963ac](0x963ac.c) | `FUN_000963ac` | 将调用转交给 FUN\_00097b44。 | 已注释 | — |
| [0x963f4](0x963f4.c) | `FUN_000963f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000977d0、FUN\_000979d4、FUN\_00097838、FUN\_00097f8c、strtol，使用字符串 "--&gt;"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96718](0x96718.c) | `FUN_00096718` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x967e0](0x967e0.c) | `FUN_000967e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、av\_aes\_crypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96898](0x96898.c) | `FUN_00096898` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、av\_hmac\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x968b4](0x968b4.c) | `FUN_000968b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00096898、strcmp、av\_log、av\_base64\_decode、av\_aes\_alloc，使用字符串 "AES\_CM\_128\_HMAC\_SHA1\_80"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96a34](0x96a34.c) | `FUN_00096a34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 av\_hmac\_init、av\_hmac\_update、CARRY4、av\_hmac\_final、memcmp，使用字符串 "HMAC mismatch "，并访问全局量 LAB\_00096a9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96fa8](0x96fa8.c) | `FUN_00096fa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d894、FUN\_00096a34，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96ff8](0x96ff8.c) | `FUN_00096ff8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000968b4、av\_url\_split、FUN\_0009c038、ffurl\_open、FUN\_00096898，操作全局量 DAT\_000c7624、DAT\_000b54f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97138](0x97138.c) | `FUN_00097138` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、avio\_feof、avio\_seek、FUN\_0002f020，使用字符串 "\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9740c](0x9740c.c) | `FUN_0009740c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、av\_log、av\_strstart、ffurl\_open、ffurl\_seek，使用字符串 "end before start "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9753c](0x9753c.c) | `FUN_0009753c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、ffurl\_seek、av\_strerror、av\_log，使用字符串 "Impossible to seek in file: %s "，并访问全局量 LAB\_00097628，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97720](0x97720.c) | `FUN_00097720` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、av\_log，使用字符串 "UTF16 is automatically converted to UTF8, do …"，并访问全局量 LAB\_00097790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x977d0](0x977d0.c) | `FUN_000977d0` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x97810](0x97810.c) | `FUN_00097810` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、CARRY4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97838](0x97838.c) | `FUN_00097838` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl16、avio\_r8、avio\_rb16、LZCOUNT，操作全局量 LAB\_000978ca、LAB\_0009785e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97998](0x97998.c) | `FUN_00097998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097838，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x979b4](0x979b4.c) | `FUN_000979b4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x979d4](0x979d4.c) | `FUN_000979d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097838、avio\_feof，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97a04](0x97a04.c) | `FUN_00097a04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_fast\_realloc、av\_new\_packet、memcpy、av\_grow\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97aa8](0x97aa8.c) | `FUN_00097aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 qsort，操作全局量 LAB\_00097690\_1、LAB\_000976d8\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97b00](0x97b00.c) | `FUN_00097b00` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_copy\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97b44](0x97b44.c) | `FUN_00097b44` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB\_00097b94、LAB\_00097bc2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97d9c](0x97d9c.c) | `FUN_00097d9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free\_packet、av\_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97dcc](0x97dcc.c) | `FUN_00097dcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097838、av\_bprint\_chars，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97e44](0x97e44.c) | `FUN_00097e44` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、av\_isspace、av\_strncasecmp，操作全局量 LAB\_00097e80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97eb8](0x97eb8.c) | `FUN_00097eb8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_bprint\_clear、FUN\_00097838、av\_bprintf、av\_bprint\_chars，操作全局量 LAB\_00097ed6、DAT\_000b54f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97f70](0x97f70.c) | `FUN_00097f70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097eb8。 | 已确认（静态）、重点复核 | — |
| [0x97f8c](0x97f8c.c) | `FUN_00097f8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097838、FUN\_000979b4、FUN\_000979d4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98010](0x98010.c) | `FUN_00098010` | 将调用转交给 FUN\_00097b44。 | 已注释 | — |
| [0x98058](0x98058.c) | `FUN_00098058` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、avio\_feof、FUN\_0002f020、\_\_isoc99\_sscanf，使用字符串 "%d"，并访问全局量 LAB\_000981d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98878](0x98878.c) | `FUN_00098878` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_rb16、avio\_rb32、av\_get\_packet、av\_append\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98968](0x98968.c) | `FUN_00098968` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、FUN\_0009f228、avpriv\_set\_pts\_info，操作全局量 DAT\_000c9bbc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x989ec](0x989ec.c) | `FUN_000989ec` | 内部函数：中止执行流程或报告断言失败；调用 avio\_seek、avio\_feof、avio\_rl16、avio\_rl32、av\_log，使用字符串 "invalid tag length: %d "，并访问全局量 LAB\_00098b00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9922c](0x9922c.c) | `FUN_0009922c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rb32、avio\_rl32、av\_log、av\_malloc、avio\_alloc\_context，使用字符串 "SWF compressed file detected "，并访问全局量 LAB\_0009932c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99444](0x99444.c) | `FUN_00099444` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_crc\_get\_table、av\_crc。 | 已确认（静态）、重点复核 | — |
| [0x99488](0x99488.c) | `FUN_00099488` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、avio\_rl32、avio\_seek、avio\_feof、avio\_r8，使用字符串 "%d metadata block CRC error. "，并访问全局量 LAB\_000994ee，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x998c0](0x998c0.c) | `FUN_000998c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_url\_split、strchr、av\_find\_info\_tag、strtol、VectorShiftRight，使用字符串 "listen"，并访问全局量 LAB\_00099a12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99bd8](0x99bd8.c) | `FUN_00099bd8` | 将调用转交给 FUN\_00097b44。 | 已注释 | — |
| [0x99c84](0x99c84.c) | `FUN_00099c84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、CARRY4、avio\_rb32、av\_get\_packet、av\_free\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99d54](0x99d54.c) | `FUN_00099d54` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_size、avio\_rb32、av\_d2q、avio\_seek、avio\_read，操作全局量 LAB\_00099eb0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x99f38](0x99f38.c) | `FUN_00099f38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99f54](0x99f54.c) | `FUN_00099f54` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、avio\_rl16、avio\_r8、SBORROW4、avio\_read，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9a11c](0x9a11c.c) | `FUN_0009a11c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00099f54、av\_new\_packet、avio\_seek、avio\_read、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a21c](0x9a21c.c) | `FUN_0009a21c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、avio\_rl16、av\_malloc、FUN\_00099f54、avformat\_new\_stream，操作全局量 DAT\_00056220，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9a3b0](0x9a3b0.c) | `FUN_0009a3b0` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a3f4](0x9a3f4.c) | `FUN_0009a3f4` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、av\_get\_packet、avio\_skip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a450](0x9a450.c) | `FUN_0009a450` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avformat\_new\_stream、avio\_rl16、av\_log、avio\_r8，使用字符串 "invalid sample rate "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9a66c](0x9a66c.c) | `FUN_0009a66c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_index\_search\_timestamp、avio\_seek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a6b8](0x9a6b8.c) | `FUN_0009a6b8` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a710](0x9a710.c) | `FUN_0009a710` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047798、avio\_seek、FUN\_0002e300、avio\_rl32、avio\_skip，使用字符串 "invalid number of samples "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9a9f0](0x9a9f0.c) | `FUN_0009a9f0` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_crc\_get\_table、av\_crc。 | 已确认（静态）、重点复核 | — |
| [0x9ac40](0x9ac40.c) | `FUN_0009ac40` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl32、avio\_feof、av\_log、avio\_skip、av\_get\_packet，使用字符串 "marker does not match "，并访问全局量 LAB\_0009ac94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ad38](0x9ad38.c) | `FUN_0009ad38` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、av\_strerror、av\_log，使用字符串 "%s: %s "。 | 已确认（静态）、重点复核 | — |
| [0x9ad6c](0x9ad6c.c) | `FUN_0009ad6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 setsockopt、FUN\_0009ad38、close、pthread\_cancel、pthread\_join，使用字符串 "setsockopt(IP\_DROP\_MEMBERSHIP)"，并访问全局量 LAB\_0009ad80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9afa8](0x9afa8.c) | `FUN_0009afa8` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x9b108](0x9b108.c) | `FUN_0009b108` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、getaddrinfo、gai\_strerror、av\_log，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b19c](0x9b19c.c) | `FUN_0009b19c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getaddrinfo、gai\_strerror、av\_log、memcpy、freeaddrinfo，使用字符串 "udp\_resolve\_host: %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9b31c](0x9b31c.c) | `FUN_0009b31c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_url\_split、FUN\_0009b108、memcpy、freeaddrinfo、FUN\_00070348，使用字符串 "connect"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b410](0x9b410.c) | `FUN_0009b410` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strchr、av\_find\_info\_tag、strtol、av\_strlcpy，使用字符串 "reuse"，并访问全局量 DAT\_000c75b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bef4](0x9bef4.c) | `FUN_0009bef4` | 内部函数：作为内部辅助例程执行数据处理；调用 close、unlink，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bf1c](0x9bf1c.c) | `FUN_0009bf1c` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_strstart、av\_strlcpy、FUN\_00070374、\_\_errno\_location、FUN\_000704dc，使用字符串 "unix:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9bffc](0x9bffc.c) | `FUN_0009bffc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007026c、send、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c038](0x9c038.c) | `FUN_0009c038` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_strlcatf、getaddrinfo、av\_strlcat、freeaddrinfo、strlen，使用字符串 ":%d"，并访问全局量 DAT\_000ca7ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c140](0x9c140.c) | `FUN_0009c140` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_strlcpy、strstr、strchr、strrchr、av\_strstart，使用字符串 "://"，并访问全局量 LAB\_0009c254，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c294](0x9c294.c) | `FUN_0009c294` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、av\_malloc、av\_isxdigit，操作全局量 LAB\_0009c2e0、LAB\_0009c2c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9c378](0x9c378.c) | `FUN_0009c378` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、FUN\_000adb1c，操作全局量 LAB\_0009c430、LAB\_0009c49c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9c4a8](0x9c4a8.c) | `FUN_0009c4a8` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "。 | 已确认（静态）、重点复核 | — |
| [0x9c4d8](0x9c4d8.c) | `FUN_0009c4d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、av\_realloc、memcpy、LZCOUNT、av\_probe\_input\_format3，使用字符串 "probing stream %d pp:%d "，并访问全局量 LAB\_0009c58e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c6dc](0x9c6dc.c) | `FUN_0009c6dc` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "BC\_2.28"，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c7bc](0x9c7bc.c) | `FUN_0009c7bc` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、avpriv\_h264\_has\_num\_reorder\_frames、SBORROW4、FUN\_0009c378，操作全局量 LAB\_0009c974、LAB\_0009c8e6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9cbd0](0x9cbd0.c) | `FUN_0009cbd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_frame\_alloc、memcpy、avcodec\_is\_open、avcodec\_find\_decoder、av\_dict\_set，使用字符串 "threads"，并访问全局量 LAB\_0009cc0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cf6c](0x9cf6c.c) | `avformat_version` | 直接返回常量 0x380f66。 | 已注释 | — |
| [0x9cf78](0x9cf78.c) | `avformat_configuration` | 实现 avformat\_configuration：处理相关业务逻辑；使用字符串 "--prefix=/home/l.wang/prebuilt\_1118/prebuilts…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cf84](0x9cf84.c) | `avformat_license` | 实现 avformat\_license：处理相关业务逻辑；使用字符串 "LGPL version 2.1 or later"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cf90](0x9cf90.c) | `av_stream_get_r_frame_rate` | 实现 av\_stream\_get\_r\_frame\_rate：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x1a8、0x1a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cfa4](0x9cfa4.c) | `av_stream_set_r_frame_rate` | 实现 av\_stream\_set\_r\_frame\_rate：设置、写入或发送数据；读写参数对象字段，使用常量 0x1a4、0x1a8。 | 已确认（静态）、重点复核 | — |
| [0x9cfc4](0x9cfc4.c) | `av_stream_get_recommended_encoder_configuration` | 读取并返回 param\_1 偏移 0x2b0 处的字段。 | 已注释 | — |
| [0x9cfcc](0x9cfcc.c) | `av_stream_set_recommended_encoder_configuration` | 将 param\_2 写入 param\_1 偏移 0x2b0 处的字段。 | 已注释 | — |
| [0x9cfd4](0x9cfd4.c) | `av_format_get_video_codec` | 读取并返回 param\_1 偏移 0x538 处的字段。 | 已注释 | — |
| [0x9cfdc](0x9cfdc.c) | `av_format_set_video_codec` | 将 param\_2 写入 param\_1 偏移 0x538 处的字段。 | 已注释 | — |
| [0x9cfe4](0x9cfe4.c) | `av_format_get_audio_codec` | 读取并返回 param\_1 偏移 0x53c 处的字段。 | 已注释 | — |
| [0x9cfec](0x9cfec.c) | `av_format_set_audio_codec` | 将 param\_2 写入 param\_1 偏移 0x53c 处的字段。 | 已注释 | — |
| [0x9cff4](0x9cff4.c) | `av_format_get_subtitle_codec` | 读取并返回 param\_1 偏移 0x540 处的字段。 | 已注释 | — |
| [0x9cffc](0x9cffc.c) | `av_format_set_subtitle_codec` | 将 param\_2 写入 param\_1 偏移 0x540 处的字段。 | 已注释 | — |
| [0x9d004](0x9d004.c) | `av_format_get_metadata_header_padding` | 读取并返回 param\_1 偏移 0x544 处的字段。 | 已注释 | — |
| [0x9d00c](0x9d00c.c) | `av_format_set_metadata_header_padding` | 将 param\_2 写入 param\_1 偏移 0x544 处的字段。 | 已注释 | — |
| [0x9d014](0x9d014.c) | `av_format_get_opaque` | 读取并返回 param\_1 偏移 0x548 处的字段。 | 已注释 | — |
| [0x9d01c](0x9d01c.c) | `av_format_set_opaque` | 将 param\_2 写入 param\_1 偏移 0x548 处的字段。 | 已注释 | — |
| [0x9d024](0x9d024.c) | `av_format_get_control_message_cb` | 读取并返回 param\_1 偏移 0x54c 处的字段。 | 已注释 | — |
| [0x9d02c](0x9d02c.c) | `av_format_set_control_message_cb` | 将 param\_2 写入 param\_1 偏移 0x54c 处的字段。 | 已注释 | — |
| [0x9d034](0x9d034.c) | `av_stream_get_end_pts` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x9d03c](0x9d03c.c) | `av_stream_get_parser` | 读取并返回 param\_1 偏移 0xf8 处的字段。 | 已注释 | — |
| [0x9d044](0x9d044.c) | `av_format_inject_global_side_data` | 实现 av\_format\_inject\_global\_side\_data：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x530、0x2ac。 | 已确认（静态）、重点复核 | — |
| [0x9d068](0x9d068.c) | `FUN_0009d068` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、av\_strdup，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d0fc](0x9d0fc.c) | `av_format_get_probe_score` | 读取并返回 param\_1 偏移 0x4e4 处的字段。 | 已注释 | — |
| [0x9d104](0x9d104.c) | `FUN_0009d104` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、SBORROW4、avio\_size、av\_log，使用字符串 "Truncating packet of size %d to %lld "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d2b4](0x9d2b4.c) | `av_get_packet` | 实现 av\_get\_packet：查询、读取或获取所需数据；调用 av\_init\_packet、avio\_seek、FUN\_0009d104、av\_grow\_packet、avio\_read，操作全局量 LAB\_0009d288，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9d2ec](0x9d2ec.c) | `av_append_packet` | 实现 av\_append\_packet：设置、写入或发送数据；调用 av\_get\_packet、FUN\_0009d104、av\_grow\_packet、avio\_read、av\_shrink\_packet，操作全局量 LAB\_0009d288，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9d2f8](0x9d2f8.c) | `av_demuxer_open` | 实现 av\_demuxer\_open：初始化、分配或创建对象并建立所需关联；调用 av\_match\_list、avio\_seek、av\_log，使用字符串 "Format not on whitelist "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d364](0x9d364.c) | `avformat_queue_attached_pictures` | 实现 avformat\_queue\_attached\_pictures：处理相关业务逻辑；调用 memcpy、av\_buffer\_ref、av\_mallocz、av\_log，使用字符串 "Attached picture on stream %d has invalid siz…"，并访问全局量 LAB\_0009d3b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d414](0x9d414.c) | `FUN_0009d414` | 内部函数：中止执行流程或报告断言失败；调用 av\_mul\_q、SBORROW4、av\_log、abort、av\_reduce，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d5d0](0x9d5d0.c) | `FUN_0009d5d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、av\_log、CARRY4、strcmp、av\_mul\_q，使用字符串 "DTS %lli &lt; %lli out of order "，并访问全局量 LAB\_0009d606，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e14c](0x9e14c.c) | `FUN_0009e14c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av\_init\_packet、FUN\_0009d5d0、av\_parser\_parse2、av\_rescale\_q\_rnd，操作全局量 LAB\_0009e31a、LAB\_0009e36e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e388](0x9e388.c) | `av_find_default_stream_index` | 实现 av\_find\_default\_stream\_index：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x19c。 | 已确认（静态）、重点复核 | — |
| [0x9e404](0x9e404.c) | `FUN_0009e404` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_free\_packet、av\_freep、av\_parser\_close，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e558](0x9e558.c) | `FUN_0009e558` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e5a0](0x9e5a0.c) | `FUN_0009e5a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x19c、0x464、0x198。 | 已确认（静态）、重点复核 | — |
| [0x9e608](0x9e608.c) | `FUN_0009e608` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB\_0009e672，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9e6c8](0x9e6c8.c) | `FUN_0009e6c8` | 内部函数：中止执行流程或报告断言失败；调用 av\_fast\_realloc、FUN\_0009e608、SBORROW4、av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e818](0x9e818.c) | `av_add_index_entry` | 实现 av\_add\_index\_entry：设置、写入或发送数据；调用 SBORROW4、VectorShiftLeft、FUN\_0009e6c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e8e8](0x9e8e8.c) | `av_index_search_timestamp` | 将调用转交给 FUN\_0009e608。 | 已注释 | — |
| [0x9e8f0](0x9e8f0.c) | `FUN_0009e8f0` | 内部函数：中止执行流程或报告断言失败；调用 avio\_size、CARRY4、SBORROW4、av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_0009eafc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ec1c](0x9ec1c.c) | `FUN_0009ec1c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、VectorShiftLeft、VectorAdd、VectorSub、FUN\_0009e8f0，使用字符串 "read\_timestamp() failed in the middle "，并访问全局量 LAB\_0009efce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f080](0x9f080.c) | `FUN_0009f080` | 内部函数：中止执行流程或报告断言失败；调用 av\_index\_search\_timestamp、SBORROW4、av\_log、abort、FUN\_0009ec1c，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f228](0x9f228.c) | `FUN_0009f228` | 内部函数：作为内部辅助例程执行数据处理；调用 avpriv\_toupper4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f264](0x9f264.c) | `FUN_0009f264` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x10004、0x10000、0x10001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f340](0x9f340.c) | `av_codec_get_tag2` | 实现 av\_codec\_get\_tag2：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f36c](0x9f36c.c) | `av_codec_get_tag` | 实现 av\_codec\_get\_tag：查询、读取或获取所需数据；调用 av\_codec\_get\_tag2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f380](0x9f380.c) | `av_codec_get_id` | 实现 av\_codec\_get\_id：查询、读取或获取所需数据；调用 FUN\_0009f228，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f3a4](0x9f3a4.c) | `FUN_0009f3a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f3ec](0x9f3ec.c) | `FUN_0009f3ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0009f3a4、avio\_read、av\_freep、av\_log，使用字符串 "Failed to read extradata of size %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f444](0x9f444.c) | `FUN_0009f444` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN\_000ad8a4、VectorSub、VectorSignedToFloat、av\_mallocz，操作全局量 LAB\_0009f620，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9f7c0](0x9f7c0.c) | `FUN_0009f7c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、NAN、FUN\_000ad8a4、av\_log、FUN\_000adb1c，使用字符串 "rfps: %f %f "，并访问全局量 LAB\_0009f868，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fe7c](0x9fe7c.c) | `av_find_program_from_stream` | 实现 av\_find\_program\_from\_stream：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x450、0x454。 | 已确认（静态）、重点复核 | — |
| [0x9fed4](0x9fed4.c) | `FUN_0009fed4` | 内部函数：中止执行流程或报告断言失败；调用 memcpy、FUN\_0009c4d8、av\_free、av\_init\_packet、av\_log，使用字符串 "Dropped corrupted packet (stream = %d) "，并访问全局量 LAB\_0009fee8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa067c](0xa067c.c) | `FUN_000a067c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av\_init\_packet、FUN\_0009fed4、FUN\_0009e14c、SBORROW4、snprintf，使用字符串 "%lld"，并访问全局量 LAB\_000a06ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0d4c](0xa0d4c.c) | `av_read_frame` | 实现 av\_read\_frame：查询、读取或获取所需数据；调用 FUN\_000a067c、memcpy、av\_freep、FUN\_0009e5a0、av\_add\_index\_entry，操作全局量 LAB\_000a0e50、LAB\_000a0f34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1034](0xa1034.c) | `av_seek_frame` | 实现 av\_seek\_frame：中止执行流程或报告断言失败；调用 avformat\_seek\_file、FUN\_0009e404、avio\_size、SBORROW4、avio\_seek，使用字符串 "seek\_frame\_generic failed as this stream seem…"，并访问全局量 LAB\_000a10aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1334](0xa1334.c) | `avformat_seek_file` | 实现 avformat\_seek\_file：处理相关业务逻辑；调用 SBORROW4、av\_seek\_frame、FUN\_0009e404、av\_rescale\_q、VectorShiftRight，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1534](0xa1534.c) | `FUN_000a1534` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_rescale\_q、SBORROW4、av\_find\_program\_from\_stream、FUN\_000adaa0、av\_log，使用字符串 "Ignoring outlier non primary stream starttime…"，并访问全局量 LAB\_000a16e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1878](0xa1878.c) | `FUN_000a1878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a1534、av\_rescale\_q，操作全局量 LAB\_000a18b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1928](0xa1928.c) | `avformat_find_stream_info` | 实现 avformat\_find\_stream\_info：查询、读取或获取所需数据；调用 avio\_seek、VectorShiftRight、av\_opt\_set、strcmp、av\_log，使用字符串 "skip\_clear"，并访问全局量 LAB\_000a1984，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa32e8](0xa32e8.c) | `av_find_best_stream` | 实现 av\_find\_best\_stream：查询、读取或获取所需数据；调用 av\_find\_program\_from\_stream、avcodec\_find\_decoder，操作全局量 LAB\_000a341c、LAB\_000a338a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa34b0](0xa34b0.c) | `av_read_play` | 实现 av\_read\_play：查询、读取或获取所需数据；调用 avio\_pause，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a34b6） 按原厂 ELF（Thumb）反汇编至警告点：0xa34b6: 0x934b2 ldr r1, \[r2, #0x40\]；0x934b6 bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa34c8](0xa34c8.c) | `av_read_pause` | 实现 av\_read\_pause：查询、读取或获取所需数据；调用 avio\_pause，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a34ce） 按原厂 ELF（Thumb）反汇编至警告点：0xa34ce: 0x934ca ldr r2, \[r2, #0x44\]；0x934ce bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa34e0](0xa34e0.c) | `FUN_000a34e0` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort、av\_freep、av\_parser\_close、av\_free\_packet，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa360c](0xa360c.c) | `avformat_free_context` | 实现 avformat\_free\_context：清理、释放相关资源或注销对象；调用 av\_opt\_free、FUN\_000a34e0、av\_dict\_free、av\_freep、av\_free\_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3774](0xa3774.c) | `avformat_close_input` | 实现 avformat\_close\_input：清理、释放相关资源或注销对象；调用 strcmp、av\_free\_packet、av\_freep、avformat\_free\_context、avio\_close，使用字符串 "image2"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa3858](0xa3858.c) | `av_new_program` | 实现 av\_new\_program：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、av\_dynarray\_add，操作全局量 LAB\_000a3880，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa38c0](0xa38c0.c) | `avpriv_new_chapter` | 实现 avpriv\_new\_chapter：初始化、分配或创建对象并建立所需关联；调用 SBORROW4、av\_log、av\_mallocz、av\_dynarray\_add、av\_dict\_set，使用字符串 "Chapter end time %lld before start %lld "，并访问全局量 LAB\_000a3916，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3980](0xa3980.c) | `FUN_000a3980` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_log、av\_realloc\_array，使用字符串 "stream index %d is not valid "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa3a50](0xa3a50.c) | `av_get_frame_filename` | 实现 av\_get\_frame\_filename：查询、读取或获取所需数据；调用 av\_isdigit、snprintf、strlen、memcpy，使用字符串 "%0\*d"，并访问全局量 LAB\_000a3a78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3b60](0xa3b60.c) | `av_filename_number_test` | 实现 av\_filename\_number\_test：检查条件或比较数据并返回判断结果；调用 av\_get\_frame\_filename，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa3b68](0xa3b68.c) | `avformat_open_input` | 实现 avformat\_open\_input：初始化、分配或创建对象并建立所需关联；调用 avformat\_alloc\_context、av\_log、av\_dict\_copy、av\_opt\_set\_dict、av\_probe\_input\_format2，使用字符串 "Input context has not been properly allocated…"，并访问全局量 LAB\_000a3d1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3e88](0xa3e88.c) | `av_url_split` | 实现 av\_url\_split：复制、移动或整理数据；调用 strchr、av\_strlcpy、strlen、strtol，操作全局量 LAB\_0001e2a0、LAB\_000a3f28，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa4058](0xa4058.c) | `FUN_000a4058` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa40a0](0xa40a0.c) | `FUN_000a40a0` | 内部函数：作为内部辅助例程执行数据处理；调用 strspn，使用字符串 "\\t\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa4154](0xa4154.c) | `avpriv_set_pts_info` | 实现 avpriv\_set\_pts\_info：设置、写入或发送数据；调用 av\_reduce、av\_log、FUN\_000ad060、av\_codec\_set\_pkt\_timebase，使用字符串 "st:%d has too large timebase, reducing "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4210](0xa4210.c) | `avformat_new_stream` | 实现 avformat\_new\_stream：初始化、分配或创建对象并建立所需关联；调用 av\_realloc\_array、av\_mallocz、av\_free、avcodec\_alloc\_context3、avpriv\_set\_pts\_info，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4360](0xa4360.c) | `FUN_000a4360` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_isspace、strchr，操作全局量 LAB\_000a4444、LAB\_000a4424，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa4474](0xa4474.c) | `FUN_000a4474` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa44a4](0xa44a4.c) | `FUN_000a44a4` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_small\_strptime、av\_timegm，使用字符串 "%Y - %m - %d %H:%M:%S"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4524](0xa4524.c) | `avformat_query_codec` | 实现 avformat\_query\_codec：查询、读取或获取所需数据；调用 av\_codec\_get\_tag，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a4538） 按原厂 ELF（Thumb）反汇编至警告点：0xa4538: 0x9452c ldr r4, \[r3, #0x40\]；0x94530 mov r3, r4；0x94538 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa457c](0xa457c.c) | `avformat_network_init` | 实现 avformat\_network\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_00070240、FUN\_00070220，操作全局量 DAT\_000ec288，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa45a4](0xa45a4.c) | `avformat_network_deinit` | 实现 avformat\_network\_deinit：清理、释放相关资源或注销对象；调用 FUN\_00070344、FUN\_00070230，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa45b4](0xa45b4.c) | `FUN_000a45b4` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_packet\_new\_side\_data，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa46ac](0xa46ac.c) | `av_guess_sample_aspect_ratio` | 实现 av\_guess\_sample\_aspect\_ratio：处理相关业务逻辑；调用 av\_reduce，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa47b0](0xa47b0.c) | `av_guess_frame_rate` | 实现 av\_guess\_frame\_rate：处理相关业务逻辑；调用 VectorSignedToFloat、NAN、SBORROW4、av\_div\_q、ABS，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4928](0xa4928.c) | `avformat_match_stream_specifier` | 实现 avformat\_match\_stream\_specifier：中止执行流程或报告断言失败；调用 strtol、av\_log、abort、strchr、av\_strdup，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_000a497e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa4b90](0xa4b90.c) | `FUN_000a4b90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、FUN\_0009f3a4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4c54](0xa4c54.c) | `av_stream_get_side_data` | 实现 av\_stream\_get\_side\_data：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4c88](0xa4c88.c) | `FUN_000a4c88` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_rl24、avio\_r8、avio\_rl32、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4cfc](0xa4cfc.c) | `FUN_000a4cfc` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_rl24、avio\_r8、avio\_rl32、avformat\_new\_stream、FUN\_0009f3ec，使用字符串 "Zero FPS specified, defaulting to 1 FPS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4dfc](0xa4dfc.c) | `FUN_000a4dfc` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、avio\_r8、av\_log，使用字符串 "unknown packet type %d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4ec4](0xa4ec4.c) | `FUN_000a4ec4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、avio\_skip、FUN\_000a4dfc、av\_log、av\_get\_packet，使用字符串 "unknown packet type %d "，并访问全局量 LAB\_000a4f12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4fb4](0xa4fb4.c) | `FUN_000a4fb4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、FUN\_000a4dfc、avpriv\_set\_pts\_info、av\_rescale、av\_log，使用字符串 "BC\_2.7"，并访问全局量 LAB\_000a5016，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa5418](0xa5418.c) | `FUN_000a5418` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_r8、avio\_rl24、avio\_size、avio\_seek、avio\_skip，使用字符串 "unknown codec tag "，并访问全局量 LAB\_000a5454，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa56f0](0xa56f0.c) | `FUN_000a56f0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、av\_dict\_get，操作全局量 DAT\_000b1968，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa573c](0xa573c.c) | `FUN_000a573c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、av\_dict\_count、av\_dict\_get，操作全局量 DAT\_000b1968，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa5854](0xa5854.c) | `FUN_000a5854` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、avio\_feof、avio\_seek、FUN\_0002f020，使用字符串 "\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa5ac8](0xa5ac8.c) | `FUN_000a5ac8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_new\_packet、avio\_seek、avio\_read、av\_free\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa654c](0xa654c.c) | `FUN_000a654c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000cc164、DAT\_000cc154，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6594](0xa6594.c) | `FUN_000a6594` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "。 | 已确认（静态）、重点复核 | — |
| [0xa65c4](0xa65c4.c) | `FUN_000a65c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000961a0、FUN\_00095f54、av\_compare\_ts、avio\_seek、CARRY4，操作全局量 LAB\_000a65f0、LAB\_000a6892，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa6950](0xa6950.c) | `FUN_000a6950` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio\_seek、avio\_rl32、avio\_rl64、av\_log、avio\_skip，使用字符串 "negative data\_size and/or sample\_count in ds6…"，并访问全局量 LAB\_000a7224，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa765c](0xa765c.c) | `FUN_000a765c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_init\_packet、avio\_skip、avio\_rl32、avio\_rb32、avio\_seek，使用字符串 "title"，并访问全局量 LAB\_000a7808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa78c8](0xa78c8.c) | `FUN_000a78c8` | 将调用转交给 FUN\_00097b44。 | 已注释 | — |
| [0xa7914](0xa7914.c) | `FUN_000a7914` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、CARRY4，使用字符串 "%u:%u:%u.%u"，并访问全局量 LAB\_000a7980，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa79b4](0xa79b4.c) | `FUN_000a79b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat\_new\_stream、avpriv\_set\_pts\_info、av\_bprint\_init、FUN\_00097f70、avio\_seek，使用字符串 "WEBVTT"，并访问全局量 LAB\_000a7a28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa7c84](0xa7c84.c) | `FUN_000a7c84` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read、av\_new\_packet、av\_get\_packet、FUN\_000ad060，使用字符串 "BAVUTIL\_54"，并访问全局量 LAB\_000a7d12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa7d34](0xa7d34.c) | `FUN_000a7d34` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_read、avformat\_new\_stream、avpriv\_request\_sample、avpriv\_set\_pts\_info，使用字符串 "Stereo WS-SND1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa806c](0xa806c.c) | `FUN_000a806c` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_seek、FUN\_0009f3ec、av\_log、avpriv\_set\_pts\_info，使用字符串 "invalid fps: %d "，并访问全局量 LAB\_000a819c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8238](0xa8238.c) | `FUN_000a8238` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、avio\_seek，操作全局量 LAB\_000a827e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8444](0xa8444.c) | `FUN_000a8444` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_seek、av\_mallocz、av\_malloc、avio\_rl32、av\_log，使用字符串 "unsupported file allocation table depth (0x%x…"，并访问全局量 LAB\_000a8814，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8830](0xa8830.c) | `FUN_000a8830` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、VectorShiftRight、av\_log、SBORROW4、FUN\_000a8444，使用字符串 "unknown guid %02x%02x%02x%02x%02x%02x%02x%02x…"，并访问全局量 DAT\_000cc978，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8a28](0xa8a28.c) | `FUN_000a8a28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、av\_log、avio\_skip、FUN\_0007c668、avio\_seek，使用字符串 "format buffer size underflow "，并访问全局量 DAT\_000cc7e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9964](0xa9964.c) | `FUN_000a9964` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_feof、FUN\_0007c668、avio\_rl32、av\_log、avio\_seek，使用字符串 "encountered broken chunk "，并访问全局量 DAT\_000cc938，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaa478](0xaa478.c) | `FUN_000aa478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009e608、SBORROW4、avio\_seek、FUN\_000a9964、CARRY4，操作全局量 LAB\_000aa568，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa5c8](0xaa5c8.c) | `FUN_000aa5c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a9964、av\_get\_packet、avio\_skip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa61c](0xaa61c.c) | `FUN_000aa61c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio\_skip、avio\_rl32、avio\_seek、avio\_read、FUN\_000a8830，使用字符串 "timeline data missing "，并访问全局量 DAT\_000cc8c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaaf40](0xaaf40.c) | `FUN_000aaf40` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6b707677、0xbebbb1b7、0xfffe9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaafbc](0xaafbc.c) | `FUN_000aafbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_index\_search\_timestamp、SBORROW4、avio\_seek、av\_read\_frame、av\_free\_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab094](0xab094.c) | `FUN_000ab094` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、SBORROW4、avio\_read、FUN\_000aaf40、av\_log，使用字符串 "Invalid block header. "，并访问全局量 DAT\_000cd5f4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xab408](0xab408.c) | `FUN_000ab408` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_feof、FUN\_000ab094、av\_new\_packet、avio\_read、av\_log，使用字符串 "Too many samples in block: %u "，并访问全局量 LAB\_000ab550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab6c8](0xab6c8.c) | `FUN_000ab6c8` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab70c](0xab70c.c) | `FUN_000ab70c` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、avio\_skip、avio\_rl32、avio\_rl16、FUN\_000adb1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab858](0xab858.c) | `FUN_000ab858` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_skip、avio\_rl32、avpriv\_request\_sample、avformat\_new\_stream、avpriv\_set\_pts\_info，使用字符串 "Uncommon version %u"，并访问全局量 LAB\_000aba6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabae0](0xabae0.c) | `FUN_000abae0` | 内部函数：中止执行流程或报告断言失败；调用 avio\_seek、avio\_rl32、avio\_read、FUN\_000ad060、FUN\_000ad2bc，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_000abde8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabf5c](0xabf5c.c) | `FUN_000abf5c` | 内部函数：作为内部辅助例程执行数据处理；调用 avio\_seek、SBORROW4、av\_get\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabfd0](0xabfd0.c) | `FUN_000abfd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_rl32、avformat\_new\_stream、FUN\_0007c720、av\_mallocz、avpriv\_request\_sample，使用字符串 "DEC\_56"，并访问全局量 LAB\_000ac31e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac41c](0xac41c.c) | `FUN_000ac41c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio\_size、FUN\_000adb1c、SBORROW4、avio\_seek、av\_free\_packet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac4e4](0xac4e4.c) | `FUN_000ac4e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_new\_packet、avio\_seek、avio\_read、av\_get\_packet、avio\_skip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac5d0](0xac5d0.c) | `FUN_000ac5d0` | 内部函数：作为内部辅助例程执行数据处理；调用 avformat\_new\_stream、FUN\_0009f3a4、avio\_skip、avio\_r8、avio\_rl16，使用字符串 "YOP has invalid header "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac7f8](0xac7f8.c) | `FUN_000ac7f8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio\_r8、\_\_isoc99\_sscanf、strncmp、av\_log、strtol，使用字符串 "%d:%d"，并访问全局量 LAB\_000ace7c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xad060](0xad060.c) | `FUN_000ad060` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000ad098，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000ad090） 按原厂 ELF（Thumb）由 0xad086 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xad098+k\*0x10（k=0..31，首 0xad098、末 0xad288）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xad2bc](0xad2bc.c) | `FUN_000ad2bc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000ad060，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad2d8](0xad2d8.c) | `FUN_000ad2d8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000ad320，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000ad318） 警告地址 0xad318 不在本函数范围 \[0xad2d8, 0xad2de) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xad2de](0xad2de.c) | `FUN_000ad2de` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_000ad320，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000ad318） 按原厂 ELF（Thumb）由 0xad30e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xad320+k\*0x10（k=0..31，首 0xad320、末 0xad510）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xad56c](0xad56c.c) | `FUN_000ad56c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000ad2de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad894](0xad894.c) | `FUN_000ad894` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_000ad6a0、LAB\_000ad718，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad8a4](0xad8a4.c) | `FUN_000ad8a4` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_000ad6a0、LAB\_000ad718，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xada90](0xada90.c) | `FUN_000ada90` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadaa0](0xadaa0.c) | `FUN_000adaa0` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadb1c](0xadb1c.c) | `FUN_000adb1c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000adce0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadbbc](0xadbbc.c) | `FUN_000adbbc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000adce0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xadbf8](0xadbf8.c) | `FUN_000adbf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000adc50，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadc20](0xadc20.c) | `FUN_000adc20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000adc98，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadc50](0xadc50.c) | `FUN_000adc50` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadc98](0xadc98.c) | `FUN_000adc98` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadce0](0xadce0.c) | `FUN_000adce0` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_000add8c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaddf4](0xaddf4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
