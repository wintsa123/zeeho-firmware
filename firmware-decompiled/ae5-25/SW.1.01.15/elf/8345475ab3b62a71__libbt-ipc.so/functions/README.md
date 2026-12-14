<!-- index_readmes.py -->

# libbt-ipc.so · ARM:LE:32:v8 · 8345475ab3b6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3,030 · 未确认 1,483 · 截断正文 0 · 无正文 0 · 候选 274 · 原始警告 24 · 已解释 0 · 剩余疑点 24

建议从 0x30e28 → 0x30e34 → 0x30e68 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x2d5d0–0x309c8](#range-0) · [0x309d4–0x5a9c8](#range-1000) · [0x5a9d8–0xb01b0](#range-2000) · [0xb01bc–0xb0318](#range-3000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2d5d0](0x2d5d0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x2d5f0](0x2d5f0.c) | `AT_INDICATE_THREAD_DEAD` | 通过过程链接表转发对 AT\_INDICATE\_THREAD\_DEAD 的调用。 | 已注释 | — |
| [0x2d60c](0x2d60c.c) | `OI_SBC_ReadSamples` | 通过过程链接表转发对 OI\_SBC\_ReadSamples 的调用。 | 已注释 | — |
| [0x2d61c](0x2d61c.c) | `btAPI_SPP_Disconnect` | 通过过程链接表转发对 btAPI\_SPP\_Disconnect 的调用。 | 已注释 | — |
| [0x2d628](0x2d628.c) | `coverart_pull_image` | 通过过程链接表转发对 coverart\_pull\_image 的调用。 | 已注释 | — |
| [0x2d634](0x2d634.c) | `WebRtcAec_CreateResampler` | 通过过程链接表转发对 WebRtcAec\_CreateResampler 的调用。 | 已注释 | — |
| [0x2d640](0x2d640.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x2d650](0x2d650.c) | `HAL_Delay_Ms` | 通过过程链接表转发对 HAL\_Delay\_Ms 的调用。 | 已注释 | — |
| [0x2d65c](0x2d65c.c) | `WebRtcAec_ResampleLinear` | 通过过程链接表转发对 WebRtcAec\_ResampleLinear 的调用。 | 已注释 | — |
| [0x2d668](0x2d668.c) | `l2cap_get_outgoing_buffer` | 通过过程链接表转发对 l2cap\_get\_outgoing\_buffer 的调用。 | 已注释 | — |
| [0x2d674](0x2d674.c) | `AT_INDICATE_INQUIRY_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_INQUIRY\_RESULT 的调用。 | 已注释 | — |
| [0x2d680](0x2d680.c) | `WebRtcAgc_CalculateGainTable` | 通过过程链接表转发对 WebRtcAgc\_CalculateGainTable 的调用。 | 已注释 | — |
| [0x2d68c](0x2d68c.c) | `rfcomm_register_service` | 通过过程链接表转发对 rfcomm\_register\_service 的调用。 | 已注释 | — |
| [0x2d698](0x2d698.c) | `WebRtcAgc_SaturationCtrl` | 通过过程链接表转发对 WebRtcAgc\_SaturationCtrl 的调用。 | 已注释 | — |
| [0x2d6a4](0x2d6a4.c) | `WebRtcAgc_AddFarendToDigital` | 通过过程链接表转发对 WebRtcAgc\_AddFarendToDigital 的调用。 | 已注释 | — |
| [0x2d6b0](0x2d6b0.c) | `lib_sdp_client_query_uuid16` | 通过过程链接表转发对 lib\_sdp\_client\_query\_uuid16 的调用。 | 已注释 | — |
| [0x2d6bc](0x2d6bc.c) | `cmdPatternValid` | 通过过程链接表转发对 cmdPatternValid 的调用。 | 已注释 | — |
| [0x2d6c8](0x2d6c8.c) | `uuid_add_bluetooth_prefix` | 通过过程链接表转发对 uuid\_add\_bluetooth\_prefix 的调用。 | 已注释 | — |
| [0x2d6d4](0x2d6d4.c) | `hci_set_voice_setting` | 通过过程链接表转发对 hci\_set\_voice\_setting 的调用。 | 已注释 | — |
| [0x2d6e0](0x2d6e0.c) | `lib_pbap_pull_phonebook_size` | 通过过程链接表转发对 lib\_pbap\_pull\_phonebook\_size 的调用。 | 已注释 | — |
| [0x2d6ec](0x2d6ec.c) | `avrcp_ct_set_state` | 通过过程链接表转发对 avrcp\_ct\_set\_state 的调用。 | 已注释 | — |
| [0x2d6f8](0x2d6f8.c) | `hfp_sink_get_clcc` | 通过过程链接表转发对 hfp\_sink\_get\_clcc 的调用。 | 已注释 | — |
| [0x2d708](0x2d708.c) | `app_delete_paired_device_of_index` | 通过过程链接表转发对 app\_delete\_paired\_device\_of\_index 的调用。 | 已注释 | — |
| [0x2d714](0x2d714.c) | `lib_avdtp_unregister_service` | 通过过程链接表转发对 lib\_avdtp\_unregister\_service 的调用。 | 已注释 | — |
| [0x2d720](0x2d720.c) | `hci_send_cmd` | 通过过程链接表转发对 hci\_send\_cmd 的调用。 | 已注释 | — |
| [0x2d72c](0x2d72c.c) | `des_iterator_init` | 通过过程链接表转发对 des\_iterator\_init 的调用。 | 已注释 | — |
| [0x2d738](0x2d738.c) | `lib_avctp_controller_forward` | 通过过程链接表转发对 lib\_avctp\_controller\_forward 的调用。 | 已注释 | — |
| [0x2d744](0x2d744.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x2d750](0x2d750.c) | `lib_gap_ssp_pair_reply` | 通过过程链接表转发对 lib\_gap\_ssp\_pair\_reply 的调用。 | 已注释 | — |
| [0x2d75c](0x2d75c.c) | `AT_INDICATE_ACL_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_ACL\_STATUS 的调用。 | 已注释 | — |
| [0x2d768](0x2d768.c) | `pbapc_set_state` | 通过过程链接表转发对 pbapc\_set\_state 的调用。 | 已注释 | — |
| [0x2d774](0x2d774.c) | `goep_client_header_add_srm_enable` | 通过过程链接表转发对 goep\_client\_header\_add\_srm\_enable 的调用。 | 已注释 | — |
| [0x2d784](0x2d784.c) | `btAPI_PBAPC_Disconnect` | 通过过程链接表转发对 btAPI\_PBAPC\_Disconnect 的调用。 | 已注释 | — |
| [0x2d7a0](0x2d7a0.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x2d7ac](0x2d7ac.c) | `hci_get_btchipset_rtl_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_rtl\_instance 的调用。 | 已注释 | — |
| [0x2d7b8](0x2d7b8.c) | `btAPI_A2DP_SNK_Connect` | 通过过程链接表转发对 btAPI\_A2DP\_SNK\_Connect 的调用。 | 已注释 | — |
| [0x2d7c4](0x2d7c4.c) | `app_is_pwr_busy` | 通过过程链接表转发对 app\_is\_pwr\_busy 的调用。 | 已注释 | — |
| [0x2d7d4](0x2d7d4.c) | `hexdump` | 通过过程链接表转发对 hexdump 的调用。 | 已注释 | — |
| [0x2d7e0](0x2d7e0.c) | `WebRtc_available_write` | 通过过程链接表转发对 WebRtc\_available\_write 的调用。 | 已注释 | — |
| [0x2d7ec](0x2d7ec.c) | `adjustToFitBitpool` | 通过过程链接表转发对 adjustToFitBitpool 的调用。 | 已注释 | — |
| [0x2d7f8](0x2d7f8.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x2d804](0x2d804.c) | `aap_evt_callback` | 通过过程链接表转发对 aap\_evt\_callback 的调用。 | 已注释 | — |
| [0x2d810](0x2d810.c) | `a2dp_decoder_frames_reset` | 通过过程链接表转发对 a2dp\_decoder\_frames\_reset 的调用。 | 已注释 | — |
| [0x2d81c](0x2d81c.c) | `colon_str_to_bd_addr` | 通过过程链接表转发对 colon\_str\_to\_bd\_addr 的调用。 | 已注释 | — |
| [0x2d828](0x2d828.c) | `hci_number_free_acl_slots_for_handle` | 通过过程链接表转发对 hci\_number\_free\_acl\_slots\_for\_handle 的调用。 | 已注释 | — |
| [0x2d838](0x2d838.c) | `l2cap_send_prepared` | 通过过程链接表转发对 l2cap\_send\_prepared 的调用。 | 已注释 | — |
| [0x2d844](0x2d844.c) | `obex_message_builder_request_create_disconnect` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_disconnect 的调用。 | 已注释 | — |
| [0x2d850](0x2d850.c) | `AT_INDICATE_HFP_RFC_CONNECTED` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_RFC\_CONNECTED 的调用。 | 已注释 | — |
| [0x2d85c](0x2d85c.c) | `browsing_connect_remote` | 通过过程链接表转发对 browsing\_connect\_remote 的调用。 | 已注释 | — |
| [0x2d878](0x2d878.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x2d884](0x2d884.c) | `btAPI_AVRCP_CT_BROWSING_PlayItem` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_PlayItem 的调用。 | 已注释 | — |
| [0x2d890](0x2d890.c) | `linked_list_empty` | 通过过程链接表转发对 linked\_list\_empty 的调用。 | 已注释 | — |
| [0x2d89c](0x2d89c.c) | `le_peripheral_get_state` | 通过过程链接表转发对 le\_peripheral\_get\_state 的调用。 | 已注释 | — |
| [0x2d8a8](0x2d8a8.c) | `yxml_init` | 通过过程链接表转发对 yxml\_init 的调用。 | 已注释 | — |
| [0x2d8b4](0x2d8b4.c) | `parse_vcard` | 通过过程链接表转发对 parse\_vcard 的调用。 | 已注释 | — |
| [0x2d8c0](0x2d8c0.c) | `<EXTERNAL>::powf` | 通过过程链接表转发对 powf 的调用。 | 已注释 | — |
| [0x2d8cc](0x2d8cc.c) | `AT_INDICATE_GATT_INCOMING_DATA` | 通过过程链接表转发对 AT\_INDICATE\_GATT\_INCOMING\_DATA 的调用。 | 已注释 | — |
| [0x2d8d8](0x2d8d8.c) | `<EXTERNAL>::audio_track_impl_start` | 通过过程链接表转发对 audio\_track\_impl\_start 的调用。 | 已注释 | — |
| [0x2d8e4](0x2d8e4.c) | `hfp_sink_get_connecting_device` | 通过过程链接表转发对 hfp\_sink\_get\_connecting\_device 的调用。 | 已注释 | — |
| [0x2d8f0](0x2d8f0.c) | `rfcomm_get_max_frame_size` | 通过过程链接表转发对 rfcomm\_get\_max\_frame\_size 的调用。 | 已注释 | — |
| [0x2d8fc](0x2d8fc.c) | `a2dp_sink_init` | 通过过程链接表转发对 a2dp\_sink\_init 的调用。 | 已注释 | — |
| [0x2d908](0x2d908.c) | `hfp_sink_audio_resume` | 通过过程链接表转发对 hfp\_sink\_audio\_resume 的调用。 | 已注释 | — |
| [0x2d914](0x2d914.c) | `lib_cvsd_plc_process_data` | 通过过程链接表转发对 lib\_cvsd\_plc\_process\_data 的调用。 | 已注释 | — |
| [0x2d920](0x2d920.c) | `rtl_override_vendor_setting` | 通过过程链接表转发对 rtl\_override\_vendor\_setting 的调用。 | 已注释 | — |
| [0x2d92c](0x2d92c.c) | `WebRtc_InitBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_InitBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x2d938](0x2d938.c) | `lib_gap_request_connection_parameter_update` | 通过过程链接表转发对 lib\_gap\_request\_connection\_parameter\_update 的调用。 | 已注释 | — |
| [0x2d944](0x2d944.c) | `aec_rdft_forward_128` | 通过过程链接表转发对 aec\_rdft\_forward\_128 的调用。 | 已注释 | — |
| [0x2d950](0x2d950.c) | `WebRtcNs_Process` | 通过过程链接表转发对 WebRtcNs\_Process 的调用。 | 已注释 | — |
| [0x2d95c](0x2d95c.c) | `hfp_sink_audio_transfer` | 通过过程链接表转发对 hfp\_sink\_audio\_transfer 的调用。 | 已注释 | — |
| [0x2d968](0x2d968.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x2d974](0x2d974.c) | `lib_gap_discoverable_control` | 通过过程链接表转发对 lib\_gap\_discoverable\_control 的调用。 | 已注释 | — |
| [0x2d980](0x2d980.c) | `AT_INDICATE_HFP_CLCC` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CLCC 的调用。 | 已注释 | — |
| [0x2d98c](0x2d98c.c) | `app_poweron_reconnet_start` | 通过过程链接表转发对 app\_poweron\_reconnet\_start 的调用。 | 已注释 | — |
| [0x2d998](0x2d998.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x2d9a4](0x2d9a4.c) | `des_iterator_has_more` | 通过过程链接表转发对 des\_iterator\_has\_more 的调用。 | 已注释 | — |
| [0x2d9b0](0x2d9b0.c) | `hfp_sink_remote_signal_strength` | 通过过程链接表转发对 hfp\_sink\_remote\_signal\_strength 的调用。 | 已注释 | — |
| [0x2d9bc](0x2d9bc.c) | `WebRtcNs_set_feature_extraction_parameters` | 通过过程链接表转发对 WebRtcNs\_set\_feature\_extraction\_parameters 的调用。 | 已注释 | — |
| [0x2d9c8](0x2d9c8.c) | `get_global_config` | 通过过程链接表转发对 get\_global\_config 的调用。 | 已注释 | — |
| [0x2d9d4](0x2d9d4.c) | `lib_gap_get_disconnect_reason` | 通过过程链接表转发对 lib\_gap\_get\_disconnect\_reason 的调用。 | 已注释 | — |
| [0x2d9e0](0x2d9e0.c) | `cmdQueryDeletePairedList` | 通过过程链接表转发对 cmdQueryDeletePairedList 的调用。 | 已注释 | — |
| [0x2d9ec](0x2d9ec.c) | `hfp_init_link_settings` | 通过过程链接表转发对 hfp\_init\_link\_settings 的调用。 | 已注释 | — |
| [0x2d9f8](0x2d9f8.c) | `pbapc_get_phonebook_size` | 通过过程链接表转发对 pbapc\_get\_phonebook\_size 的调用。 | 已注释 | — |
| [0x2da04](0x2da04.c) | `get_fifo_instance` | 通过过程链接表转发对 get\_fifo\_instance 的调用。 | 已注释 | — |
| [0x2da10](0x2da10.c) | `WebRtcAec_Init` | 通过过程链接表转发对 WebRtcAec\_Init 的调用。 | 已注释 | — |
| [0x2da1c](0x2da1c.c) | `goep_client_request_create_set_path` | 通过过程链接表转发对 goep\_client\_request\_create\_set\_path 的调用。 | 已注释 | — |
| [0x2da2c](0x2da2c.c) | `iap_set_state` | 通过过程链接表转发对 iap\_set\_state 的调用。 | 已注释 | — |
| [0x2da38](0x2da38.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x2da44](0x2da44.c) | `WebRtcSpl_DivW32W16ResW16` | 通过过程链接表转发对 WebRtcSpl\_DivW32W16ResW16 的调用。 | 已注释 | — |
| [0x2da50](0x2da50.c) | `reverse_128` | 通过过程链接表转发对 reverse\_128 的调用。 | 已注释 | — |
| [0x2da5c](0x2da5c.c) | `log_file_write` | 通过过程链接表转发对 log\_file\_write 的调用。 | 已注释 | — |
| [0x2da78](0x2da78.c) | `lib_hfp_hf_send_sco_data` | 通过过程链接表转发对 lib\_hfp\_hf\_send\_sco\_data 的调用。 | 已注释 | — |
| [0x2da84](0x2da84.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x2da90](0x2da90.c) | `Blueware_Sdp_Init` | 通过过程链接表转发对 Blueware\_Sdp\_Init 的调用。 | 已注释 | — |
| [0x2da9c](0x2da9c.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x2daa8](0x2daa8.c) | `create_directory` | 通过过程链接表转发对 create\_directory 的调用。 | 已注释 | — |
| [0x2dab4](0x2dab4.c) | `lib_gatt_client_write_without_response` | 通过过程链接表转发对 lib\_gatt\_client\_write\_without\_response 的调用。 | 已注释 | — |
| [0x2dac0](0x2dac0.c) | `WebRtc_MeanEstimatorFix` | 通过过程链接表转发对 WebRtc\_MeanEstimatorFix 的调用。 | 已注释 | — |
| [0x2dacc](0x2dacc.c) | `cJSON_Parse` | 通过过程链接表转发对 cJSON\_Parse 的调用。 | 已注释 | — |
| [0x2dadc](0x2dadc.c) | `lib_gatt_client_send_request` | 通过过程链接表转发对 lib\_gatt\_client\_send\_request 的调用。 | 已注释 | — |
| [0x2daec](0x2daec.c) | `avrcp_ct_perform_operation` | 通过过程链接表转发对 avrcp\_ct\_perform\_operation 的调用。 | 已注释 | — |
| [0x2dafc](0x2dafc.c) | `hid_kbd_set_state` | 通过过程链接表转发对 hid\_kbd\_set\_state 的调用。 | 已注释 | — |
| [0x2db08](0x2db08.c) | `is_digital_string` | 通过过程链接表转发对 is\_digital\_string 的调用。 | 已注释 | — |
| [0x2db14](0x2db14.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x2db20](0x2db20.c) | `read_folder` | 通过过程链接表转发对 read\_folder 的调用。 | 已注释 | — |
| [0x2db2c](0x2db2c.c) | `le_advertise_reset_cache` | 通过过程链接表转发对 le\_advertise\_reset\_cache 的调用。 | 已注释 | — |
| [0x2db38](0x2db38.c) | `hfp_sink_get_clcc_str` | 通过过程链接表转发对 hfp\_sink\_get\_clcc\_str 的调用。 | 已注释 | — |
| [0x2db48](0x2db48.c) | `gap_security_level_for_link_key_type` | 通过过程链接表转发对 gap\_security\_level\_for\_link\_key\_type 的调用。 | 已注释 | — |
| [0x2db54](0x2db54.c) | `lib_bip_client_init` | 通过过程链接表转发对 lib\_bip\_client\_init 的调用。 | 已注释 | — |
| [0x2db64](0x2db64.c) | `coverart_connect_remote` | 通过过程链接表转发对 coverart\_connect\_remote 的调用。 | 已注释 | — |
| [0x2db70](0x2db70.c) | `WebRtc_FreeDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_FreeDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2db7c](0x2db7c.c) | `WebRtc_FreeDelayEstimator` | 通过过程链接表转发对 WebRtc\_FreeDelayEstimator 的调用。 | 已注释 | — |
| [0x2db88](0x2db88.c) | `SynthWindow40_int32_int32_symmetry_with_sum` | 通过过程链接表转发对 SynthWindow40\_int32\_int32\_symmetry\_with\_sum 的调用。 | 已注释 | — |
| [0x2db94](0x2db94.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x2dba0](0x2dba0.c) | `coverart_evt_callback` | 通过过程链接表转发对 coverart\_evt\_callback 的调用。 | 已注释 | — |
| [0x2dbac](0x2dbac.c) | `WebRtcSpl_ResetResample48khzTo8khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample48khzTo8khz 的调用。 | 已注释 | — |
| [0x2dbb8](0x2dbb8.c) | `wav_writer_write_le_int16` | 通过过程链接表转发对 wav\_writer\_write\_le\_int16 的调用。 | 已注释 | — |
| [0x2dbbc](0x2dbbc.c) | `wav_writer_write_le_int16` | 通过过程链接表转发对 wav\_writer\_write\_le\_int16 的调用。 | 已注释 | — |
| [0x2dbc8](0x2dbc8.c) | `lib_avctp_controller_connect` | 通过过程链接表转发对 lib\_avctp\_controller\_connect 的调用。 | 已注释 | — |
| [0x2dbd4](0x2dbd4.c) | `lib_gap_disconnect_except_address` | 通过过程链接表转发对 lib\_gap\_disconnect\_except\_address 的调用。 | 已注释 | — |
| [0x2dbe0](0x2dbe0.c) | `get_hfp_connection_context_for_rfcomm_cid` | 通过过程链接表转发对 get\_hfp\_connection\_context\_for\_rfcomm\_cid 的调用。 | 已注释 | — |
| [0x2dbec](0x2dbec.c) | `WebRtcSpl_Resample8khzTo48khz` | 通过过程链接表转发对 WebRtcSpl\_Resample8khzTo48khz 的调用。 | 已注释 | — |
| [0x2dbf8](0x2dbf8.c) | `WebRtc_InitBinaryDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_InitBinaryDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2dc04](0x2dc04.c) | `hfp_establish_service_level_connection` | 通过过程链接表转发对 hfp\_establish\_service\_level\_connection 的调用。 | 已注释 | — |
| [0x2dc10](0x2dc10.c) | `internal_CalculateBitrate` | 通过过程链接表转发对 internal\_CalculateBitrate 的调用。 | 已注释 | — |
| [0x2dc14](0x2dc14.c) | `internal_CalculateBitrate` | 通过过程链接表转发对 internal\_CalculateBitrate 的调用。 | 已注释 | — |
| [0x2dc20](0x2dc20.c) | `lib_avctp_controller_register_service` | 通过过程链接表转发对 lib\_avctp\_controller\_register\_service 的调用。 | 已注释 | — |
| [0x2dc30](0x2dc30.c) | `WebRtc_ReadBuffer` | 通过过程链接表转发对 WebRtc\_ReadBuffer 的调用。 | 已注释 | — |
| [0x2dc3c](0x2dc3c.c) | `browsing_evt_callback` | 通过过程链接表转发对 browsing\_evt\_callback 的调用。 | 已注释 | — |
| [0x2dc48](0x2dc48.c) | `WebRtc_InitDelayEstimator` | 通过过程链接表转发对 WebRtc\_InitDelayEstimator 的调用。 | 已注释 | — |
| [0x2dc54](0x2dc54.c) | `lib_gap_le_set_own_address` | 通过过程链接表转发对 lib\_gap\_le\_set\_own\_address 的调用。 | 已注释 | — |
| [0x2dc60](0x2dc60.c) | `hal_get_nvm_instance` | 通过过程链接表转发对 hal\_get\_nvm\_instance 的调用。 | 已注释 | — |
| [0x2dc6c](0x2dc6c.c) | `lib_hfp_hf_register_service` | 通过过程链接表转发对 lib\_hfp\_hf\_register\_service 的调用。 | 已注释 | — |
| [0x2dc78](0x2dc78.c) | `AT_INDICATE_PBAPC_CHAN_NR` | 通过过程链接表转发对 AT\_INDICATE\_PBAPC\_CHAN\_NR 的调用。 | 已注释 | — |
| [0x2dc94](0x2dc94.c) | `lib_resampler_init` | 通过过程链接表转发对 lib\_resampler\_init 的调用。 | 已注释 | — |
| [0x2dca0](0x2dca0.c) | `WebRtcVad_CalcVad16khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad16khz 的调用。 | 已注释 | — |
| [0x2dcac](0x2dcac.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x2dcb8](0x2dcb8.c) | `little_endian_store_16` | 通过过程链接表转发对 little\_endian\_store\_16 的调用。 | 已注释 | — |
| [0x2dcc4](0x2dcc4.c) | `obex_message_builder_request_create_get` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_get 的调用。 | 已注释 | — |
| [0x2dce0](0x2dce0.c) | `lib_avrcp_controller_set_shuffle_mode` | 通过过程链接表转发对 lib\_avrcp\_controller\_set\_shuffle\_mode 的调用。 | 已注释 | — |
| [0x2dcf0](0x2dcf0.c) | `Blueware_EnableProc` | 通过过程链接表转发对 Blueware\_EnableProc 的调用。 | 已注释 | — |
| [0x2dcfc](0x2dcfc.c) | `lib_gap_retrieve_remote_ver_info` | 通过过程链接表转发对 lib\_gap\_retrieve\_remote\_ver\_info 的调用。 | 已注释 | — |
| [0x2dd18](0x2dd18.c) | `pbapc_is_phonebook_downloading` | 通过过程链接表转发对 pbapc\_is\_phonebook\_downloading 的调用。 | 已注释 | — |
| [0x2dd24](0x2dd24.c) | `avrcp_ct_get_coverart_psm` | 通过过程链接表转发对 avrcp\_ct\_get\_coverart\_psm 的调用。 | 已注释 | — |
| [0x2dd34](0x2dd34.c) | `hci_can_send_prepared_sco_packet_now` | 通过过程链接表转发对 hci\_can\_send\_prepared\_sco\_packet\_now 的调用。 | 已注释 | — |
| [0x2dd40](0x2dd40.c) | `app_count_paired_device` | 通过过程链接表转发对 app\_count\_paired\_device 的调用。 | 已注释 | — |
| [0x2dd4c](0x2dd4c.c) | `WebRtcAgc_Init` | 通过过程链接表转发对 WebRtcAgc\_Init 的调用。 | 已注释 | — |
| [0x2dd58](0x2dd58.c) | `<EXTERNAL>::audio_track_impl_stop` | 通过过程链接表转发对 audio\_track\_impl\_stop 的调用。 | 已注释 | — |
| [0x2dd64](0x2dd64.c) | `cmdGetSubParameter` | 通过过程链接表转发对 cmdGetSubParameter 的调用。 | 已注释 | — |
| [0x2dda0](0x2dda0.c) | `AT_INDICATE_HFP_AUDIO` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_AUDIO 的调用。 | 已注释 | — |
| [0x2ddac](0x2ddac.c) | `hci_get_bt_chipset_infomation` | 通过过程链接表转发对 hci\_get\_bt\_chipset\_infomation 的调用。 | 已注释 | — |
| [0x2ddb8](0x2ddb8.c) | `<EXTERNAL>::sqrtf` | 通过过程链接表转发对 sqrtf 的调用。 | 已注释 | — |
| [0x2ddc4](0x2ddc4.c) | `btAPI_AVRCP_CT_Get_TRACK_Status` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Get\_TRACK\_Status 的调用。 | 已注释 | — |
| [0x2ddd0](0x2ddd0.c) | `<EXTERNAL>::audio_track_pcm_enable` | 通过过程链接表转发对 audio\_track\_pcm\_enable 的调用。 | 已注释 | — |
| [0x2dddc](0x2dddc.c) | `obex_message_builder_header_add_target` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_target 的调用。 | 已注释 | — |
| [0x2dde8](0x2dde8.c) | `WebRtcAgc_ZeroCtrl` | 通过过程链接表转发对 WebRtcAgc\_ZeroCtrl 的调用。 | 已注释 | — |
| [0x2ddf8](0x2ddf8.c) | `rfcomm_can_send_packet_now` | 通过过程链接表转发对 rfcomm\_can\_send\_packet\_now 的调用。 | 已注释 | — |
| [0x2de04](0x2de04.c) | `<EXTERNAL>::audio_track_impl_destory` | 通过过程链接表转发对 audio\_track\_impl\_destory 的调用。 | 已注释 | — |
| [0x2de10](0x2de10.c) | `get_bt_chipset_uart_instance` | 通过过程链接表转发对 get\_bt\_chipset\_uart\_instance 的调用。 | 已注释 | — |
| [0x2de1c](0x2de1c.c) | `AT_INDICATE_HFP_RING` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_RING 的调用。 | 已注释 | — |
| [0x2de28](0x2de28.c) | `app_start_watchdog` | 通过过程链接表转发对 app\_start\_watchdog 的调用。 | 已注释 | — |
| [0x2de34](0x2de34.c) | `app_is_profile_enabled` | 通过过程链接表转发对 app\_is\_profile\_enabled 的调用。 | 已注释 | — |
| [0x2de40](0x2de40.c) | `<EXTERNAL>::rewind` | 通过过程链接表转发对 rewind 的调用。 | 已注释 | — |
| [0x2de4c](0x2de4c.c) | `hci_connections_get_iterator` | 通过过程链接表转发对 hci\_connections\_get\_iterator 的调用。 | 已注释 | — |
| [0x2de58](0x2de58.c) | `app_stop_watchdog` | 通过过程链接表转发对 app\_stop\_watchdog 的调用。 | 已注释 | — |
| [0x2de64](0x2de64.c) | `app_disable_mutual_exclusion_profiles` | 通过过程链接表转发对 app\_disable\_mutual\_exclusion\_profiles 的调用。 | 已注释 | — |
| [0x2de70](0x2de70.c) | `sdp_parser_init` | 通过过程链接表转发对 sdp\_parser\_init 的调用。 | 已注释 | — |
| [0x2de7c](0x2de7c.c) | `vcard_parser_init` | 通过过程链接表转发对 vcard\_parser\_init 的调用。 | 已注释 | — |
| [0x2de88](0x2de88.c) | `goep_client_header_add_variable` | 通过过程链接表转发对 goep\_client\_header\_add\_variable 的调用。 | 已注释 | — |
| [0x2de94](0x2de94.c) | `hci_get_sco_voice_setting` | 通过过程链接表转发对 hci\_get\_sco\_voice\_setting 的调用。 | 已注释 | — |
| [0x2dea0](0x2dea0.c) | `cvsd_plc_amplitude_match` | 通过过程链接表转发对 cvsd\_plc\_amplitude\_match 的调用。 | 已注释 | — |
| [0x2deac](0x2deac.c) | `AT_INDICATE_LE_SERVICE` | 通过过程链接表转发对 AT\_INDICATE\_LE\_SERVICE 的调用。 | 已注释 | — |
| [0x2deb8](0x2deb8.c) | `WebRtcSpl_DotProductWithScale` | 通过过程链接表转发对 WebRtcSpl\_DotProductWithScale 的调用。 | 已注释 | — |
| [0x2dec4](0x2dec4.c) | `AT_INDICATE_HFP_VOICE_RECOGNITION_STATE` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_VOICE\_RECOGNITION\_STATE 的调用。 | 已注释 | — |
| [0x2ded0](0x2ded0.c) | `lib_bip_client_connect` | 通过过程链接表转发对 lib\_bip\_client\_connect 的调用。 | 已注释 | — |
| [0x2dee0](0x2dee0.c) | `le_peripheral_send_packet` | 通过过程链接表转发对 le\_peripheral\_send\_packet 的调用。 | 已注释 | — |
| [0x2deec](0x2deec.c) | `pbapc_pull_next_packet` | 通过过程链接表转发对 pbapc\_pull\_next\_packet 的调用。 | 已注释 | — |
| [0x2def8](0x2def8.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x2df04](0x2df04.c) | `lib_gatt_client_can_send_now` | 通过过程链接表转发对 lib\_gatt\_client\_can\_send\_now 的调用。 | 已注释 | — |
| [0x2df10](0x2df10.c) | `obex_message_builder_header_add_application_parameters` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_application\_parameters 的调用。 | 已注释 | — |
| [0x2df1c](0x2df1c.c) | `hci_non_flushable_packet_boundary_flag_supported` | 通过过程链接表转发对 hci\_non\_flushable\_packet\_boundary\_flag\_supported 的调用。 | 已注释 | — |
| [0x2df28](0x2df28.c) | `rfcomm_unregister_service` | 通过过程链接表转发对 rfcomm\_unregister\_service 的调用。 | 已注释 | — |
| [0x2df34](0x2df34.c) | `WebRtcNs_FeatureParameterExtraction` | 通过过程链接表转发对 WebRtcNs\_FeatureParameterExtraction 的调用。 | 已注释 | — |
| [0x2df40](0x2df40.c) | `lib_gap_le_advertising_control` | 通过过程链接表转发对 lib\_gap\_le\_advertising\_control 的调用。 | 已注释 | — |
| [0x2df4c](0x2df4c.c) | `rfcomm_accept_connection` | 通过过程链接表转发对 rfcomm\_accept\_connection 的调用。 | 已注释 | — |
| [0x2df58](0x2df58.c) | `csr_pskey_write` | 通过过程链接表转发对 csr\_pskey\_write 的调用。 | 已注释 | — |
| [0x2df64](0x2df64.c) | `OI_SBC_ExpandFrameFields` | 通过过程链接表转发对 OI\_SBC\_ExpandFrameFields 的调用。 | 已注释 | — |
| [0x2df80](0x2df80.c) | `hci_can_send_sco_packet_now` | 通过过程链接表转发对 hci\_can\_send\_sco\_packet\_now 的调用。 | 已注释 | — |
| [0x2df8c](0x2df8c.c) | `hci_remote_esco_supported` | 通过过程链接表转发对 hci\_remote\_esco\_supported 的调用。 | 已注释 | — |
| [0x2df98](0x2df98.c) | `WebRtcAgc_InitVad` | 通过过程链接表转发对 WebRtcAgc\_InitVad 的调用。 | 已注释 | — |
| [0x2dfa4](0x2dfa4.c) | `WebRtcSpl_ComplexBitReverse` | 通过过程链接表转发对 WebRtcSpl\_ComplexBitReverse 的调用。 | 已注释 | — |
| [0x2dfb0](0x2dfb0.c) | `MessageInQueue` | 通过过程链接表转发对 MessageInQueue 的调用。 | 已注释 | — |
| [0x2dfbc](0x2dfbc.c) | `csr8x11_dsp_manager_run` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_run 的调用。 | 已注释 | — |
| [0x2dfc8](0x2dfc8.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x2dfd4](0x2dfd4.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x2dfe4](0x2dfe4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x2dff0](0x2dff0.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x2dffc](0x2dffc.c) | `pbapc_get_state` | 通过过程链接表转发对 pbapc\_get\_state 的调用。 | 已注释 | — |
| [0x2e008](0x2e008.c) | `AT_INDICATE_DEVICE_NAME` | 通过过程链接表转发对 AT\_INDICATE\_DEVICE\_NAME 的调用。 | 已注释 | — |
| [0x2e014](0x2e014.c) | `sdp_handle_service_search_attribute_request` | 通过过程链接表转发对 sdp\_handle\_service\_search\_attribute\_request 的调用。 | 已注释 | — |
| [0x2e020](0x2e020.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x2e02c](0x2e02c.c) | `sdp_service_search_pattern_for_uuid16` | 通过过程链接表转发对 sdp\_service\_search\_pattern\_for\_uuid16 的调用。 | 已注释 | — |
| [0x2e038](0x2e038.c) | `AT_INDICATE_HFP_RFC_CONNECTING` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_RFC\_CONNECTING 的调用。 | 已注释 | — |
| [0x2e048](0x2e048.c) | `hfp_sink_audio_start` | 通过过程链接表转发对 hfp\_sink\_audio\_start 的调用。 | 已注释 | — |
| [0x2e054](0x2e054.c) | `WebRtcAgc_SpeakerInactiveCtrl` | 通过过程链接表转发对 WebRtcAgc\_SpeakerInactiveCtrl 的调用。 | 已注释 | — |
| [0x2e060](0x2e060.c) | `WebRtcSpl_Resample32khzTo24khz` | 通过过程链接表转发对 WebRtcSpl\_Resample32khzTo24khz 的调用。 | 已注释 | — |
| [0x2e06c](0x2e06c.c) | `lib_avctp_controller_query_remote_sdp` | 通过过程链接表转发对 lib\_avctp\_controller\_query\_remote\_sdp 的调用。 | 已注释 | — |
| [0x2e07c](0x2e07c.c) | `obex_message_builder_header_add_word` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_word 的调用。 | 已注释 | — |
| [0x2e088](0x2e088.c) | `hfp_setup_synchronous_connection` | 通过过程链接表转发对 hfp\_setup\_synchronous\_connection 的调用。 | 已注释 | — |
| [0x2e094](0x2e094.c) | `<EXTERNAL>::dirname` | 通过过程链接表转发对 dirname 的调用。 | 已注释 | — |
| [0x2e0a0](0x2e0a0.c) | `le_server_uuid_for_handle` | 通过过程链接表转发对 le\_server\_uuid\_for\_handle 的调用。 | 已注释 | — |
| [0x2e0ac](0x2e0ac.c) | `AT_INDICATE_HFP_CALLSETUP_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CALLSETUP\_STATUS 的调用。 | 已注释 | — |
| [0x2e0b8](0x2e0b8.c) | `nibble_for_char` | 通过过程链接表转发对 nibble\_for\_char 的调用。 | 已注释 | — |
| [0x2e0c4](0x2e0c4.c) | `<EXTERNAL>::audio_track_impl_create` | 通过过程链接表转发对 audio\_track\_impl\_create 的调用。 | 已注释 | — |
| [0x2e0d0](0x2e0d0.c) | `WebRtcSpl_RandU` | 通过过程链接表转发对 WebRtcSpl\_RandU 的调用。 | 已注释 | — |
| [0x2e0ec](0x2e0ec.c) | `de_get_normalized_uuid` | 通过过程链接表转发对 de\_get\_normalized\_uuid 的调用。 | 已注释 | — |
| [0x2e0fc](0x2e0fc.c) | `lib_serial_port_send_data` | 通过过程链接表转发对 lib\_serial\_port\_send\_data 的调用。 | 已注释 | — |
| [0x2e108](0x2e108.c) | `WebRtcAec_BufferFarend` | 通过过程链接表转发对 WebRtcAec\_BufferFarend 的调用。 | 已注释 | — |
| [0x2e114](0x2e114.c) | `obex_message_builder_header_add_name` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_name 的调用。 | 已注释 | — |
| [0x2e120](0x2e120.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x2e12c](0x2e12c.c) | `<EXTERNAL>::toupper` | 通过过程链接表转发对 toupper 的调用。 | 已注释 | — |
| [0x2e138](0x2e138.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x2e144](0x2e144.c) | `btAPI_Peripheral_Disconnect` | 通过过程链接表转发对 btAPI\_Peripheral\_Disconnect 的调用。 | 已注释 | — |
| [0x2e150](0x2e150.c) | `lib_gap_get_connecting_nr` | 通过过程链接表转发对 lib\_gap\_get\_connecting\_nr 的调用。 | 已注释 | — |
| [0x2e16c](0x2e16c.c) | `btAPI_HID_SendCommand` | 通过过程链接表转发对 btAPI\_HID\_SendCommand 的调用。 | 已注释 | — |
| [0x2e188](0x2e188.c) | `<EXTERNAL>::tanhf` | 通过过程链接表转发对 tanhf 的调用。 | 已注释 | — |
| [0x2e194](0x2e194.c) | `l2cap_send` | 通过过程链接表转发对 l2cap\_send 的调用。 | 已注释 | — |
| [0x2e1a0](0x2e1a0.c) | `hci_register_acl_packet_handler` | 通过过程链接表转发对 hci\_register\_acl\_packet\_handler 的调用。 | 已注释 | — |
| [0x2e1ac](0x2e1ac.c) | `AT_INDICATE_AVRC_TRACK_INFO` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_TRACK\_INFO 的调用。 | 已注释 | — |
| [0x2e1b8](0x2e1b8.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x2e1c4](0x2e1c4.c) | `AT_INDICATE_HFP_CALLHELD_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CALLHELD\_STATUS 的调用。 | 已注释 | — |
| [0x2e1d0](0x2e1d0.c) | `hfp_parse` | 通过过程链接表转发对 hfp\_parse 的调用。 | 已注释 | — |
| [0x2e1dc](0x2e1dc.c) | `hfp_sink_init` | 通过过程链接表转发对 hfp\_sink\_init 的调用。 | 已注释 | — |
| [0x2e1e8](0x2e1e8.c) | `btAPI_HFP_SNK_Connect` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Connect 的调用。 | 已注释 | — |
| [0x2e1f4](0x2e1f4.c) | `le_peripheral_set_primary_service` | 通过过程链接表转发对 le\_peripheral\_set\_primary\_service 的调用。 | 已注释 | — |
| [0x2e200](0x2e200.c) | `sdp_handle_service_attribute_request` | 通过过程链接表转发对 sdp\_handle\_service\_attribute\_request 的调用。 | 已注释 | — |
| [0x2e20c](0x2e20c.c) | `blueware_create_event` | 通过过程链接表转发对 blueware\_create\_event 的调用。 | 已注释 | — |
| [0x2e218](0x2e218.c) | `le_peripheral_set_charac_service` | 通过过程链接表转发对 le\_peripheral\_set\_charac\_service 的调用。 | 已注释 | — |
| [0x2e224](0x2e224.c) | `lib_hid_device_connect` | 通过过程链接表转发对 lib\_hid\_device\_connect 的调用。 | 已注释 | — |
| [0x2e230](0x2e230.c) | `WebRtc_AddBinaryFarSpectrum` | 通过过程链接表转发对 WebRtc\_AddBinaryFarSpectrum 的调用。 | 已注释 | — |
| [0x2e23c](0x2e23c.c) | `<EXTERNAL>::audio_track_hfp_audio_create` | 通过过程链接表转发对 audio\_track\_hfp\_audio\_create 的调用。 | 已注释 | — |
| [0x2e248](0x2e248.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x2e254](0x2e254.c) | `hci_reserve_packet_buffer` | 通过过程链接表转发对 hci\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2e258](0x2e258.c) | `hci_reserve_packet_buffer` | 通过过程链接表转发对 hci\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2e264](0x2e264.c) | `obex_iterator_has_more` | 通过过程链接表转发对 obex\_iterator\_has\_more 的调用。 | 已注释 | — |
| [0x2e270](0x2e270.c) | `Blueware_Revision` | 通过过程链接表转发对 Blueware\_Revision 的调用。 | 已注释 | — |
| [0x2e27c](0x2e27c.c) | `phonebook_db_init` | 通过过程链接表转发对 phonebook\_db\_init 的调用。 | 已注释 | — |
| [0x2e288](0x2e288.c) | `OI_SBC_ComputeBitAllocation` | 通过过程链接表转发对 OI\_SBC\_ComputeBitAllocation 的调用。 | 已注释 | — |
| [0x2e294](0x2e294.c) | `sdp_traversal_match_pattern` | 通过过程链接表转发对 sdp\_traversal\_match\_pattern 的调用。 | 已注释 | — |
| [0x2e2a0](0x2e2a0.c) | `hci_connection_for_bd_addr_and_type` | 通过过程链接表转发对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 已注释 | — |
| [0x2e2ac](0x2e2ac.c) | `WebRtcAec_GetDelayMetricsCore` | 通过过程链接表转发对 WebRtcAec\_GetDelayMetricsCore 的调用。 | 已注释 | — |
| [0x2e2b8](0x2e2b8.c) | `lib_bip_pull_cover_art` | 通过过程链接表转发对 lib\_bip\_pull\_cover\_art 的调用。 | 已注释 | — |
| [0x2e2c4](0x2e2c4.c) | `hfp_sink_local_conn_timeout` | 通过过程链接表转发对 hfp\_sink\_local\_conn\_timeout 的调用。 | 已注释 | — |
| [0x2e2d0](0x2e2d0.c) | `goep_client_set_connection_id` | 通过过程链接表转发对 goep\_client\_set\_connection\_id 的调用。 | 已注释 | — |
| [0x2e2dc](0x2e2dc.c) | `lib_serial_port_connect` | 通过过程链接表转发对 lib\_serial\_port\_connect 的调用。 | 已注释 | — |
| [0x2e2ec](0x2e2ec.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x2e2f8](0x2e2f8.c) | `goep_client_header_add_target` | 通过过程链接表转发对 goep\_client\_header\_add\_target 的调用。 | 已注释 | — |
| [0x2e304](0x2e304.c) | `init_global_config` | 通过过程链接表转发对 init\_global\_config 的调用。 | 已注释 | — |
| [0x2e314](0x2e314.c) | `lib_avbp_ct_browse_now_playing_list` | 通过过程链接表转发对 lib\_avbp\_ct\_browse\_now\_playing\_list 的调用。 | 已注释 | — |
| [0x2e320](0x2e320.c) | `<EXTERNAL>::logf` | 通过过程链接表转发对 logf 的调用。 | 已注释 | — |
| [0x2e32c](0x2e32c.c) | `obex_message_builder_request_create_set_path` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_set\_path 的调用。 | 已注释 | — |
| [0x2e338](0x2e338.c) | `lib_avctp_controller_stop` | 通过过程链接表转发对 lib\_avctp\_controller\_stop 的调用。 | 已注释 | — |
| [0x2e344](0x2e344.c) | `WebRtc_InitDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_InitDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2e354](0x2e354.c) | `a2dp_sink_audio_disconnect` | 通过过程链接表转发对 a2dp\_sink\_audio\_disconnect 的调用。 | 已注释 | — |
| [0x2e360](0x2e360.c) | `att_dispatch_register_server` | 通过过程链接表转发对 att\_dispatch\_register\_server 的调用。 | 已注释 | — |
| [0x2e36c](0x2e36c.c) | `avrcp_ct_refresh_playback_status` | 通过过程链接表转发对 avrcp\_ct\_refresh\_playback\_status 的调用。 | 已注释 | — |
| [0x2e378](0x2e378.c) | `lib_gap_pin_code_response` | 通过过程链接表转发对 lib\_gap\_pin\_code\_response 的调用。 | 已注释 | — |
| [0x2e384](0x2e384.c) | `hex2str` | 通过过程链接表转发对 hex2str 的调用。 | 已注释 | — |
| [0x2e390](0x2e390.c) | `AT_INDICATE_PHONEBOOK` | 通过过程链接表转发对 AT\_INDICATE\_PHONEBOOK 的调用。 | 已注释 | — |
| [0x2e39c](0x2e39c.c) | `sdp_handle_service_search_request` | 通过过程链接表转发对 sdp\_handle\_service\_search\_request 的调用。 | 已注释 | — |
| [0x2e3a8](0x2e3a8.c) | `hfp_sink_get_state` | 通过过程链接表转发对 hfp\_sink\_get\_state 的调用。 | 已注释 | — |
| [0x2e3b8](0x2e3b8.c) | `WebRtcVad_set_mode_core` | 通过过程链接表转发对 WebRtcVad\_set\_mode\_core 的调用。 | 已注释 | — |
| [0x2e3c4](0x2e3c4.c) | `WebRtcSpl_IncreaseSeed` | 通过过程链接表转发对 WebRtcSpl\_IncreaseSeed 的调用。 | 已注释 | — |
| [0x2e3d0](0x2e3d0.c) | `spp_socket_reconnect` | 通过过程链接表转发对 spp\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2e3dc](0x2e3dc.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x2e3e8](0x2e3e8.c) | `spp_init` | 通过过程链接表转发对 spp\_init 的调用。 | 已注释 | — |
| [0x2e404](0x2e404.c) | `WebRtcAec_MoveFarReadPtr` | 通过过程链接表转发对 WebRtcAec\_MoveFarReadPtr 的调用。 | 已注释 | — |
| [0x2e410](0x2e410.c) | `l2cap_accept_connection` | 通过过程链接表转发对 l2cap\_accept\_connection 的调用。 | 已注释 | — |
| [0x2e430](0x2e430.c) | `le_central_set_state` | 通过过程链接表转发对 le\_central\_set\_state 的调用。 | 已注释 | — |
| [0x2e43c](0x2e43c.c) | `hci_local_ssp_activated` | 通过过程链接表转发对 hci\_local\_ssp\_activated 的调用。 | 已注释 | — |
| [0x2e44c](0x2e44c.c) | `btAPI_AVRCP_CT_Disconnect` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Disconnect 的调用。 | 已注释 | — |
| [0x2e458](0x2e458.c) | `uart_xfer_recv` | 通过过程链接表转发对 uart\_xfer\_recv 的调用。 | 已注释 | — |
| [0x2e464](0x2e464.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x2e474](0x2e474.c) | `hci_can_send_prepared_acl_packet_now` | 通过过程链接表转发对 hci\_can\_send\_prepared\_acl\_packet\_now 的调用。 | 已注释 | — |
| [0x2e480](0x2e480.c) | `hfp_sink_terminate_ringtone` | 通过过程链接表转发对 hfp\_sink\_terminate\_ringtone 的调用。 | 已注释 | — |
| [0x2e48c](0x2e48c.c) | `app_get_paired_device` | 通过过程链接表转发对 app\_get\_paired\_device 的调用。 | 已注释 | — |
| [0x2e498](0x2e498.c) | `Blueware_GetTimestamp` | 通过过程链接表转发对 Blueware\_GetTimestamp 的调用。 | 已注释 | — |
| [0x2e4a8](0x2e4a8.c) | `l2cap_request_can_send_now_event` | 通过过程链接表转发对 l2cap\_request\_can\_send\_now\_event 的调用。 | 已注释 | — |
| [0x2e4b4](0x2e4b4.c) | `AT_INDICATE_HFP_BTRH` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_BTRH 的调用。 | 已注释 | — |
| [0x2e4c0](0x2e4c0.c) | `lib_gap_switch_role` | 通过过程链接表转发对 lib\_gap\_switch\_role 的调用。 | 已注释 | — |
| [0x2e4cc](0x2e4cc.c) | `obex_message_builder_body_add_static` | 通过过程链接表转发对 obex\_message\_builder\_body\_add\_static 的调用。 | 已注释 | — |
| [0x2e4d8](0x2e4d8.c) | `OI_SBC_CalculateChecksum` | 通过过程链接表转发对 OI\_SBC\_CalculateChecksum 的调用。 | 已注释 | — |
| [0x2e4e4](0x2e4e4.c) | `aap_socket_reconnect` | 通过过程链接表转发对 aap\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2e4f0](0x2e4f0.c) | `<EXTERNAL>::audio_recorder_impl_clear` | 通过过程链接表转发对 audio\_recorder\_impl\_clear 的调用。 | 已注释 | — |
| [0x2e4fc](0x2e4fc.c) | `btAPI_AVRCP_CT_BROWSING_GetFolder` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_GetFolder 的调用。 | 已注释 | — |
| [0x2e508](0x2e508.c) | `bt_chipset_detect` | 通过过程链接表转发对 bt\_chipset\_detect 的调用。 | 已注释 | — |
| [0x2e514](0x2e514.c) | `WebRtc_InitBuffer` | 通过过程链接表转发对 WebRtc\_InitBuffer 的调用。 | 已注释 | — |
| [0x2e520](0x2e520.c) | `<EXTERNAL>::floor` | 通过过程链接表转发对 floor 的调用。 | 已注释 | — |
| [0x2e52c](0x2e52c.c) | `obex_message_builder_request_create_put` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_put 的调用。 | 已注释 | — |
| [0x2e538](0x2e538.c) | `nvm_update_bd_addr` | 通过过程链接表转发对 nvm\_update\_bd\_addr 的调用。 | 已注释 | — |
| [0x2e548](0x2e548.c) | `cJSON_DetachItemFromArray` | 通过过程链接表转发对 cJSON\_DetachItemFromArray 的调用。 | 已注释 | — |
| [0x2e554](0x2e554.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x2e560](0x2e560.c) | `gatt_client_discover_primary_services` | 通过过程链接表转发对 gatt\_client\_discover\_primary\_services 的调用。 | 已注释 | — |
| [0x2e56c](0x2e56c.c) | `l2cap_max_mtu` | 通过过程链接表转发对 l2cap\_max\_mtu 的调用。 | 已注释 | — |
| [0x2e578](0x2e578.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x2e584](0x2e584.c) | `lib_pbap_client_abort` | 通过过程链接表转发对 lib\_pbap\_client\_abort 的调用。 | 已注释 | — |
| [0x2e590](0x2e590.c) | `WebRtcSpl_Energy` | 通过过程链接表转发对 WebRtcSpl\_Energy 的调用。 | 已注释 | — |
| [0x2e59c](0x2e59c.c) | `WebRtcAgc_ProcessVad` | 通过过程链接表转发对 WebRtcAgc\_ProcessVad 的调用。 | 已注释 | — |
| [0x2e5a8](0x2e5a8.c) | `hci_get_btchipset_qca_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_qca\_instance 的调用。 | 已注释 | — |
| [0x2e5b4](0x2e5b4.c) | `cJSON_CreateArray` | 通过过程链接表转发对 cJSON\_CreateArray 的调用。 | 已注释 | — |
| [0x2e5c4](0x2e5c4.c) | `MessageSendLater` | 通过过程链接表转发对 MessageSendLater 的调用。 | 已注释 | — |
| [0x2e5d4](0x2e5d4.c) | `linked_list_add_tail` | 通过过程链接表转发对 linked\_list\_add\_tail 的调用。 | 已注释 | — |
| [0x2e5e0](0x2e5e0.c) | `lib_pbap_get_phonebook_data` | 通过过程链接表转发对 lib\_pbap\_get\_phonebook\_data 的调用。 | 已注释 | — |
| [0x2e5ec](0x2e5ec.c) | `WebRtcSpl_Resample48khzTo8khz` | 通过过程链接表转发对 WebRtcSpl\_Resample48khzTo8khz 的调用。 | 已注释 | — |
| [0x2e608](0x2e608.c) | `l2cap_accept_ertm_connection` | 通过过程链接表转发对 l2cap\_accept\_ertm\_connection 的调用。 | 已注释 | — |
| [0x2e624](0x2e624.c) | `hfp_sort_indicator_index` | 通过过程链接表转发对 hfp\_sort\_indicator\_index 的调用。 | 已注释 | — |
| [0x2e630](0x2e630.c) | `rfcomm_decline_connection` | 通过过程链接表转发对 rfcomm\_decline\_connection 的调用。 | 已注释 | — |
| [0x2e63c](0x2e63c.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid128` | 通过过程链接表转发对 gatt\_client\_discover\_characteristics\_for\_handle\_range\_by\_uuid128 的调用。 | 已注释 | — |
| [0x2e648](0x2e648.c) | `WebRtcAec_FreeResampler` | 通过过程链接表转发对 WebRtcAec\_FreeResampler 的调用。 | 已注释 | — |
| [0x2e668](0x2e668.c) | `hfp_sink_set_state` | 通过过程链接表转发对 hfp\_sink\_set\_state 的调用。 | 已注释 | — |
| [0x2e674](0x2e674.c) | `WebRtcAec_set_config` | 通过过程链接表转发对 WebRtcAec\_set\_config 的调用。 | 已注释 | — |
| [0x2e680](0x2e680.c) | `checksum_calc` | 通过过程链接表转发对 checksum\_calc 的调用。 | 已注释 | — |
| [0x2e68c](0x2e68c.c) | `goep_get_next_cid` | 通过过程链接表转发对 goep\_get\_next\_cid 的调用。 | 已注释 | — |
| [0x2e698](0x2e698.c) | `a2dp_sink_audio_resume` | 通过过程链接表转发对 a2dp\_sink\_audio\_resume 的调用。 | 已注释 | — |
| [0x2e6a8](0x2e6a8.c) | `btAPI_HFP_SNK_Audio_Transfer` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Audio\_Transfer 的调用。 | 已注释 | — |
| [0x2e6b4](0x2e6b4.c) | `btstack_hid_id_valid` | 通过过程链接表转发对 btstack\_hid\_id\_valid 的调用。 | 已注释 | — |
| [0x2e6c0](0x2e6c0.c) | `lib_avctp_controller_get_play_status` | 通过过程链接表转发对 lib\_avctp\_controller\_get\_play\_status 的调用。 | 已注释 | — |
| [0x2e6cc](0x2e6cc.c) | `WebRtcSpl_MemSetW32` | 通过过程链接表转发对 WebRtcSpl\_MemSetW32 的调用。 | 已注释 | — |
| [0x2e6d8](0x2e6d8.c) | `WebRtcSpl_DownBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_DownBy2ShortToInt 的调用。 | 已注释 | — |
| [0x2e6e4](0x2e6e4.c) | `hci_emit_event` | 通过过程链接表转发对 hci\_emit\_event 的调用。 | 已注释 | — |
| [0x2e6f0](0x2e6f0.c) | `browsing_init` | 通过过程链接表转发对 browsing\_init 的调用。 | 已注释 | — |
| [0x2e700](0x2e700.c) | `btAPI_AVRCP_CT_Play` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Play 的调用。 | 已注释 | — |
| [0x2e70c](0x2e70c.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x2e710](0x2e710.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x2e71c](0x2e71c.c) | `hfp_sink_send_sco` | 通过过程链接表转发对 hfp\_sink\_send\_sco 的调用。 | 已注释 | — |
| [0x2e728](0x2e728.c) | `obex_message_builder_header_add_challenge_response` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_challenge\_response 的调用。 | 已注释 | — |
| [0x2e734](0x2e734.c) | `btMalloc` | 通过过程链接表转发对 btMalloc 的调用。 | 已注释 | — |
| [0x2e740](0x2e740.c) | `a2dp_decoder_frames_get` | 通过过程链接表转发对 a2dp\_decoder\_frames\_get 的调用。 | 已注释 | — |
| [0x2e74c](0x2e74c.c) | `WebRtcAec_Create` | 通过过程链接表转发对 WebRtcAec\_Create 的调用。 | 已注释 | — |
| [0x2e758](0x2e758.c) | `hci_is_packet_buffer_reserved` | 通过过程链接表转发对 hci\_is\_packet\_buffer\_reserved 的调用。 | 已注释 | — |
| [0x2e764](0x2e764.c) | `<EXTERNAL>::__bt_stack_log_print` | 通过过程链接表转发对 \_\_bt\_stack\_log\_print 的调用。 | 已注释 | — |
| [0x2e770](0x2e770.c) | `le_central_get_remote_addr` | 通过过程链接表转发对 le\_central\_get\_remote\_addr 的调用。 | 已注释 | — |
| [0x2e77c](0x2e77c.c) | `le_central_get_state` | 通过过程链接表转发对 le\_central\_get\_state 的调用。 | 已注释 | — |
| [0x2e788](0x2e788.c) | `<EXTERNAL>::cfmakeraw` | 通过过程链接表转发对 cfmakeraw 的调用。 | 已注释 | — |
| [0x2e794](0x2e794.c) | `rfcomm_create_channel_with_initial_credits` | 通过过程链接表转发对 rfcomm\_create\_channel\_with\_initial\_credits 的调用。 | 已注释 | — |
| [0x2e7a0](0x2e7a0.c) | `config_read_element` | 通过过程链接表转发对 config\_read\_element 的调用。 | 已注释 | — |
| [0x2e7ac](0x2e7ac.c) | `WebRtcAec_GetSkew` | 通过过程链接表转发对 WebRtcAec\_GetSkew 的调用。 | 已注释 | — |
| [0x2e7b8](0x2e7b8.c) | `Blueware_HCI_Power_Control` | 通过过程链接表转发对 Blueware\_HCI\_Power\_Control 的调用。 | 已注释 | — |
| [0x2e7c4](0x2e7c4.c) | `OI_SBC_CalculateChecksum_mSBC` | 通过过程链接表转发对 OI\_SBC\_CalculateChecksum\_mSBC 的调用。 | 已注释 | — |
| [0x2e7d0](0x2e7d0.c) | `lib_avctp_controller_backward` | 通过过程链接表转发对 lib\_avctp\_controller\_backward 的调用。 | 已注释 | — |
| [0x2e7dc](0x2e7dc.c) | `rfcomm_reserve_packet_buffer` | 通过过程链接表转发对 rfcomm\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2e7e8](0x2e7e8.c) | `de_get_data_size` | 通过过程链接表转发对 de\_get\_data\_size 的调用。 | 已注释 | — |
| [0x2e7f4](0x2e7f4.c) | `app_handle_inquiry_scan_complete` | 通过过程链接表转发对 app\_handle\_inquiry\_scan\_complete 的调用。 | 已注释 | — |
| [0x2e810](0x2e810.c) | `<EXTERNAL>::floorf` | 通过过程链接表转发对 floorf 的调用。 | 已注释 | — |
| [0x2e81c](0x2e81c.c) | `hid_kbd_get_connected_device` | 通过过程链接表转发对 hid\_kbd\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x2e828](0x2e828.c) | `get_bt_tdl_instance` | 通过过程链接表转发对 get\_bt\_tdl\_instance 的调用。 | 已注释 | — |
| [0x2e834](0x2e834.c) | `phonebook_db_delete` | 通过过程链接表转发对 phonebook\_db\_delete 的调用。 | 已注释 | — |
| [0x2e840](0x2e840.c) | `lib_resample_pcm_8_to_48` | 通过过程链接表转发对 lib\_resample\_pcm\_8\_to\_48 的调用。 | 已注释 | — |
| [0x2e84c](0x2e84c.c) | `allocExcessBits` | 通过过程链接表转发对 allocExcessBits 的调用。 | 已注释 | — |
| [0x2e858](0x2e858.c) | `aap_get_state` | 通过过程链接表转发对 aap\_get\_state 的调用。 | 已注释 | — |
| [0x2e864](0x2e864.c) | `WebRtcSpl_DivW32W16` | 通过过程链接表转发对 WebRtcSpl\_DivW32W16 的调用。 | 已注释 | — |
| [0x2e874](0x2e874.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2e880](0x2e880.c) | `send_at_cmd` | 通过过程链接表转发对 send\_at\_cmd 的调用。 | 已注释 | — |
| [0x2e88c](0x2e88c.c) | `hfp_sink_check_audio_route` | 通过过程链接表转发对 hfp\_sink\_check\_audio\_route 的调用。 | 已注释 | — |
| [0x2e898](0x2e898.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x2e8a4](0x2e8a4.c) | `goep_client_header_add_name` | 通过过程链接表转发对 goep\_client\_header\_add\_name 的调用。 | 已注释 | — |
| [0x2e8b0](0x2e8b0.c) | `goep_client_request_create_get` | 通过过程链接表转发对 goep\_client\_request\_create\_get 的调用。 | 已注释 | — |
| [0x2e8bc](0x2e8bc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x2e8c8](0x2e8c8.c) | `WebRtcAec_InitResampler` | 通过过程链接表转发对 WebRtcAec\_InitResampler 的调用。 | 已注释 | — |
| [0x2e8d4](0x2e8d4.c) | `rfcomm_create_channel` | 通过过程链接表转发对 rfcomm\_create\_channel 的调用。 | 已注释 | — |
| [0x2e8e0](0x2e8e0.c) | `app_is_powered_on` | 通过过程链接表转发对 app\_is\_powered\_on 的调用。 | 已注释 | — |
| [0x2e8ec](0x2e8ec.c) | `<EXTERNAL>::audio_track_ringtone_create` | 通过过程链接表转发对 audio\_track\_ringtone\_create 的调用。 | 已注释 | — |
| [0x2e8f8](0x2e8f8.c) | `pbapc_init` | 通过过程链接表转发对 pbapc\_init 的调用。 | 已注释 | — |
| [0x2e914](0x2e914.c) | `hfp_sink_audio_stop` | 通过过程链接表转发对 hfp\_sink\_audio\_stop 的调用。 | 已注释 | — |
| [0x2e920](0x2e920.c) | `parseUartCommandLine` | 通过过程链接表转发对 parseUartCommandLine 的调用。 | 已注释 | — |
| [0x2e92c](0x2e92c.c) | `AT_INDICATE_HFP_DEV_MANU` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_DEV\_MANU 的调用。 | 已注释 | — |
| [0x2e938](0x2e938.c) | `de_get_uuid32` | 通过过程链接表转发对 de\_get\_uuid32 的调用。 | 已注释 | — |
| [0x2e944](0x2e944.c) | `app_get_state` | 通过过程链接表转发对 app\_get\_state 的调用。 | 已注释 | — |
| [0x2e950](0x2e950.c) | `hfp_release_service_level_connection` | 通过过程链接表转发对 hfp\_release\_service\_level\_connection 的调用。 | 已注释 | — |
| [0x2e95c](0x2e95c.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x2e968](0x2e968.c) | `app_stop_linker` | 通过过程链接表转发对 app\_stop\_linker 的调用。 | 已注释 | — |
| [0x2e974](0x2e974.c) | `lib_avdtp_set_max_bitpool` | 通过过程链接表转发对 lib\_avdtp\_set\_max\_bitpool 的调用。 | 已注释 | — |
| [0x2e980](0x2e980.c) | `hci_get_primary_connection` | 通过过程链接表转发对 hci\_get\_primary\_connection 的调用。 | 已注释 | — |
| [0x2e99c](0x2e99c.c) | `libMessageInQueue` | 通过过程链接表转发对 libMessageInQueue 的调用。 | 已注释 | — |
| [0x2e9a8](0x2e9a8.c) | `gap_mitm_protection_required_for_security_level` | 通过过程链接表转发对 gap\_mitm\_protection\_required\_for\_security\_level 的调用。 | 已注释 | — |
| [0x2e9b4](0x2e9b4.c) | `hci_get_remote_clock_offset` | 通过过程链接表转发对 hci\_get\_remote\_clock\_offset 的调用。 | 已注释 | — |
| [0x2e9c0](0x2e9c0.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x2e9cc](0x2e9cc.c) | `lib_gap_le_connect_cancel` | 通过过程链接表转发对 lib\_gap\_le\_connect\_cancel 的调用。 | 已注释 | — |
| [0x2e9d8](0x2e9d8.c) | `rfcomm_disconnect` | 通过过程链接表转发对 rfcomm\_disconnect 的调用。 | 已注释 | — |
| [0x2e9dc](0x2e9dc.c) | `rfcomm_disconnect` | 通过过程链接表转发对 rfcomm\_disconnect 的调用。 | 已注释 | — |
| [0x2e9e8](0x2e9e8.c) | `a2dp_sink_evt_callback` | 通过过程链接表转发对 a2dp\_sink\_evt\_callback 的调用。 | 已注释 | — |
| [0x2e9f4](0x2e9f4.c) | `WebRtc_CreateBinaryDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_CreateBinaryDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2ea00](0x2ea00.c) | `btAPI_PBAPC_Get_Number` | 通过过程链接表转发对 btAPI\_PBAPC\_Get\_Number 的调用。 | 已注释 | — |
| [0x2ea0c](0x2ea0c.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x2ea18](0x2ea18.c) | `AT_INDICATE_AVRC_REMOTE_FEATURE` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_REMOTE\_FEATURE 的调用。 | 已注释 | — |
| [0x2ea24](0x2ea24.c) | `OI_CODEC_SBC_Alloc` | 通过过程链接表转发对 OI\_CODEC\_SBC\_Alloc 的调用。 | 已注释 | — |
| [0x2ea30](0x2ea30.c) | `cmdHFPQueryStatus` | 通过过程链接表转发对 cmdHFPQueryStatus 的调用。 | 已注释 | — |
| [0x2ea3c](0x2ea3c.c) | `hfp_sink_user_conn_timeout` | 通过过程链接表转发对 hfp\_sink\_user\_conn\_timeout 的调用。 | 已注释 | — |
| [0x2ea48](0x2ea48.c) | `lib_serial_port_send_request` | 通过过程链接表转发对 lib\_serial\_port\_send\_request 的调用。 | 已注释 | — |
| [0x2ea54](0x2ea54.c) | `sdp_get_filtered_size` | 通过过程链接表转发对 sdp\_get\_filtered\_size 的调用。 | 已注释 | — |
| [0x2ea60](0x2ea60.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x2ea6c](0x2ea6c.c) | `transport_dump_raw` | 通过过程链接表转发对 transport\_dump\_raw 的调用。 | 已注释 | — |
| [0x2ea78](0x2ea78.c) | `AT_INDICATE_HFP_SLC_CONNECTED` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_SLC\_CONNECTED 的调用。 | 已注释 | — |
| [0x2ea84](0x2ea84.c) | `WebRtcNs_set_policy` | 通过过程链接表转发对 WebRtcNs\_set\_policy 的调用。 | 已注释 | — |
| [0x2ea94](0x2ea94.c) | `rfcomm_request_can_send_now_event` | 通过过程链接表转发对 rfcomm\_request\_can\_send\_now\_event 的调用。 | 已注释 | — |
| [0x2eaa0](0x2eaa0.c) | `cmdGetParameterLen` | 通过过程链接表转发对 cmdGetParameterLen 的调用。 | 已注释 | — |
| [0x2eaac](0x2eaac.c) | `hci_can_send_acl_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_packet\_now 的调用。 | 已注释 | — |
| [0x2eab0](0x2eab0.c) | `hci_can_send_acl_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_packet\_now 的调用。 | 已注释 | — |
| [0x2eabc](0x2eabc.c) | `Blueware_RemoveProc` | 通过过程链接表转发对 Blueware\_RemoveProc 的调用。 | 已注释 | — |
| [0x2eac8](0x2eac8.c) | `AT_INDICATE_BOND_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_BOND\_RESULT 的调用。 | 已注释 | — |
| [0x2ead4](0x2ead4.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x2eae0](0x2eae0.c) | `run_loop_get_time_stamp` | 通过过程链接表转发对 run\_loop\_get\_time\_stamp 的调用。 | 已注释 | — |
| [0x2eae4](0x2eae4.c) | `run_loop_get_time_stamp` | 通过过程链接表转发对 run\_loop\_get\_time\_stamp 的调用。 | 已注释 | — |
| [0x2eaf0](0x2eaf0.c) | `lib_gap_get_remote_cod` | 通过过程链接表转发对 lib\_gap\_get\_remote\_cod 的调用。 | 已注释 | — |
| [0x2eafc](0x2eafc.c) | `hfp_send_at_command` | 通过过程链接表转发对 hfp\_send\_at\_command 的调用。 | 已注释 | — |
| [0x2eb08](0x2eb08.c) | `obex_message_builder_header_add_type` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_type 的调用。 | 已注释 | — |
| [0x2eb14](0x2eb14.c) | `goep_client_header_add_type` | 通过过程链接表转发对 goep\_client\_header\_add\_type 的调用。 | 已注释 | — |
| [0x2eb20](0x2eb20.c) | `avrcp_packet_handler` | 通过过程链接表转发对 avrcp\_packet\_handler 的调用。 | 已注释 | — |
| [0x2eb2c](0x2eb2c.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x2eb38](0x2eb38.c) | `de_state_size` | 通过过程链接表转发对 de\_state\_size 的调用。 | 已注释 | — |
| [0x2eb44](0x2eb44.c) | `gap_security_level_for_handle` | 通过过程链接表转发对 gap\_security\_level\_for\_handle 的调用。 | 已注释 | — |
| [0x2eb50](0x2eb50.c) | `<EXTERNAL>::symlink` | 通过过程链接表转发对 symlink 的调用。 | 已注释 | — |
| [0x2eb5c](0x2eb5c.c) | `<EXTERNAL>::expf` | 通过过程链接表转发对 expf 的调用。 | 已注释 | — |
| [0x2eb68](0x2eb68.c) | `WebRtcSpl_UpBy2IntToInt` | 通过过程链接表转发对 WebRtcSpl\_UpBy2IntToInt 的调用。 | 已注释 | — |
| [0x2eb74](0x2eb74.c) | `app_send_data_packet` | 通过过程链接表转发对 app\_send\_data\_packet 的调用。 | 已注释 | — |
| [0x2eb84](0x2eb84.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x2eb90](0x2eb90.c) | `cvsd_plc_pattern_match` | 通过过程链接表转发对 cvsd\_plc\_pattern\_match 的调用。 | 已注释 | — |
| [0x2eb9c](0x2eb9c.c) | `WebRtcNs_NoiseEstimation` | 通过过程链接表转发对 WebRtcNs\_NoiseEstimation 的调用。 | 已注释 | — |
| [0x2eba8](0x2eba8.c) | `hid_kbd_get_state` | 通过过程链接表转发对 hid\_kbd\_get\_state 的调用。 | 已注释 | — |
| [0x2ebb4](0x2ebb4.c) | `obex_message_builder_request_create_connect` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_connect 的调用。 | 已注释 | — |
| [0x2ebc0](0x2ebc0.c) | `<EXTERNAL>::audio_track_impl_clear` | 通过过程链接表转发对 audio\_track\_impl\_clear 的调用。 | 已注释 | — |
| [0x2ebcc](0x2ebcc.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x2ebd8](0x2ebd8.c) | `lib_serial_port_can_send` | 通过过程链接表转发对 lib\_serial\_port\_can\_send 的调用。 | 已注释 | — |
| [0x2ebe4](0x2ebe4.c) | `aec_rdft_inverse_128` | 通过过程链接表转发对 aec\_rdft\_inverse\_128 的调用。 | 已注释 | — |
| [0x2ebf0](0x2ebf0.c) | `OI_BITSTREAM_ReadUINT4Aligned` | 通过过程链接表转发对 OI\_BITSTREAM\_ReadUINT4Aligned 的调用。 | 已注释 | — |
| [0x2ebfc](0x2ebfc.c) | `<EXTERNAL>::audio_recorder_impl_destory` | 通过过程链接表转发对 audio\_recorder\_impl\_destory 的调用。 | 已注释 | — |
| [0x2ec08](0x2ec08.c) | `lib_hid_device_register_service` | 通过过程链接表转发对 lib\_hid\_device\_register\_service 的调用。 | 已注释 | — |
| [0x2ec14](0x2ec14.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x2ec24](0x2ec24.c) | `btAPI_HFP_SNK_Call_Answer` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Call\_Answer 的调用。 | 已注释 | — |
| [0x2ec30](0x2ec30.c) | `avrcp_ct_service_regiser` | 通过过程链接表转发对 avrcp\_ct\_service\_regiser 的调用。 | 已注释 | — |
| [0x2ec40](0x2ec40.c) | `libMessageCancel` | 通过过程链接表转发对 libMessageCancel 的调用。 | 已注释 | — |
| [0x2ec4c](0x2ec4c.c) | `lib_hci_get_transport_status` | 通过过程链接表转发对 lib\_hci\_get\_transport\_status 的调用。 | 已注释 | — |
| [0x2ec58](0x2ec58.c) | `hci_send_cmd_packet` | 通过过程链接表转发对 hci\_send\_cmd\_packet 的调用。 | 已注释 | — |
| [0x2ec64](0x2ec64.c) | `WebRtcSpl_LPBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_LPBy2ShortToInt 的调用。 | 已注释 | — |
| [0x2ec70](0x2ec70.c) | `is_printable_string` | 通过过程链接表转发对 is\_printable\_string 的调用。 | 已注释 | — |
| [0x2ec7c](0x2ec7c.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x2ec88](0x2ec88.c) | `btAPI_HID_Connect` | 通过过程链接表转发对 btAPI\_HID\_Connect 的调用。 | 已注释 | — |
| [0x2ec94](0x2ec94.c) | `OI_SBC_Dequant` | 通过过程链接表转发对 OI\_SBC\_Dequant 的调用。 | 已注释 | — |
| [0x2eca0](0x2eca0.c) | `l2cap_create_signaling_classic` | 通过过程链接表转发对 l2cap\_create\_signaling\_classic 的调用。 | 已注释 | — |
| [0x2ecac](0x2ecac.c) | `gatt_client_deserialize_service` | 通过过程链接表转发对 gatt\_client\_deserialize\_service 的调用。 | 已注释 | — |
| [0x2ecbc](0x2ecbc.c) | `AT_INDICATE` | 通过过程链接表转发对 AT\_INDICATE 的调用。 | 已注释 | — |
| [0x2ecc8](0x2ecc8.c) | `goep_client_can_send` | 通过过程链接表转发对 goep\_client\_can\_send 的调用。 | 已注释 | — |
| [0x2ecd4](0x2ecd4.c) | `lib_avrcp_controller_query_shuffle_and_repeat_modes` | 通过过程链接表转发对 lib\_avrcp\_controller\_query\_shuffle\_and\_repeat\_modes 的调用。 | 已注释 | — |
| [0x2ece0](0x2ece0.c) | `Blueware_AddProc` | 通过过程链接表转发对 Blueware\_AddProc 的调用。 | 已注释 | — |
| [0x2ecec](0x2ecec.c) | `lib_gap_le_scan_control` | 通过过程链接表转发对 lib\_gap\_le\_scan\_control 的调用。 | 已注释 | — |
| [0x2ecf8](0x2ecf8.c) | `btAPI_AVRCP_CT_BROWSING_SetFolder` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_SetFolder 的调用。 | 已注释 | — |
| [0x2ed04](0x2ed04.c) | `computeBitneed` | 通过过程链接表转发对 computeBitneed 的调用。 | 已注释 | — |
| [0x2ed10](0x2ed10.c) | `hci_send_acl_packet` | 通过过程链接表转发对 hci\_send\_acl\_packet 的调用。 | 已注释 | — |
| [0x2ed20](0x2ed20.c) | `linked_list_add` | 通过过程链接表转发对 linked\_list\_add 的调用。 | 已注释 | — |
| [0x2ed2c](0x2ed2c.c) | `le_central_init` | 通过过程链接表转发对 le\_central\_init 的调用。 | 已注释 | — |
| [0x2ed38](0x2ed38.c) | `coext_init` | 通过过程链接表转发对 coext\_init 的调用。 | 已注释 | — |
| [0x2ed44](0x2ed44.c) | `WebRtcAec_system_delay` | 通过过程链接表转发对 WebRtcAec\_system\_delay 的调用。 | 已注释 | — |
| [0x2ed50](0x2ed50.c) | `lib_webrtc_finish` | 通过过程链接表转发对 lib\_webrtc\_finish 的调用。 | 已注释 | — |
| [0x2ed5c](0x2ed5c.c) | `sdp_filter_attributes_in_attributeIDList` | 通过过程链接表转发对 sdp\_filter\_attributes\_in\_attributeIDList 的调用。 | 已注释 | — |
| [0x2ed68](0x2ed68.c) | `sdp_parser_handle_chunk` | 通过过程链接表转发对 sdp\_parser\_handle\_chunk 的调用。 | 已注释 | — |
| [0x2ed74](0x2ed74.c) | `waitThreadLock` | 通过过程链接表转发对 waitThreadLock 的调用。 | 已注释 | — |
| [0x2ed80](0x2ed80.c) | `a2dp_sink_get_connecting_device` | 通过过程链接表转发对 a2dp\_sink\_get\_connecting\_device 的调用。 | 已注释 | — |
| [0x2ed8c](0x2ed8c.c) | `WebRtcSpl_SqrtLocal` | 通过过程链接表转发对 WebRtcSpl\_SqrtLocal 的调用。 | 已注释 | — |
| [0x2ed98](0x2ed98.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x2eda4](0x2eda4.c) | `WebRtc_available_read` | 通过过程链接表转发对 WebRtc\_available\_read 的调用。 | 已注释 | — |
| [0x2edb0](0x2edb0.c) | `WebRtcAec_Free` | 通过过程链接表转发对 WebRtcAec\_Free 的调用。 | 已注释 | — |
| [0x2edbc](0x2edbc.c) | `phonebook_db_item_get` | 通过过程链接表转发对 phonebook\_db\_item\_get 的调用。 | 已注释 | — |
| [0x2edd8](0x2edd8.c) | `lib_avctp_controller_get_now_playing_info` | 通过过程链接表转发对 lib\_avctp\_controller\_get\_now\_playing\_info 的调用。 | 已注释 | — |
| [0x2ede8](0x2ede8.c) | `linked_list_iterator_init` | 通过过程链接表转发对 linked\_list\_iterator\_init 的调用。 | 已注释 | — |
| [0x2edf8](0x2edf8.c) | `lib_gatt_server_send_request` | 通过过程链接表转发对 lib\_gatt\_server\_send\_request 的调用。 | 已注释 | — |
| [0x2ee04](0x2ee04.c) | `OI_CODEC_SBC_CalculateFramelen` | 通过过程链接表转发对 OI\_CODEC\_SBC\_CalculateFramelen 的调用。 | 已注释 | — |
| [0x2ee10](0x2ee10.c) | `lib_avctp_controller_volume_down` | 通过过程链接表转发对 lib\_avctp\_controller\_volume\_down 的调用。 | 已注释 | — |
| [0x2ee1c](0x2ee1c.c) | `hid_kbd_clr_busy` | 通过过程链接表转发对 hid\_kbd\_clr\_busy 的调用。 | 已注释 | — |
| [0x2ee48](0x2ee48.c) | `lib_avbp_ct_change_path` | 通过过程链接表转发对 lib\_avbp\_ct\_change\_path 的调用。 | 已注释 | — |
| [0x2ee54](0x2ee54.c) | `l2cap_decline_connection` | 通过过程链接表转发对 l2cap\_decline\_connection 的调用。 | 已注释 | — |
| [0x2ee60](0x2ee60.c) | `<EXTERNAL>::truncate` | 通过过程链接表转发对 truncate 的调用。 | 已注释 | — |
| [0x2ee6c](0x2ee6c.c) | `goep_client_disconnect` | 通过过程链接表转发对 goep\_client\_disconnect 的调用。 | 已注释 | — |
| [0x2ee78](0x2ee78.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x2ee84](0x2ee84.c) | `hfp_sink_get_clcc_info` | 通过过程链接表转发对 hfp\_sink\_get\_clcc\_info 的调用。 | 已注释 | — |
| [0x2eea0](0x2eea0.c) | `lib_gap_get_connection_state` | 通过过程链接表转发对 lib\_gap\_get\_connection\_state 的调用。 | 已注释 | — |
| [0x2eeac](0x2eeac.c) | `hci_can_send_acl_classic_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_classic\_packet\_now 的调用。 | 已注释 | — |
| [0x2eeb8](0x2eeb8.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x2eec4](0x2eec4.c) | `sdp_record_contains_UUID128` | 通过过程链接表转发对 sdp\_record\_contains\_UUID128 的调用。 | 已注释 | — |
| [0x2eed0](0x2eed0.c) | `<EXTERNAL>::audio_track_impl_write` | 通过过程链接表转发对 audio\_track\_impl\_write 的调用。 | 已注释 | — |
| [0x2eedc](0x2eedc.c) | `WebRtcAec_GetEchoStats` | 通过过程链接表转发对 WebRtcAec\_GetEchoStats 的调用。 | 已注释 | — |
| [0x2eee8](0x2eee8.c) | `aud_sco_pop_pcm_data` | 通过过程链接表转发对 aud\_sco\_pop\_pcm\_data 的调用。 | 已注释 | — |
| [0x2eef4](0x2eef4.c) | `OI_SBC_ReadSamplesJoint` | 通过过程链接表转发对 OI\_SBC\_ReadSamplesJoint 的调用。 | 已注释 | — |
| [0x2ef00](0x2ef00.c) | `lib_gap_le_scan_set_parameters` | 通过过程链接表转发对 lib\_gap\_le\_scan\_set\_parameters 的调用。 | 已注释 | — |
| [0x2ef0c](0x2ef0c.c) | `le_peripheral_set_descrip_service` | 通过过程链接表转发对 le\_peripheral\_set\_descrip\_service 的调用。 | 已注释 | — |
| [0x2ef18](0x2ef18.c) | `str2dec` | 通过过程链接表转发对 str2dec 的调用。 | 已注释 | — |
| [0x2ef24](0x2ef24.c) | `browsing_disconnect_remote` | 通过过程链接表转发对 browsing\_disconnect\_remote 的调用。 | 已注释 | — |
| [0x2ef30](0x2ef30.c) | `get_host_control_instance` | 通过过程链接表转发对 get\_host\_control\_instance 的调用。 | 已注释 | — |
| [0x2ef4c](0x2ef4c.c) | `jpeg_sanity_check` | 通过过程链接表转发对 jpeg\_sanity\_check 的调用。 | 已注释 | — |
| [0x2ef58](0x2ef58.c) | `WebRtc_AddFarSpectrumFloat` | 通过过程链接表转发对 WebRtc\_AddFarSpectrumFloat 的调用。 | 已注释 | — |
| [0x2ef68](0x2ef68.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x2ef74](0x2ef74.c) | `pbapc_pull_first_packet` | 通过过程链接表转发对 pbapc\_pull\_first\_packet 的调用。 | 已注释 | — |
| [0x2ef80](0x2ef80.c) | `vcard_parser_deinit` | 通过过程链接表转发对 vcard\_parser\_deinit 的调用。 | 已注释 | — |
| [0x2ef8c](0x2ef8c.c) | `default_mul_16s_32s_hi` | 通过过程链接表转发对 default\_mul\_16s\_32s\_hi 的调用。 | 已注释 | — |
| [0x2ef98](0x2ef98.c) | `AT_INDICATE_CALLLOG` | 通过过程链接表转发对 AT\_INDICATE\_CALLLOG 的调用。 | 已注释 | — |
| [0x2efa4](0x2efa4.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x2efb0](0x2efb0.c) | `<EXTERNAL>::cosf` | 通过过程链接表转发对 cosf 的调用。 | 已注释 | — |
| [0x2efc0](0x2efc0.c) | `big_endian_store_16` | 通过过程链接表转发对 big\_endian\_store\_16 的调用。 | 已注释 | — |
| [0x2efec](0x2efec.c) | `hid_kbd_init` | 通过过程链接表转发对 hid\_kbd\_init 的调用。 | 已注释 | — |
| [0x2eff8](0x2eff8.c) | `rfcomm_release_packet_buffer` | 通过过程链接表转发对 rfcomm\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f014](0x2f014.c) | `phonebook_db_save_call` | 通过过程链接表转发对 phonebook\_db\_save\_call 的调用。 | 已注释 | — |
| [0x2f024](0x2f024.c) | `de_get_element_type` | 通过过程链接表转发对 de\_get\_element\_type 的调用。 | 已注释 | — |
| [0x2f034](0x2f034.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x2f044](0x2f044.c) | `l2cap_register_service` | 通过过程链接表转发对 l2cap\_register\_service 的调用。 | 已注释 | — |
| [0x2f050](0x2f050.c) | `le_central_connect_terminate` | 通过过程链接表转发对 le\_central\_connect\_terminate 的调用。 | 已注释 | — |
| [0x2f05c](0x2f05c.c) | `de_add_number` | 通过过程链接表转发对 de\_add\_number 的调用。 | 已注释 | — |
| [0x2f068](0x2f068.c) | `Blueware_Rfcomm_Init` | 通过过程链接表转发对 Blueware\_Rfcomm\_Init 的调用。 | 已注释 | — |
| [0x2f074](0x2f074.c) | `de_element_get_uint16` | 通过过程链接表转发对 de\_element\_get\_uint16 的调用。 | 已注释 | — |
| [0x2f080](0x2f080.c) | `lib_webrtc_buffer_farend` | 通过过程链接表转发对 lib\_webrtc\_buffer\_farend 的调用。 | 已注释 | — |
| [0x2f08c](0x2f08c.c) | `hfp_sink_abort_connecting` | 通过过程链接表转发对 hfp\_sink\_abort\_connecting 的调用。 | 已注释 | — |
| [0x2f098](0x2f098.c) | `get_patch_entry` | 通过过程链接表转发对 get\_patch\_entry 的调用。 | 已注释 | — |
| [0x2f0a4](0x2f0a4.c) | `hci_disconnect_security_block` | 通过过程链接表转发对 hci\_disconnect\_security\_block 的调用。 | 已注释 | — |
| [0x2f0b0](0x2f0b0.c) | `hci_usable_acl_packet_types` | 通过过程链接表转发对 hci\_usable\_acl\_packet\_types 的调用。 | 已注释 | — |
| [0x2f0bc](0x2f0bc.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x2f0c8](0x2f0c8.c) | `hci_add_event_handler` | 通过过程链接表转发对 hci\_add\_event\_handler 的调用。 | 已注释 | — |
| [0x2f0d4](0x2f0d4.c) | `WebRtcAgc_AddMic` | 通过过程链接表转发对 WebRtcAgc\_AddMic 的调用。 | 已注释 | — |
| [0x2f0e4](0x2f0e4.c) | `lib_hfp_hf_general_operations` | 通过过程链接表转发对 lib\_hfp\_hf\_general\_operations 的调用。 | 已注释 | — |
| [0x2f0f0](0x2f0f0.c) | `hci_can_send_command_packet_now` | 通过过程链接表转发对 hci\_can\_send\_command\_packet\_now 的调用。 | 已注释 | — |
| [0x2f0fc](0x2f0fc.c) | `linked_list_iterator_has_next` | 通过过程链接表转发对 linked\_list\_iterator\_has\_next 的调用。 | 已注释 | — |
| [0x2f118](0x2f118.c) | `app_delete_paired_device_of_addr` | 通过过程链接表转发对 app\_delete\_paired\_device\_of\_addr 的调用。 | 已注释 | — |
| [0x2f124](0x2f124.c) | `lib_avctp_controller_init` | 通过过程链接表转发对 lib\_avctp\_controller\_init 的调用。 | 已注释 | — |
| [0x2f130](0x2f130.c) | `lib_pbap_client_disconnect` | 通过过程链接表转发对 lib\_pbap\_client\_disconnect 的调用。 | 已注释 | — |
| [0x2f13c](0x2f13c.c) | `lib_avrcp_controller_set_addressed_player` | 通过过程链接表转发对 lib\_avrcp\_controller\_set\_addressed\_player 的调用。 | 已注释 | — |
| [0x2f148](0x2f148.c) | `<EXTERNAL>::audio_recorder_impl_read` | 通过过程链接表转发对 audio\_recorder\_impl\_read 的调用。 | 已注释 | — |
| [0x2f154](0x2f154.c) | `goep_client_create_connection` | 通过过程链接表转发对 goep\_client\_create\_connection 的调用。 | 已注释 | — |
| [0x2f164](0x2f164.c) | `MessageCancel` | 通过过程链接表转发对 MessageCancel 的调用。 | 已注释 | — |
| [0x2f170](0x2f170.c) | `uuid_has_bluetooth_prefix` | 通过过程链接表转发对 uuid\_has\_bluetooth\_prefix 的调用。 | 已注释 | — |
| [0x2f17c](0x2f17c.c) | `hfp_sink_set_call_name` | 通过过程链接表转发对 hfp\_sink\_set\_call\_name 的调用。 | 已注释 | — |
| [0x2f188](0x2f188.c) | `WebRtcAgc_ExpCurve` | 通过过程链接表转发对 WebRtcAgc\_ExpCurve 的调用。 | 已注释 | — |
| [0x2f198](0x2f198.c) | `l2cap_unregister_service` | 通过过程链接表转发对 l2cap\_unregister\_service 的调用。 | 已注释 | — |
| [0x2f1a4](0x2f1a4.c) | `WebRtcVad_CalcVad32khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad32khz 的调用。 | 已注释 | — |
| [0x2f1b0](0x2f1b0.c) | `hci_send_bccmd_packet` | 通过过程链接表转发对 hci\_send\_bccmd\_packet 的调用。 | 已注释 | — |
| [0x2f1cc](0x2f1cc.c) | `aec_rdft_init` | 通过过程链接表转发对 aec\_rdft\_init 的调用。 | 已注释 | — |
| [0x2f1d8](0x2f1d8.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x2f1f4](0x2f1f4.c) | `WebRtcVad_CalcVad8khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad8khz 的调用。 | 已注释 | — |
| [0x2f200](0x2f200.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid16` | 通过过程链接表转发对 gatt\_client\_discover\_characteristics\_for\_handle\_range\_by\_uuid16 的调用。 | 已注释 | — |
| [0x2f20c](0x2f20c.c) | `WebRtcVad_GaussianProbability` | 通过过程链接表转发对 WebRtcVad\_GaussianProbability 的调用。 | 已注释 | — |
| [0x2f218](0x2f218.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x2f224](0x2f224.c) | `AT_INDICATE_LE_DATA` | 通过过程链接表转发对 AT\_INDICATE\_LE\_DATA 的调用。 | 已注释 | — |
| [0x2f230](0x2f230.c) | `lib_hfp_hf_get_sco_packet_buf` | 通过过程链接表转发对 lib\_hfp\_hf\_get\_sco\_packet\_buf 的调用。 | 已注释 | — |
| [0x2f23c](0x2f23c.c) | `csr8x11_dsp_manager_packet_handler` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_packet\_handler 的调用。 | 已注释 | — |
| [0x2f24c](0x2f24c.c) | `spp_set_state` | 通过过程链接表转发对 spp\_set\_state 的调用。 | 已注释 | — |
| [0x2f258](0x2f258.c) | `crc16_ccitt_false` | 通过过程链接表转发对 crc16\_ccitt\_false 的调用。 | 已注释 | — |
| [0x2f264](0x2f264.c) | `lib_avbp_ct_get_media_players` | 通过过程链接表转发对 lib\_avbp\_ct\_get\_media\_players 的调用。 | 已注释 | — |
| [0x2f270](0x2f270.c) | `is_hex_string` | 通过过程链接表转发对 is\_hex\_string 的调用。 | 已注释 | — |
| [0x2f27c](0x2f27c.c) | `lib_avbp_ct_browse_file_system` | 通过过程链接表转发对 lib\_avbp\_ct\_browse\_file\_system 的调用。 | 已注释 | — |
| [0x2f288](0x2f288.c) | `hci_le_connecting_connection` | 通过过程链接表转发对 hci\_le\_connecting\_connection 的调用。 | 已注释 | — |
| [0x2f294](0x2f294.c) | `btAPI_SPP_Connect` | 通过过程链接表转发对 btAPI\_SPP\_Connect 的调用。 | 已注释 | — |
| [0x2f2a0](0x2f2a0.c) | `<EXTERNAL>::fgetc` | 通过过程链接表转发对 fgetc 的调用。 | 已注释 | — |
| [0x2f2ac](0x2f2ac.c) | `lib_resampler_finish` | 通过过程链接表转发对 lib\_resampler\_finish 的调用。 | 已注释 | — |
| [0x2f2b8](0x2f2b8.c) | `hci_authentication_active_for_handle` | 通过过程链接表转发对 hci\_authentication\_active\_for\_handle 的调用。 | 已注释 | — |
| [0x2f2c4](0x2f2c4.c) | `default_mul_32s_32s_hi` | 通过过程链接表转发对 default\_mul\_32s\_32s\_hi 的调用。 | 已注释 | — |
| [0x2f2e0](0x2f2e0.c) | `WebRtcSpl_AllPassQMF` | 通过过程链接表转发对 WebRtcSpl\_AllPassQMF 的调用。 | 已注释 | — |
| [0x2f2ec](0x2f2ec.c) | `WebRtcAec_ProcessFrame` | 通过过程链接表转发对 WebRtcAec\_ProcessFrame 的调用。 | 已注释 | — |
| [0x2f2fc](0x2f2fc.c) | `cmdLocalNameSetting` | 通过过程链接表转发对 cmdLocalNameSetting 的调用。 | 已注释 | — |
| [0x2f308](0x2f308.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x2f314](0x2f314.c) | `hfp_sink_get_subs_num` | 通过过程链接表转发对 hfp\_sink\_get\_subs\_num 的调用。 | 已注释 | — |
| [0x2f320](0x2f320.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x2f32c](0x2f32c.c) | `OI_SBC_ReadScalefactors` | 通过过程链接表转发对 OI\_SBC\_ReadScalefactors 的调用。 | 已注释 | — |
| [0x2f338](0x2f338.c) | `HAL_Console_SendString` | 通过过程链接表转发对 HAL\_Console\_SendString 的调用。 | 已注释 | — |
| [0x2f344](0x2f344.c) | `iap_socket_reconnect` | 通过过程链接表转发对 iap\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2f350](0x2f350.c) | `WebRtcAec_echo_state` | 通过过程链接表转发对 WebRtcAec\_echo\_state 的调用。 | 已注释 | — |
| [0x2f360](0x2f360.c) | `spp_send_data_packet` | 通过过程链接表转发对 spp\_send\_data\_packet 的调用。 | 已注释 | — |
| [0x2f36c](0x2f36c.c) | `obex_iterator_get_data_len` | 通过过程链接表转发对 obex\_iterator\_get\_data\_len 的调用。 | 已注释 | — |
| [0x2f378](0x2f378.c) | `obex_iterator_next` | 通过过程链接表转发对 obex\_iterator\_next 的调用。 | 已注释 | — |
| [0x2f384](0x2f384.c) | `lib_sbc_decoder_init` | 通过过程链接表转发对 lib\_sbc\_decoder\_init 的调用。 | 已注释 | — |
| [0x2f390](0x2f390.c) | `WebRtcNs_ProcessCore` | 通过过程链接表转发对 WebRtcNs\_ProcessCore 的调用。 | 已注释 | — |
| [0x2f394](0x2f394.c) | `WebRtcNs_ProcessCore` | 通过过程链接表转发对 WebRtcNs\_ProcessCore 的调用。 | 已注释 | — |
| [0x2f3a0](0x2f3a0.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x2f3ac](0x2f3ac.c) | `hci_is_le_connection` | 通过过程链接表转发对 hci\_is\_le\_connection 的调用。 | 已注释 | — |
| [0x2f3bc](0x2f3bc.c) | `UPRINT` | 通过过程链接表转发对 UPRINT 的调用。 | 已注释 | — |
| [0x2f3c8](0x2f3c8.c) | `WebRtcNs_ComputeSpectralFlatness` | 通过过程链接表转发对 WebRtcNs\_ComputeSpectralFlatness 的调用。 | 已注释 | — |
| [0x2f3d4](0x2f3d4.c) | `hci_get_btchipset_csr_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_csr\_instance 的调用。 | 已注释 | — |
| [0x2f3e0](0x2f3e0.c) | `avrcp_ct_get_cid` | 通过过程链接表转发对 avrcp\_ct\_get\_cid 的调用。 | 已注释 | — |
| [0x2f3f0](0x2f3f0.c) | `lib_avctp_controller_enable_notification` | 通过过程链接表转发对 lib\_avctp\_controller\_enable\_notification 的调用。 | 已注释 | — |
| [0x2f3fc](0x2f3fc.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x2f408](0x2f408.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x2f414](0x2f414.c) | `WebRtcNs_ComputeSpectralDifference` | 通过过程链接表转发对 WebRtcNs\_ComputeSpectralDifference 的调用。 | 已注释 | — |
| [0x2f420](0x2f420.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x2f42c](0x2f42c.c) | `AT_INDICATE_DEVICE_PAIRING` | 通过过程链接表转发对 AT\_INDICATE\_DEVICE\_PAIRING 的调用。 | 已注释 | — |
| [0x2f43c](0x2f43c.c) | `btAPI_HID_Disconnect` | 通过过程链接表转发对 btAPI\_HID\_Disconnect 的调用。 | 已注释 | — |
| [0x2f458](0x2f458.c) | `OI_SBC_ReadHeader` | 通过过程链接表转发对 OI\_SBC\_ReadHeader 的调用。 | 已注释 | — |
| [0x2f464](0x2f464.c) | `aap_init` | 通过过程链接表转发对 aap\_init 的调用。 | 已注释 | — |
| [0x2f474](0x2f474.c) | `l2cap_can_send_packet_now` | 通过过程链接表转发对 l2cap\_can\_send\_packet\_now 的调用。 | 已注释 | — |
| [0x2f480](0x2f480.c) | `de_get_header_size` | 通过过程链接表转发对 de\_get\_header\_size 的调用。 | 已注释 | — |
| [0x2f48c](0x2f48c.c) | `lib_avrcp_controller_play_item_for_scope` | 通过过程链接表转发对 lib\_avrcp\_controller\_play\_item\_for\_scope 的调用。 | 已注释 | — |
| [0x2f498](0x2f498.c) | `de_get_len_safe` | 通过过程链接表转发对 de\_get\_len\_safe 的调用。 | 已注释 | — |
| [0x2f4a4](0x2f4a4.c) | `hci_release_packet_buffer` | 通过过程链接表转发对 hci\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f4a8](0x2f4a8.c) | `hci_release_packet_buffer` | 通过过程链接表转发对 hci\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f4b4](0x2f4b4.c) | `HAL_System_Reset` | 通过过程链接表转发对 HAL\_System\_Reset 的调用。 | 已注释 | — |
| [0x2f4c0](0x2f4c0.c) | `lib_gap_inquiry_set_cod_exclude_parameter` | 通过过程链接表转发对 lib\_gap\_inquiry\_set\_cod\_exclude\_parameter 的调用。 | 已注释 | — |
| [0x2f4cc](0x2f4cc.c) | `store_bit` | 通过过程链接表转发对 store\_bit 的调用。 | 已注释 | — |
| [0x2f4d8](0x2f4d8.c) | `WebRtcSpl_ComplexFFT` | 通过过程链接表转发对 WebRtcSpl\_ComplexFFT 的调用。 | 已注释 | — |
| [0x2f4e4](0x2f4e4.c) | `AT_INDICATE_HFP_MIC_MUTE` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_MIC\_MUTE 的调用。 | 已注释 | — |
| [0x2f4f0](0x2f4f0.c) | `lib_gatt_server_can_send_now` | 通过过程链接表转发对 lib\_gatt\_server\_can\_send\_now 的调用。 | 已注释 | — |
| [0x2f4fc](0x2f4fc.c) | `reverse_bd_addr` | 通过过程链接表转发对 reverse\_bd\_addr 的调用。 | 已注释 | — |
| [0x2f508](0x2f508.c) | `hci_get_remote_repetition_mode` | 通过过程链接表转发对 hci\_get\_remote\_repetition\_mode 的调用。 | 已注释 | — |
| [0x2f514](0x2f514.c) | `pbapc_evt_callback` | 通过过程链接表转发对 pbapc\_evt\_callback 的调用。 | 已注释 | — |
| [0x2f524](0x2f524.c) | `btAPI_HFP_SNK_Voice_Recognition` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Voice\_Recognition 的调用。 | 已注释 | — |
| [0x2f530](0x2f530.c) | `sdp_attribute_list_constains_id` | 通过过程链接表转发对 sdp\_attribute\_list\_constains\_id 的调用。 | 已注释 | — |
| [0x2f53c](0x2f53c.c) | `bd_addr_to_str` | 通过过程链接表转发对 bd\_addr\_to\_str 的调用。 | 已注释 | — |
| [0x2f548](0x2f548.c) | `WebRtcSpl_Init` | 通过过程链接表转发对 WebRtcSpl\_Init 的调用。 | 已注释 | — |
| [0x2f554](0x2f554.c) | `lib_webrtc_process` | 通过过程链接表转发对 lib\_webrtc\_process 的调用。 | 已注释 | — |
| [0x2f560](0x2f560.c) | `lib_avctp_controller_unregister_service` | 通过过程链接表转发对 lib\_avctp\_controller\_unregister\_service 的调用。 | 已注释 | — |
| [0x2f56c](0x2f56c.c) | `<EXTERNAL>::sincosf` | 通过过程链接表转发对 sincosf 的调用。 | 已注释 | — |
| [0x2f578](0x2f578.c) | `obex_message_builder_header_add_variable` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_variable 的调用。 | 已注释 | — |
| [0x2f588](0x2f588.c) | `iap_send_data_packet` | 通过过程链接表转发对 iap\_send\_data\_packet 的调用。 | 已注释 | — |
| [0x2f594](0x2f594.c) | `OI_CODEC_SBC_DecodeFrame` | 通过过程链接表转发对 OI\_CODEC\_SBC\_DecodeFrame 的调用。 | 已注释 | — |
| [0x2f5a0](0x2f5a0.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x2f5ac](0x2f5ac.c) | `hci_can_send_acl_le_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_le\_packet\_now 的调用。 | 已注释 | — |
| [0x2f5c8](0x2f5c8.c) | `AT_INDICATE_AVRC_TRACK_STATE` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_TRACK\_STATE 的调用。 | 已注释 | — |
| [0x2f5d4](0x2f5d4.c) | `createThreadLock` | 通过过程链接表转发对 createThreadLock 的调用。 | 已注释 | — |
| [0x2f5e0](0x2f5e0.c) | `rfcomm_register_service_with_initial_credits` | 通过过程链接表转发对 rfcomm\_register\_service\_with\_initial\_credits 的调用。 | 已注释 | — |
| [0x2f5f0](0x2f5f0.c) | `le_peripheral_set_scan_resp_data` | 通过过程链接表转发对 le\_peripheral\_set\_scan\_resp\_data 的调用。 | 已注释 | — |
| [0x2f5fc](0x2f5fc.c) | `app_check_paired_device_of_addr` | 通过过程链接表转发对 app\_check\_paired\_device\_of\_addr 的调用。 | 已注释 | — |
| [0x2f60c](0x2f60c.c) | `big_endian_read_32` | 通过过程链接表转发对 big\_endian\_read\_32 的调用。 | 已注释 | — |
| [0x2f618](0x2f618.c) | `app_get_paired_device_cod` | 通过过程链接表转发对 app\_get\_paired\_device\_cod 的调用。 | 已注释 | — |
| [0x2f624](0x2f624.c) | `WebRtcAgc_Process` | 通过过程链接表转发对 WebRtcAgc\_Process 的调用。 | 已注释 | — |
| [0x2f640](0x2f640.c) | `lib_avctp_controller_volume_up` | 通过过程链接表转发对 lib\_avctp\_controller\_volume\_up 的调用。 | 已注释 | — |
| [0x2f64c](0x2f64c.c) | `le_peripheral_set_uuid` | 通过过程链接表转发对 le\_peripheral\_set\_uuid 的调用。 | 已注释 | — |
| [0x2f658](0x2f658.c) | `lib_le_server_init` | 通过过程链接表转发对 lib\_le\_server\_init 的调用。 | 已注释 | — |
| [0x2f664](0x2f664.c) | `dct2_8` | 通过过程链接表转发对 dct2\_8 的调用。 | 已注释 | — |
| [0x2f670](0x2f670.c) | `lib_pbap_lookup_by_number_continue` | 通过过程链接表转发对 lib\_pbap\_lookup\_by\_number\_continue 的调用。 | 已注释 | — |
| [0x2f67c](0x2f67c.c) | `notifyThreadLock` | 通过过程链接表转发对 notifyThreadLock 的调用。 | 已注释 | — |
| [0x2f688](0x2f688.c) | `MessageCancel2` | 通过过程链接表转发对 MessageCancel2 的调用。 | 已注释 | — |
| [0x2f694](0x2f694.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x2f6a0](0x2f6a0.c) | `<EXTERNAL>::ptsname_r` | 通过过程链接表转发对 ptsname\_r 的调用。 | 已注释 | — |
| [0x2f6ac](0x2f6ac.c) | `le_central_indicate_encryption` | 通过过程链接表转发对 le\_central\_indicate\_encryption 的调用。 | 已注释 | — |
| [0x2f6b8](0x2f6b8.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x2f6c4](0x2f6c4.c) | `btAPI_AAP_Connect` | 通过过程链接表转发对 btAPI\_AAP\_Connect 的调用。 | 已注释 | — |
| [0x2f6d0](0x2f6d0.c) | `gatt_client_write_long_characteristic_descriptor_using_descriptor_handle_with_offset` | 通过过程链接表转发对 gatt\_client\_write\_long\_characteristic\_descriptor\_using\_descriptor\_handle\_with\_offset 的调用。 | 已注释 | — |
| [0x2f6dc](0x2f6dc.c) | `OI_CODEC_SBC_DecoderReset` | 通过过程链接表转发对 OI\_CODEC\_SBC\_DecoderReset 的调用。 | 已注释 | — |
| [0x2f6e8](0x2f6e8.c) | `WebRtcAgc_Create` | 通过过程链接表转发对 WebRtcAgc\_Create 的调用。 | 已注释 | — |
| [0x2f6f4](0x2f6f4.c) | `lib_cvsd_plc_init` | 通过过程链接表转发对 lib\_cvsd\_plc\_init 的调用。 | 已注释 | — |
| [0x2f700](0x2f700.c) | `WebRtc_CreateDelayEstimator` | 通过过程链接表转发对 WebRtc\_CreateDelayEstimator 的调用。 | 已注释 | — |
| [0x2f71c](0x2f71c.c) | `big_endian_store_32_to_16` | 通过过程链接表转发对 big\_endian\_store\_32\_to\_16 的调用。 | 已注释 | — |
| [0x2f728](0x2f728.c) | `a2dp_sink_audio_stop` | 通过过程链接表转发对 a2dp\_sink\_audio\_stop 的调用。 | 已注释 | — |
| [0x2f738](0x2f738.c) | `app_start_connector` | 通过过程链接表转发对 app\_start\_connector 的调用。 | 已注释 | — |
| [0x2f744](0x2f744.c) | `AT_INDICATE_HFP_CALL_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CALL\_STATUS 的调用。 | 已注释 | — |
| [0x2f750](0x2f750.c) | `AT_INDICATE_HFP_AT_ACK` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_AT\_ACK 的调用。 | 已注释 | — |
| [0x2f75c](0x2f75c.c) | `pbapc_prepare_phonebook` | 通过过程链接表转发对 pbapc\_prepare\_phonebook 的调用。 | 已注释 | — |
| [0x2f778](0x2f778.c) | `btAPI_HFP_SNK_Call_Dial` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Call\_Dial 的调用。 | 已注释 | — |
| [0x2f784](0x2f784.c) | `WebRtcAgc_ProcessAnalog` | 通过过程链接表转发对 WebRtcAgc\_ProcessAnalog 的调用。 | 已注释 | — |
| [0x2f790](0x2f790.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x2f79c](0x2f79c.c) | `run_loop_init` | 通过过程链接表转发对 run\_loop\_init 的调用。 | 已注释 | — |
| [0x2f7a8](0x2f7a8.c) | `lib_hid_device_disconnect` | 通过过程链接表转发对 lib\_hid\_device\_disconnect 的调用。 | 已注释 | — |
| [0x2f7b4](0x2f7b4.c) | `linked_list_iterator_remove` | 通过过程链接表转发对 linked\_list\_iterator\_remove 的调用。 | 已注释 | — |
| [0x2f7c0](0x2f7c0.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x2f7cc](0x2f7cc.c) | `l2cap_reserve_packet_buffer` | 通过过程链接表转发对 l2cap\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f7d0](0x2f7d0.c) | `l2cap_reserve_packet_buffer` | 通过过程链接表转发对 l2cap\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f7dc](0x2f7dc.c) | `cosineModulateSynth4` | 通过过程链接表转发对 cosineModulateSynth4 的调用。 | 已注释 | — |
| [0x2f7ec](0x2f7ec.c) | `cJSON_Delete` | 通过过程链接表转发对 cJSON\_Delete 的调用。 | 已注释 | — |
| [0x2f7f8](0x2f7f8.c) | `app_get_profile_indicate_id` | 通过过程链接表转发对 app\_get\_profile\_indicate\_id 的调用。 | 已注释 | — |
| [0x2f818](0x2f818.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x2f824](0x2f824.c) | `WebRtcNs_InitCore` | 通过过程链接表转发对 WebRtcNs\_InitCore 的调用。 | 已注释 | — |
| [0x2f828](0x2f828.c) | `WebRtcNs_InitCore` | 通过过程链接表转发对 WebRtcNs\_InitCore 的调用。 | 已注释 | — |
| [0x2f834](0x2f834.c) | `le_central_conn_update_response` | 通过过程链接表转发对 le\_central\_conn\_update\_response 的调用。 | 已注释 | — |
| [0x2f840](0x2f840.c) | `hfp_sink_link_lost` | 通过过程链接表转发对 hfp\_sink\_link\_lost 的调用。 | 已注释 | — |
| [0x2f84c](0x2f84c.c) | `char_for_nibble` | 通过过程链接表转发对 char\_for\_nibble 的调用。 | 已注释 | — |
| [0x2f858](0x2f858.c) | `lib_sdp_client_clean_queue` | 通过过程链接表转发对 lib\_sdp\_client\_clean\_queue 的调用。 | 已注释 | — |
| [0x2f868](0x2f868.c) | `OI_BITSTREAM_ReadInit` | 通过过程链接表转发对 OI\_BITSTREAM\_ReadInit 的调用。 | 已注释 | — |
| [0x2f884](0x2f884.c) | `le_peripheral_get_mtu` | 通过过程链接表转发对 le\_peripheral\_get\_mtu 的调用。 | 已注释 | — |
| [0x2f890](0x2f890.c) | `destroyThreadLock` | 通过过程链接表转发对 destroyThreadLock 的调用。 | 已注释 | — |
| [0x2f89c](0x2f89c.c) | `Blueware_Main_Thread` | 通过过程链接表转发对 Blueware\_Main\_Thread 的调用。 | 已注释 | — |
| [0x2f8a8](0x2f8a8.c) | `de_element_get_uint32` | 通过过程链接表转发对 de\_element\_get\_uint32 的调用。 | 已注释 | — |
| [0x2f8b4](0x2f8b4.c) | `OI_SBC_SynthFrame` | 通过过程链接表转发对 OI\_SBC\_SynthFrame 的调用。 | 已注释 | — |
| [0x2f8c0](0x2f8c0.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x2f8cc](0x2f8cc.c) | `WebRtcAgc_ProcessDigital` | 通过过程链接表转发对 WebRtcAgc\_ProcessDigital 的调用。 | 已注释 | — |
| [0x2f8dc](0x2f8dc.c) | `l2cap_send_prepared_connectionless` | 通过过程链接表转发对 l2cap\_send\_prepared\_connectionless 的调用。 | 已注释 | — |
| [0x2f8ec](0x2f8ec.c) | `rfcomm_send` | 通过过程链接表转发对 rfcomm\_send 的调用。 | 已注释 | — |
| [0x2f8f8](0x2f8f8.c) | `AT_INDICATE_TEST_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_TEST\_RESULT 的调用。 | 已注释 | — |
| [0x2f914](0x2f914.c) | `OI_SBC_CalculateFrameAndHeaderlen` | 通过过程链接表转发对 OI\_SBC\_CalculateFrameAndHeaderlen 的调用。 | 已注释 | — |
| [0x2f920](0x2f920.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x2f92c](0x2f92c.c) | `lib_serial_port_register_service` | 通过过程链接表转发对 lib\_serial\_port\_register\_service 的调用。 | 已注释 | — |
| [0x2f938](0x2f938.c) | `bt_create_socket` | 通过过程链接表转发对 bt\_create\_socket 的调用。 | 已注释 | — |
| [0x2f944](0x2f944.c) | `start_main` | 通过过程链接表转发对 start\_main 的调用。 | 已注释 | — |
| [0x2f950](0x2f950.c) | `phonebook_db_close` | 通过过程链接表转发对 phonebook\_db\_close 的调用。 | 已注释 | — |
| [0x2f95c](0x2f95c.c) | `lib_hid_device_report_can_send` | 通过过程链接表转发对 lib\_hid\_device\_report\_can\_send 的调用。 | 已注释 | — |
| [0x2f968](0x2f968.c) | `WebRtcAec_SetConfigCore` | 通过过程链接表转发对 WebRtcAec\_SetConfigCore 的调用。 | 已注释 | — |
| [0x2f974](0x2f974.c) | `get_bt_nvm_database` | 通过过程链接表转发对 get\_bt\_nvm\_database 的调用。 | 已注释 | — |
| [0x2f980](0x2f980.c) | `WebRtc_FreeBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_FreeBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x2f98c](0x2f98c.c) | `btAPI_AVRCP_CT_BROWSING_NowPlayingList` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_NowPlayingList 的调用。 | 已注释 | — |
| [0x2f998](0x2f998.c) | `WebRtc_CreateBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_CreateBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x2f9a4](0x2f9a4.c) | `AT_INDICATE_AVRC_PLAYBACK_STAT` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_PLAYBACK\_STAT 的调用。 | 已注释 | — |
| [0x2f9b0](0x2f9b0.c) | `obex_message_builder_header_add_srm_enable` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_srm\_enable 的调用。 | 已注释 | — |
| [0x2f9bc](0x2f9bc.c) | `le_central_send_packet` | 通过过程链接表转发对 le\_central\_send\_packet 的调用。 | 已注释 | — |
| [0x2f9cc](0x2f9cc.c) | `coverart_set_state` | 通过过程链接表转发对 coverart\_set\_state 的调用。 | 已注释 | — |
| [0x2f9d8](0x2f9d8.c) | `hfp_sink_get_connected_device` | 通过过程链接表转发对 hfp\_sink\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x2f9e4](0x2f9e4.c) | `WebRtcNs_set_policy_core` | 通过过程链接表转发对 WebRtcNs\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x2f9e8](0x2f9e8.c) | `WebRtcNs_set_policy_core` | 通过过程链接表转发对 WebRtcNs\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x2f9f4](0x2f9f4.c) | `gatt_client_write_long_value_of_characteristic_with_offset` | 通过过程链接表转发对 gatt\_client\_write\_long\_value\_of\_characteristic\_with\_offset 的调用。 | 已注释 | — |
| [0x2fa04](0x2fa04.c) | `Blueware_Active_Thread` | 通过过程链接表转发对 Blueware\_Active\_Thread 的调用。 | 已注释 | — |
| [0x2fa10](0x2fa10.c) | `<EXTERNAL>::remove` | 通过过程链接表转发对 remove 的调用。 | 已注释 | — |
| [0x2fa1c](0x2fa1c.c) | `WebRtcAec_FreeAec` | 通过过程链接表转发对 WebRtcAec\_FreeAec 的调用。 | 已注释 | — |
| [0x2fa28](0x2fa28.c) | `allocAdjustedBits` | 通过过程链接表转发对 allocAdjustedBits 的调用。 | 已注释 | — |
| [0x2fa34](0x2fa34.c) | `hfp_release_audio_connection` | 通过过程链接表转发对 hfp\_release\_audio\_connection 的调用。 | 已注释 | — |
| [0x2fa40](0x2fa40.c) | `coverart_disconnect_remote` | 通过过程链接表转发对 coverart\_disconnect\_remote 的调用。 | 已注释 | — |
| [0x2fa4c](0x2fa4c.c) | `<EXTERNAL>::unlockpt` | 通过过程链接表转发对 unlockpt 的调用。 | 已注释 | — |
| [0x2fa58](0x2fa58.c) | `WebRtcSpl_Resample48khzTo32khz` | 通过过程链接表转发对 WebRtcSpl\_Resample48khzTo32khz 的调用。 | 已注释 | — |
| [0x2fa64](0x2fa64.c) | `de_get_len` | 通过过程链接表转发对 de\_get\_len 的调用。 | 已注释 | — |
| [0x2fa70](0x2fa70.c) | `AT_INDICATE_DEVICE_PAIRED` | 通过过程链接表转发对 AT\_INDICATE\_DEVICE\_PAIRED 的调用。 | 已注释 | — |
| [0x2fa7c](0x2fa7c.c) | `le_peripheral_socket_reconnect` | 通过过程链接表转发对 le\_peripheral\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2fa88](0x2fa88.c) | `lib_gap_le_connect` | 通过过程链接表转发对 lib\_gap\_le\_connect 的调用。 | 已注释 | — |
| [0x2fa94](0x2fa94.c) | `WebRtcSpl_ComplexIFFT` | 通过过程链接表转发对 WebRtcSpl\_ComplexIFFT 的调用。 | 已注释 | — |
| [0x2faa4](0x2faa4.c) | `app_reset_state` | 通过过程链接表转发对 app\_reset\_state 的调用。 | 已注释 | — |
| [0x2fab0](0x2fab0.c) | `hfp_sink_release_sco` | 通过过程链接表转发对 hfp\_sink\_release\_sco 的调用。 | 已注释 | — |
| [0x2fabc](0x2fabc.c) | `AT_INDICATE_HFP_SIG` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_SIG 的调用。 | 已注释 | — |
| [0x2fac8](0x2fac8.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x2fad4](0x2fad4.c) | `l2cap_create_channel` | 通过过程链接表转发对 l2cap\_create\_channel 的调用。 | 已注释 | — |
| [0x2fae0](0x2fae0.c) | `btAPI_PBAPC_Download` | 通过过程链接表转发对 btAPI\_PBAPC\_Download 的调用。 | 已注释 | — |
| [0x2faec](0x2faec.c) | `<EXTERNAL>::log10f` | 通过过程链接表转发对 log10f 的调用。 | 已注释 | — |
| [0x2fb18](0x2fb18.c) | `iap_init` | 通过过程链接表转发对 iap\_init 的调用。 | 已注释 | — |
| [0x2fb24](0x2fb24.c) | `big_endian_store_24` | 通过过程链接表转发对 big\_endian\_store\_24 的调用。 | 已注释 | — |
| [0x2fb30](0x2fb30.c) | `lib_avctp_controller_disconnect` | 通过过程链接表转发对 lib\_avctp\_controller\_disconnect 的调用。 | 已注释 | — |
| [0x2fb40](0x2fb40.c) | `l2cap_disconnect` | 通过过程链接表转发对 l2cap\_disconnect 的调用。 | 已注释 | — |
| [0x2fb4c](0x2fb4c.c) | `a2dp_sink_audio_connect` | 通过过程链接表转发对 a2dp\_sink\_audio\_connect 的调用。 | 已注释 | — |
| [0x2fb5c](0x2fb5c.c) | `btAPI_AVRCP_CT_Pause` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Pause 的调用。 | 已注释 | — |
| [0x2fb68](0x2fb68.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x2fb74](0x2fb74.c) | `AT_INDICATE_LE_SCAN_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_LE\_SCAN\_RESULT 的调用。 | 已注释 | — |
| [0x2fb80](0x2fb80.c) | `avrcp_ct_evt_callback` | 通过过程链接表转发对 avrcp\_ct\_evt\_callback 的调用。 | 已注释 | — |
| [0x2fb8c](0x2fb8c.c) | `hal_get_bpio_instance` | 通过过程链接表转发对 hal\_get\_bpio\_instance 的调用。 | 已注释 | — |
| [0x2fb98](0x2fb98.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x2fba4](0x2fba4.c) | `str2hex` | 通过过程链接表转发对 str2hex 的调用。 | 已注释 | — |
| [0x2fbb0](0x2fbb0.c) | `OI_SBC_ReadHeader_mSBC` | 通过过程链接表转发对 OI\_SBC\_ReadHeader\_mSBC 的调用。 | 已注释 | — |
| [0x2fbbc](0x2fbbc.c) | `avrcp_get_next_cid` | 通过过程链接表转发对 avrcp\_get\_next\_cid 的调用。 | 已注释 | — |
| [0x2fbc8](0x2fbc8.c) | `avrcp_ct_init` | 通过过程链接表转发对 avrcp\_ct\_init 的调用。 | 已注释 | — |
| [0x2fbd4](0x2fbd4.c) | `cJSON_DetachItemFromObject` | 通过过程链接表转发对 cJSON\_DetachItemFromObject 的调用。 | 已注释 | — |
| [0x2fbe0](0x2fbe0.c) | `bd_addr_reverse_to_str` | 通过过程链接表转发对 bd\_addr\_reverse\_to\_str 的调用。 | 已注释 | — |
| [0x2fbec](0x2fbec.c) | `bw_tick_get` | 通过过程链接表转发对 bw\_tick\_get 的调用。 | 已注释 | — |
| [0x2fc08](0x2fc08.c) | `<EXTERNAL>::audio_recorder_impl_stop` | 通过过程链接表转发对 audio\_recorder\_impl\_stop 的调用。 | 已注释 | — |
| [0x2fc14](0x2fc14.c) | `little_endian_read_24` | 通过过程链接表转发对 little\_endian\_read\_24 的调用。 | 已注释 | — |
| [0x2fc24](0x2fc24.c) | `sdp_client_query` | 通过过程链接表转发对 sdp\_client\_query 的调用。 | 已注释 | — |
| [0x2fc30](0x2fc30.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x2fc3c](0x2fc3c.c) | `WebRtcAgc_UpdateAgcThresholds` | 通过过程链接表转发对 WebRtcAgc\_UpdateAgcThresholds 的调用。 | 已注释 | — |
| [0x2fc48](0x2fc48.c) | `<EXTERNAL>::grantpt` | 通过过程链接表转发对 grantpt 的调用。 | 已注释 | — |
| [0x2fc54](0x2fc54.c) | `rfcomm_get_outgoing_buffer` | 通过过程链接表转发对 rfcomm\_get\_outgoing\_buffer 的调用。 | 已注释 | — |
| [0x2fc60](0x2fc60.c) | `WebRtc_rdft` | 通过过程链接表转发对 WebRtc\_rdft 的调用。 | 已注释 | — |
| [0x2fc6c](0x2fc6c.c) | `hci_send_blocked_acl_fragment` | 通过过程链接表转发对 hci\_send\_blocked\_acl\_fragment 的调用。 | 已注释 | — |
| [0x2fc78](0x2fc78.c) | `lib_gap_get_remote_device_name` | 通过过程链接表转发对 lib\_gap\_get\_remote\_device\_name 的调用。 | 已注释 | — |
| [0x2fc84](0x2fc84.c) | `remove_path` | 通过过程链接表转发对 remove\_path 的调用。 | 已注释 | — |
| [0x2fca0](0x2fca0.c) | `WebRtcAgc_Free` | 通过过程链接表转发对 WebRtcAgc\_Free 的调用。 | 已注释 | — |
| [0x2fcbc](0x2fcbc.c) | `lib_avctp_controller_play` | 通过过程链接表转发对 lib\_avctp\_controller\_play 的调用。 | 已注释 | — |
| [0x2fcc8](0x2fcc8.c) | `iap_get_mtu` | 通过过程链接表转发对 iap\_get\_mtu 的调用。 | 已注释 | — |
| [0x2fcd4](0x2fcd4.c) | `lib_avbp_ct_set_browsed_player` | 通过过程链接表转发对 lib\_avbp\_ct\_set\_browsed\_player 的调用。 | 已注释 | — |
| [0x2fce0](0x2fce0.c) | `WebRtcVad_Downsampling` | 通过过程链接表转发对 WebRtcVad\_Downsampling 的调用。 | 已注释 | — |
| [0x2fcec](0x2fcec.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x2fcf8](0x2fcf8.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x2fd04](0x2fd04.c) | `app_get_pwr_schedule` | 通过过程链接表转发对 app\_get\_pwr\_schedule 的调用。 | 已注释 | — |
| [0x2fd14](0x2fd14.c) | `app_disconnect_all_profiles` | 通过过程链接表转发对 app\_disconnect\_all\_profiles 的调用。 | 已注释 | — |
| [0x2fd30](0x2fd30.c) | `btAPI_AVRCP_CT_Connect` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Connect 的调用。 | 已注释 | — |
| [0x2fd3c](0x2fd3c.c) | `console_init` | 通过过程链接表转发对 console\_init 的调用。 | 已注释 | — |
| [0x2fd48](0x2fd48.c) | `WebRtc_FreeBuffer` | 通过过程链接表转发对 WebRtc\_FreeBuffer 的调用。 | 已注释 | — |
| [0x2fd54](0x2fd54.c) | `hci_extended_sco_link_supported` | 通过过程链接表转发对 hci\_extended\_sco\_link\_supported 的调用。 | 已注释 | — |
| [0x2fd60](0x2fd60.c) | `find_param_num_from_payload` | 通过过程链接表转发对 find\_param\_num\_from\_payload 的调用。 | 已注释 | — |
| [0x2fd70](0x2fd70.c) | `AT_INDICATE_AVRC_COVERART_HANDLE` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_COVERART\_HANDLE 的调用。 | 已注释 | — |
| [0x2fd7c](0x2fd7c.c) | `hfp_sink_mic_is_muted` | 通过过程链接表转发对 hfp\_sink\_mic\_is\_muted 的调用。 | 已注释 | — |
| [0x2fd88](0x2fd88.c) | `lib_serial_port_disconnect` | 通过过程链接表转发对 lib\_serial\_port\_disconnect 的调用。 | 已注释 | — |
| [0x2fd94](0x2fd94.c) | `get_audio_control_instance` | 通过过程链接表转发对 get\_audio\_control\_instance 的调用。 | 已注释 | — |
| [0x2fda4](0x2fda4.c) | `btAPI_PBAPC_Abort` | 通过过程链接表转发对 btAPI\_PBAPC\_Abort 的调用。 | 已注释 | — |
| [0x2fdb0](0x2fdb0.c) | `mem_is_value` | 通过过程链接表转发对 mem\_is\_value 的调用。 | 已注释 | — |
| [0x2fdbc](0x2fdbc.c) | `lib_gap_disconnect_by_address` | 通过过程链接表转发对 lib\_gap\_disconnect\_by\_address 的调用。 | 已注释 | — |
| [0x2fdc8](0x2fdc8.c) | `csr8x11_dsp_manager_stop` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_stop 的调用。 | 已注释 | — |
| [0x2fdd4](0x2fdd4.c) | `phonebook_db_open` | 通过过程链接表转发对 phonebook\_db\_open 的调用。 | 已注释 | — |
| [0x2fde0](0x2fde0.c) | `hci_is_sco_pcm_mono` | 通过过程链接表转发对 hci\_is\_sco\_pcm\_mono 的调用。 | 已注释 | — |
| [0x2fdec](0x2fdec.c) | `little_endian_store_32` | 通过过程链接表转发对 little\_endian\_store\_32 的调用。 | 已注释 | — |
| [0x2fdf8](0x2fdf8.c) | `le_server_notify` | 通过过程链接表转发对 le\_server\_notify 的调用。 | 已注释 | — |
| [0x2fe04](0x2fe04.c) | `des_iterator_next` | 通过过程链接表转发对 des\_iterator\_next 的调用。 | 已注释 | — |
| [0x2fe14](0x2fe14.c) | `hci_get_state` | 通过过程链接表转发对 hci\_get\_state 的调用。 | 已注释 | — |
| [0x2fe20](0x2fe20.c) | `cJSON_InitHooks` | 通过过程链接表转发对 cJSON\_InitHooks 的调用。 | 已注释 | — |
| [0x2fe2c](0x2fe2c.c) | `app_stop_connector` | 通过过程链接表转发对 app\_stop\_connector 的调用。 | 已注释 | — |
| [0x2fe38](0x2fe38.c) | `lib_hid_device_send_interrupt_message` | 通过过程链接表转发对 lib\_hid\_device\_send\_interrupt\_message 的调用。 | 已注释 | — |
| [0x2fe44](0x2fe44.c) | `hci_connection_for_handle` | 通过过程链接表转发对 hci\_connection\_for\_handle 的调用。 | 已注释 | — |
| [0x2fe60](0x2fe60.c) | `HAL_HUART_Init` | 通过过程链接表转发对 HAL\_HUART\_Init 的调用。 | 已注释 | — |
| [0x2fe6c](0x2fe6c.c) | `goep_client_request_create_connect` | 通过过程链接表转发对 goep\_client\_request\_create\_connect 的调用。 | 已注释 | — |
| [0x2fe78](0x2fe78.c) | `WebRtcSpl_UpBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_UpBy2ShortToInt 的调用。 | 已注释 | — |
| [0x2fe84](0x2fe84.c) | `shift_buffer` | 通过过程链接表转发对 shift\_buffer 的调用。 | 已注释 | — |
| [0x2fe90](0x2fe90.c) | `<EXTERNAL>::rmdir` | 通过过程链接表转发对 rmdir 的调用。 | 已注释 | — |
| [0x2feac](0x2feac.c) | `l2cap_create_signaling_le` | 通过过程链接表转发对 l2cap\_create\_signaling\_le 的调用。 | 已注释 | — |
| [0x2feb8](0x2feb8.c) | `HAL_BTCHIP_Enable` | 通过过程链接表转发对 HAL\_BTCHIP\_Enable 的调用。 | 已注释 | — |
| [0x2fec4](0x2fec4.c) | `lib_gap_retrieve_remote_rssi` | 通过过程链接表转发对 lib\_gap\_retrieve\_remote\_rssi 的调用。 | 已注释 | — |
| [0x2fed4](0x2fed4.c) | `app_set_state` | 通过过程链接表转发对 app\_set\_state 的调用。 | 已注释 | — |
| [0x2fee0](0x2fee0.c) | `lib_avdtp_register_service` | 通过过程链接表转发对 lib\_avdtp\_register\_service 的调用。 | 已注释 | — |
| [0x2fefc](0x2fefc.c) | `gatt_client_read_value_of_characteristic_using_value_handle` | 通过过程链接表转发对 gatt\_client\_read\_value\_of\_characteristic\_using\_value\_handle 的调用。 | 已注释 | — |
| [0x2ff0c](0x2ff0c.c) | `WebRtcSpl_DownBy2IntToShort` | 通过过程链接表转发对 WebRtcSpl\_DownBy2IntToShort 的调用。 | 已注释 | — |
| [0x2ff18](0x2ff18.c) | `app_refresh_paired_list` | 通过过程链接表转发对 app\_refresh\_paired\_list 的调用。 | 已注释 | — |
| [0x2ff24](0x2ff24.c) | `WebRtc_CreateDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_CreateDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2ff30](0x2ff30.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x2ff3c](0x2ff3c.c) | `lib_sbc_decoder_finish` | 通过过程链接表转发对 lib\_sbc\_decoder\_finish 的调用。 | 已注释 | — |
| [0x2ff48](0x2ff48.c) | `aap_get_mtu` | 通过过程链接表转发对 aap\_get\_mtu 的调用。 | 已注释 | — |
| [0x2ff54](0x2ff54.c) | `WebRtcVad_FindMinimum` | 通过过程链接表转发对 WebRtcVad\_FindMinimum 的调用。 | 已注释 | — |
| [0x2ff60](0x2ff60.c) | `WebRtc_WriteBuffer` | 通过过程链接表转发对 WebRtc\_WriteBuffer 的调用。 | 已注释 | — |
| [0x2ff6c](0x2ff6c.c) | `de_get_size_type` | 通过过程链接表转发对 de\_get\_size\_type 的调用。 | 已注释 | — |
| [0x2ff78](0x2ff78.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x2ff88](0x2ff88.c) | `linked_list_remove` | 通过过程链接表转发对 linked\_list\_remove 的调用。 | 已注释 | — |
| [0x2ff94](0x2ff94.c) | `app_get_supported_profiles` | 通过过程链接表转发对 app\_get\_supported\_profiles 的调用。 | 已注释 | — |
| [0x2ffa0](0x2ffa0.c) | `WebRtcVad_CalcVad48khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad48khz 的调用。 | 已注释 | — |
| [0x2ffb0](0x2ffb0.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x2ffbc](0x2ffbc.c) | `WebRtcSpl_RandUArray` | 通过过程链接表转发对 WebRtcSpl\_RandUArray 的调用。 | 已注释 | — |
| [0x2ffc8](0x2ffc8.c) | `lib_gap_disconnect_by_handle` | 通过过程链接表转发对 lib\_gap\_disconnect\_by\_handle 的调用。 | 已注释 | — |
| [0x2ffd4](0x2ffd4.c) | `app_start_linker` | 通过过程链接表转发对 app\_start\_linker 的调用。 | 已注释 | — |
| [0x2ffe0](0x2ffe0.c) | `hfp_sink_update_call_state` | 通过过程链接表转发对 hfp\_sink\_update\_call\_state 的调用。 | 已注释 | — |
| [0x2ffec](0x2ffec.c) | `WebRtcAgc_InitDigital` | 通过过程链接表转发对 WebRtcAgc\_InitDigital 的调用。 | 已注释 | — |
| [0x2fff8](0x2fff8.c) | `cJSON_CreateString` | 通过过程链接表转发对 cJSON\_CreateString 的调用。 | 已注释 | — |
| [0x30004](0x30004.c) | `avrcp_request_can_send_now` | 通过过程链接表转发对 avrcp\_request\_can\_send\_now 的调用。 | 已注释 | — |
| [0x30010](0x30010.c) | `a2dp_sink_audio_start` | 通过过程链接表转发对 a2dp\_sink\_audio\_start 的调用。 | 已注释 | — |
| [0x30020](0x30020.c) | `AT_INDICATE_STAT` | 通过过程链接表转发对 AT\_INDICATE\_STAT 的调用。 | 已注释 | — |
| [0x3002c](0x3002c.c) | `hfp_private_handle_event` | 通过过程链接表转发对 hfp\_private\_handle\_event 的调用。 | 已注释 | — |
| [0x30038](0x30038.c) | `lib_hid_device_request_can_send_now_event` | 通过过程链接表转发对 lib\_hid\_device\_request\_can\_send\_now\_event 的调用。 | 已注释 | — |
| [0x30044](0x30044.c) | `crc8_calc` | 通过过程链接表转发对 crc8\_calc 的调用。 | 已注释 | — |
| [0x30050](0x30050.c) | `<EXTERNAL>::audio_recorder_impl_start` | 通过过程链接表转发对 audio\_recorder\_impl\_start 的调用。 | 已注释 | — |
| [0x3006c](0x3006c.c) | `WebRtcAgc_set_config` | 通过过程链接表转发对 WebRtcAgc\_set\_config 的调用。 | 已注释 | — |
| [0x30078](0x30078.c) | `aud_sco_push_pcm_data` | 通过过程链接表转发对 aud\_sco\_push\_pcm\_data 的调用。 | 已注释 | — |
| [0x30094](0x30094.c) | `lib_avctp_controller_can_perform_operation` | 通过过程链接表转发对 lib\_avctp\_controller\_can\_perform\_operation 的调用。 | 已注释 | — |
| [0x300a0](0x300a0.c) | `get_hfp_connection_context_for_sco_handle` | 通过过程链接表转发对 get\_hfp\_connection\_context\_for\_sco\_handle 的调用。 | 已注释 | — |
| [0x300ac](0x300ac.c) | `lib_gap_get_connection_nr` | 通过过程链接表转发对 lib\_gap\_get\_connection\_nr 的调用。 | 已注释 | — |
| [0x300b8](0x300b8.c) | `le_advertise_report_handle` | 通过过程链接表转发对 le\_advertise\_report\_handle 的调用。 | 已注释 | — |
| [0x300c4](0x300c4.c) | `goep_client_request_create_abort` | 通过过程链接表转发对 goep\_client\_request\_create\_abort 的调用。 | 已注释 | — |
| [0x300d0](0x300d0.c) | `lib_avbp_ct_init` | 通过过程链接表转发对 lib\_avbp\_ct\_init 的调用。 | 已注释 | — |
| [0x300e0](0x300e0.c) | `de_store_descriptor_with_len` | 通过过程链接表转发对 de\_store\_descriptor\_with\_len 的调用。 | 已注释 | — |
| [0x300ec](0x300ec.c) | `<EXTERNAL>::audio_track_pcm_cfg` | 通过过程链接表转发对 audio\_track\_pcm\_cfg 的调用。 | 已注释 | — |
| [0x300f8](0x300f8.c) | `lib_avctp_controller_pause` | 通过过程链接表转发对 lib\_avctp\_controller\_pause 的调用。 | 已注释 | — |
| [0x30104](0x30104.c) | `hfp_sink_key_lost` | 通过过程链接表转发对 hfp\_sink\_key\_lost 的调用。 | 已注释 | — |
| [0x30110](0x30110.c) | `avrcp_cmd_opcode` | 通过过程链接表转发对 avrcp\_cmd\_opcode 的调用。 | 已注释 | — |
| [0x30120](0x30120.c) | `sdp_create_rfcomm_service` | 通过过程链接表转发对 sdp\_create\_rfcomm\_service 的调用。 | 已注释 | — |
| [0x3012c](0x3012c.c) | `HAL_Console_SendBytes` | 通过过程链接表转发对 HAL\_Console\_SendBytes 的调用。 | 已注释 | — |
| [0x30138](0x30138.c) | `lib_gap_retrieve_local_addr` | 通过过程链接表转发对 lib\_gap\_retrieve\_local\_addr 的调用。 | 已注释 | — |
| [0x30144](0x30144.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x30150](0x30150.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x3015c](0x3015c.c) | `csr_btchipset_test_mode` | 通过过程链接表转发对 csr\_btchipset\_test\_mode 的调用。 | 已注释 | — |
| [0x30168](0x30168.c) | `lib_le_central_init` | 通过过程链接表转发对 lib\_le\_central\_init 的调用。 | 已注释 | — |
| [0x30174](0x30174.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x30180](0x30180.c) | `le_peripheral_set_adv_data` | 通过过程链接表转发对 le\_peripheral\_set\_adv\_data 的调用。 | 已注释 | — |
| [0x3018c](0x3018c.c) | `l2cap_get_remote_mtu_for_local_cid` | 通过过程链接表转发对 l2cap\_get\_remote\_mtu\_for\_local\_cid 的调用。 | 已注释 | — |
| [0x30198](0x30198.c) | `WebRtcAec_BufferFarendPartition` | 通过过程链接表转发对 WebRtcAec\_BufferFarendPartition 的调用。 | 已注释 | — |
| [0x301a4](0x301a4.c) | `a2dp_sink_get_state` | 通过过程链接表转发对 a2dp\_sink\_get\_state 的调用。 | 已注释 | — |
| [0x301b0](0x301b0.c) | `get_bit` | 通过过程链接表转发对 get\_bit 的调用。 | 已注释 | — |
| [0x301bc](0x301bc.c) | `hfp_sink_update_jni_call_status` | 通过过程链接表转发对 hfp\_sink\_update\_jni\_call\_status 的调用。 | 已注释 | — |
| [0x301c8](0x301c8.c) | `l2cap_debug_incoming_signal` | 通过过程链接表转发对 l2cap\_debug\_incoming\_signal 的调用。 | 已注释 | — |
| [0x301e4](0x301e4.c) | `coext_deinit` | 通过过程链接表转发对 coext\_deinit 的调用。 | 已注释 | — |
| [0x30204](0x30204.c) | `libMessageSendLater` | 通过过程链接表转发对 libMessageSendLater 的调用。 | 已注释 | — |
| [0x30210](0x30210.c) | `obex_iterator_get_hi` | 通过过程链接表转发对 obex\_iterator\_get\_hi 的调用。 | 已注释 | — |
| [0x3021c](0x3021c.c) | `stop_main` | 通过过程链接表转发对 stop\_main 的调用。 | 已注释 | — |
| [0x30228](0x30228.c) | `iap_get_state` | 通过过程链接表转发对 iap\_get\_state 的调用。 | 已注释 | — |
| [0x30234](0x30234.c) | `btAPI_PBAPC_SDP_Search` | 通过过程链接表转发对 btAPI\_PBAPC\_SDP\_Search 的调用。 | 已注释 | — |
| [0x30240](0x30240.c) | `l2cap_max_le_mtu` | 通过过程链接表转发对 l2cap\_max\_le\_mtu 的调用。 | 已注释 | — |
| [0x3024c](0x3024c.c) | `hfp_sink_remote_battery_level` | 通过过程链接表转发对 hfp\_sink\_remote\_battery\_level 的调用。 | 已注释 | — |
| [0x30268](0x30268.c) | `phonebook_db_save_contact` | 通过过程链接表转发对 phonebook\_db\_save\_contact 的调用。 | 已注释 | — |
| [0x30274](0x30274.c) | `sdp_get_attribute_value_for_attribute_id` | 通过过程链接表转发对 sdp\_get\_attribute\_value\_for\_attribute\_id 的调用。 | 已注释 | — |
| [0x30280](0x30280.c) | `des_iterator_get_element` | 通过过程链接表转发对 des\_iterator\_get\_element 的调用。 | 已注释 | — |
| [0x3028c](0x3028c.c) | `Blueware_Core_Init` | 通过过程链接表转发对 Blueware\_Core\_Init 的调用。 | 已注释 | — |
| [0x30298](0x30298.c) | `app_get_paired_device_supported_profile` | 通过过程链接表转发对 app\_get\_paired\_device\_supported\_profile 的调用。 | 已注释 | — |
| [0x302a4](0x302a4.c) | `utf8_sanity_check` | 通过过程链接表转发对 utf8\_sanity\_check 的调用。 | 已注释 | — |
| [0x302b0](0x302b0.c) | `avrcp_controller_connection_for_bd_addr` | 通过过程链接表转发对 avrcp\_controller\_connection\_for\_bd\_addr 的调用。 | 已注释 | — |
| [0x302bc](0x302bc.c) | `WebRtcAec_CreateAec` | 通过过程链接表转发对 WebRtcAec\_CreateAec 的调用。 | 已注释 | — |
| [0x302c8](0x302c8.c) | `yxml_parse` | 通过过程链接表转发对 yxml\_parse 的调用。 | 已注释 | — |
| [0x302d4](0x302d4.c) | `WebRtcNs_Create` | 通过过程链接表转发对 WebRtcNs\_Create 的调用。 | 已注释 | — |
| [0x302e0](0x302e0.c) | `lib_avdtp_connect` | 通过过程链接表转发对 lib\_avdtp\_connect 的调用。 | 已注释 | — |
| [0x302ec](0x302ec.c) | `hci_cmd_create_from_template` | 通过过程链接表转发对 hci\_cmd\_create\_from\_template 的调用。 | 已注释 | — |
| [0x302f8](0x302f8.c) | `spp_get_state` | 通过过程链接表转发对 spp\_get\_state 的调用。 | 已注释 | — |
| [0x30304](0x30304.c) | `rfcomm_send_prepared` | 通过过程链接表转发对 rfcomm\_send\_prepared 的调用。 | 已注释 | — |
| [0x30310](0x30310.c) | `a2dp_decoder_frames_count` | 通过过程链接表转发对 a2dp\_decoder\_frames\_count 的调用。 | 已注释 | — |
| [0x3031c](0x3031c.c) | `print_sbc_header` | 通过过程链接表转发对 print\_sbc\_header 的调用。 | 已注释 | — |
| [0x30338](0x30338.c) | `cJSON_CreateNumber` | 通过过程链接表转发对 cJSON\_CreateNumber 的调用。 | 已注释 | — |
| [0x30344](0x30344.c) | `WebRtcSpl_Resample44khzTo32khz` | 通过过程链接表转发对 WebRtcSpl\_Resample44khzTo32khz 的调用。 | 已注释 | — |
| [0x30350](0x30350.c) | `lib_sbc_decode_frame` | 通过过程链接表转发对 lib\_sbc\_decode\_frame 的调用。 | 已注释 | — |
| [0x3035c](0x3035c.c) | `lib_avdtp_disconnect` | 通过过程链接表转发对 lib\_avdtp\_disconnect 的调用。 | 已注释 | — |
| [0x30368](0x30368.c) | `HAL_Init` | 通过过程链接表转发对 HAL\_Init 的调用。 | 已注释 | — |
| [0x30374](0x30374.c) | `find_parameter_from_payload` | 通过过程链接表转发对 find\_parameter\_from\_payload 的调用。 | 已注释 | — |
| [0x30380](0x30380.c) | `config_add_element` | 通过过程链接表转发对 config\_add\_element 的调用。 | 已注释 | — |
| [0x3038c](0x3038c.c) | `lib_gap_inquiry_set_parameter` | 通过过程链接表转发对 lib\_gap\_inquiry\_set\_parameter 的调用。 | 已注释 | — |
| [0x30398](0x30398.c) | `avrcp_ct_get_state` | 通过过程链接表转发对 avrcp\_ct\_get\_state 的调用。 | 已注释 | — |
| [0x303a4](0x303a4.c) | `avrcp_ct_get_playback_state` | 通过过程链接表转发对 avrcp\_ct\_get\_playback\_state 的调用。 | 已注释 | — |
| [0x303b0](0x303b0.c) | `WebRtcSpl_ResetResample8khzTo48khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample8khzTo48khz 的调用。 | 已注释 | — |
| [0x303bc](0x303bc.c) | `<EXTERNAL>::__aeabi_idiv` | 通过过程链接表转发对 \_\_aeabi\_idiv 的调用。 | 已注释 | — |
| [0x303c8](0x303c8.c) | `AT_INDICATE_HFP_BATT` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_BATT 的调用。 | 已注释 | — |
| [0x303d4](0x303d4.c) | `hfp_get_indicator_pos` | 通过过程链接表转发对 hfp\_get\_indicator\_pos 的调用。 | 已注释 | — |
| [0x303e4](0x303e4.c) | `btFree` | 通过过程链接表转发对 btFree 的调用。 | 已注释 | — |
| [0x303f4](0x303f4.c) | `lib_sco_send_request` | 通过过程链接表转发对 lib\_sco\_send\_request 的调用。 | 已注释 | — |
| [0x30400](0x30400.c) | `WebRtcVad_CalculateFeatures` | 通过过程链接表转发对 WebRtcVad\_CalculateFeatures 的调用。 | 已注释 | — |
| [0x3040c](0x3040c.c) | `AT_INDICATE_HFP_IBR` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_IBR 的调用。 | 已注释 | — |
| [0x30418](0x30418.c) | `WebRtc_MoveReadPtr` | 通过过程链接表转发对 WebRtc\_MoveReadPtr 的调用。 | 已注释 | — |
| [0x30424](0x30424.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x30430](0x30430.c) | `sdp_decreate_service` | 通过过程链接表转发对 sdp\_decreate\_service 的调用。 | 已注释 | — |
| [0x3043c](0x3043c.c) | `sdp_record_matches_service_search_pattern` | 通过过程链接表转发对 sdp\_record\_matches\_service\_search\_pattern 的调用。 | 已注释 | — |
| [0x30448](0x30448.c) | `<EXTERNAL>::__aeabi_idivmod` | 通过过程链接表转发对 \_\_aeabi\_idivmod 的调用。 | 已注释 | — |
| [0x30454](0x30454.c) | `hci_remote_ssp_supported` | 通过过程链接表转发对 hci\_remote\_ssp\_supported 的调用。 | 已注释 | — |
| [0x30460](0x30460.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x3046c](0x3046c.c) | `a2dp_sink_set_state` | 通过过程链接表转发对 a2dp\_sink\_set\_state 的调用。 | 已注释 | — |
| [0x30478](0x30478.c) | `linked_list_iterator_next` | 通过过程链接表转发对 linked\_list\_iterator\_next 的调用。 | 已注释 | — |
| [0x30484](0x30484.c) | `hci_get_btchipset_vnd_fd` | 通过过程链接表转发对 hci\_get\_btchipset\_vnd\_fd 的调用。 | 已注释 | — |
| [0x30490](0x30490.c) | `WebRtcAec_delay_correction_enabled` | 通过过程链接表转发对 WebRtcAec\_delay\_correction\_enabled 的调用。 | 已注释 | — |
| [0x3049c](0x3049c.c) | `gap_request_security_level` | 通过过程链接表转发对 gap\_request\_security\_level 的调用。 | 已注释 | — |
| [0x304a8](0x304a8.c) | `cJSON_GetObjectItem` | 通过过程链接表转发对 cJSON\_GetObjectItem 的调用。 | 已注释 | — |
| [0x304b4](0x304b4.c) | `WebRtcNs_Free` | 通过过程链接表转发对 WebRtcNs\_Free 的调用。 | 已注释 | — |
| [0x304c0](0x304c0.c) | `gatt_client_deserialize_characteristic` | 通过过程链接表转发对 gatt\_client\_deserialize\_characteristic 的调用。 | 已注释 | — |
| [0x304cc](0x304cc.c) | `WebRtcSpl_DownsampleBy2` | 通过过程链接表转发对 WebRtcSpl\_DownsampleBy2 的调用。 | 已注释 | — |
| [0x304d8](0x304d8.c) | `l2cap_release_packet_buffer` | 通过过程链接表转发对 l2cap\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x304dc](0x304dc.c) | `l2cap_release_packet_buffer` | 通过过程链接表转发对 l2cap\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x304e8](0x304e8.c) | `lib_pbap_client_sdp_search` | 通过过程链接表转发对 lib\_pbap\_client\_sdp\_search 的调用。 | 已注释 | — |
| [0x304f8](0x304f8.c) | `big_endian_store_32` | 通过过程链接表转发对 big\_endian\_store\_32 的调用。 | 已注释 | — |
| [0x30504](0x30504.c) | `hci_set_sco_voice_setting` | 通过过程链接表转发对 hci\_set\_sco\_voice\_setting 的调用。 | 已注释 | — |
| [0x30510](0x30510.c) | `AT_INDICATE_HFP_VOLUME` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_VOLUME 的调用。 | 已注释 | — |
| [0x3051c](0x3051c.c) | `WebRtcNs_Init` | 通过过程链接表转发对 WebRtcNs\_Init 的调用。 | 已注释 | — |
| [0x30528](0x30528.c) | `mem_is_zero` | 通过过程链接表转发对 mem\_is\_zero 的调用。 | 已注释 | — |
| [0x30544](0x30544.c) | `obex_iterator_init_with_response_packet` | 通过过程链接表转发对 obex\_iterator\_init\_with\_response\_packet 的调用。 | 已注释 | — |
| [0x30550](0x30550.c) | `Blueware_DisableProc` | 通过过程链接表转发对 Blueware\_DisableProc 的调用。 | 已注释 | — |
| [0x3055c](0x3055c.c) | `lib_gap_inquiry_name_stop` | 通过过程链接表转发对 lib\_gap\_inquiry\_name\_stop 的调用。 | 已注释 | — |
| [0x30568](0x30568.c) | `get_hfp_connection_context_for_bd_addr` | 通过过程链接表转发对 get\_hfp\_connection\_context\_for\_bd\_addr 的调用。 | 已注释 | — |
| [0x30574](0x30574.c) | `sdp_parser_handle_attribute` | 通过过程链接表转发对 sdp\_parser\_handle\_attribute 的调用。 | 已注释 | — |
| [0x30580](0x30580.c) | `avrcp_browsing_controller_configure_incoming_connection` | 通过过程链接表转发对 avrcp\_browsing\_controller\_configure\_incoming\_connection 的调用。 | 已注释 | — |
| [0x3059c](0x3059c.c) | `hci_get_voice_setting` | 通过过程链接表转发对 hci\_get\_voice\_setting 的调用。 | 已注释 | — |
| [0x305ac](0x305ac.c) | `btAPI_AVRCP_CT_Get_Track_Info` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Get\_Track\_Info 的调用。 | 已注释 | — |
| [0x305b8](0x305b8.c) | `reverse_24` | 通过过程链接表转发对 reverse\_24 的调用。 | 已注释 | — |
| [0x305c4](0x305c4.c) | `bt_serial_open` | 通过过程链接表转发对 bt\_serial\_open 的调用。 | 已注释 | — |
| [0x305d0](0x305d0.c) | `goep_client_header_add_application_parameters` | 通过过程链接表转发对 goep\_client\_header\_add\_application\_parameters 的调用。 | 已注释 | — |
| [0x305fc](0x305fc.c) | `lib_pbap_pull_phonebook_first` | 通过过程链接表转发对 lib\_pbap\_pull\_phonebook\_first 的调用。 | 已注释 | — |
| [0x30608](0x30608.c) | `oneChannelBitAllocation` | 通过过程链接表转发对 oneChannelBitAllocation 的调用。 | 已注释 | — |
| [0x30614](0x30614.c) | `hfp_get_connections` | 通过过程链接表转发对 hfp\_get\_connections 的调用。 | 已注释 | — |
| [0x30620](0x30620.c) | `lib_gatt_client_is_ready` | 通过过程链接表转发对 lib\_gatt\_client\_is\_ready 的调用。 | 已注释 | — |
| [0x3062c](0x3062c.c) | `obex_iterator_get_data_32` | 通过过程链接表转发对 obex\_iterator\_get\_data\_32 的调用。 | 已注释 | — |
| [0x30648](0x30648.c) | `app_decrypt_ciphertext` | 通过过程链接表转发对 app\_decrypt\_ciphertext 的调用。 | 已注释 | — |
| [0x30654](0x30654.c) | `hfp_sink_evt_callback` | 通过过程链接表转发对 hfp\_sink\_evt\_callback 的调用。 | 已注释 | — |
| [0x30660](0x30660.c) | `hci_get_h4_transport_instance` | 通过过程链接表转发对 hci\_get\_h4\_transport\_instance 的调用。 | 已注释 | — |
| [0x30670](0x30670.c) | `AT_INDICATE_LE_CHARACTERISTIC` | 通过过程链接表转发对 AT\_INDICATE\_LE\_CHARACTERISTIC 的调用。 | 已注释 | — |
| [0x3067c](0x3067c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x30688](0x30688.c) | `lib_hid_device_send_control_message` | 通过过程链接表转发对 lib\_hid\_device\_send\_control\_message 的调用。 | 已注释 | — |
| [0x30694](0x30694.c) | `WebRtc_CreateBuffer` | 通过过程链接表转发对 WebRtc\_CreateBuffer 的调用。 | 已注释 | — |
| [0x306a0](0x306a0.c) | `WebRtcAec_Process` | 通过过程链接表转发对 WebRtcAec\_Process 的调用。 | 已注释 | — |
| [0x306ac](0x306ac.c) | `btstack_hid_parse_descriptor_item` | 通过过程链接表转发对 btstack\_hid\_parse\_descriptor\_item 的调用。 | 已注释 | — |
| [0x306b8](0x306b8.c) | `sdp_parser_handle_done` | 通过过程链接表转发对 sdp\_parser\_handle\_done 的调用。 | 已注释 | — |
| [0x306c8](0x306c8.c) | `aap_set_state` | 通过过程链接表转发对 aap\_set\_state 的调用。 | 已注释 | — |
| [0x306d4](0x306d4.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x306e0](0x306e0.c) | `lib_webrtc_init` | 通过过程链接表转发对 lib\_webrtc\_init 的调用。 | 已注释 | — |
| [0x306ec](0x306ec.c) | `lib_avbp_ct_connect` | 通过过程链接表转发对 lib\_avbp\_ct\_connect 的调用。 | 已注释 | — |
| [0x306f8](0x306f8.c) | `hid_kbd_evt_callback` | 通过过程链接表转发对 hid\_kbd\_evt\_callback 的调用。 | 已注释 | — |
| [0x30704](0x30704.c) | `a2dp_decoder_frames_put` | 通过过程链接表转发对 a2dp\_decoder\_frames\_put 的调用。 | 已注释 | — |
| [0x30710](0x30710.c) | `btAPI_IAP_Connect` | 通过过程链接表转发对 btAPI\_IAP\_Connect 的调用。 | 已注释 | — |
| [0x3071c](0x3071c.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x30728](0x30728.c) | `app_get_transport_mode` | 通过过程链接表转发对 app\_get\_transport\_mode 的调用。 | 已注释 | — |
| [0x30734](0x30734.c) | `gap_get_connection_type` | 通过过程链接表转发对 gap\_get\_connection\_type 的调用。 | 已注释 | — |
| [0x30740](0x30740.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x3075c](0x3075c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x30768](0x30768.c) | `host_control_uart_open_prepare` | 通过过程链接表转发对 host\_control\_uart\_open\_prepare 的调用。 | 已注释 | — |
| [0x30774](0x30774.c) | `lib_pbap_client_init` | 通过过程链接表转发对 lib\_pbap\_client\_init 的调用。 | 已注释 | — |
| [0x30780](0x30780.c) | `gatt_client_discover_characteristics_for_service` | 通过过程链接表转发对 gatt\_client\_discover\_characteristics\_for\_service 的调用。 | 已注释 | — |
| [0x3078c](0x3078c.c) | `browsing_fresh_list` | 通过过程链接表转发对 browsing\_fresh\_list 的调用。 | 已注释 | — |
| [0x3079c](0x3079c.c) | `little_endian_read_16` | 通过过程链接表转发对 little\_endian\_read\_16 的调用。 | 已注释 | — |
| [0x307a8](0x307a8.c) | `lib_gap_inquiry_set_exclude_parameter` | 通过过程链接表转发对 lib\_gap\_inquiry\_set\_exclude\_parameter 的调用。 | 已注释 | — |
| [0x307b4](0x307b4.c) | `csr8x11_dsp_manager_start` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_start 的调用。 | 已注释 | — |
| [0x307c0](0x307c0.c) | `hci_get_btchipset_vnd_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_vnd\_instance 的调用。 | 已注释 | — |
| [0x307d0](0x307d0.c) | `le_peripheral_set_state` | 通过过程链接表转发对 le\_peripheral\_set\_state 的调用。 | 已注释 | — |
| [0x307dc](0x307dc.c) | `a2dp_sink_service_regiser` | 通过过程链接表转发对 a2dp\_sink\_service\_regiser 的调用。 | 已注释 | — |
| [0x307e8](0x307e8.c) | `lib_avdtp_init` | 通过过程链接表转发对 lib\_avdtp\_init 的调用。 | 已注释 | — |
| [0x307f4](0x307f4.c) | `WebRtcSpl_Sqrt` | 通过过程链接表转发对 WebRtcSpl\_Sqrt 的调用。 | 已注释 | — |
| [0x30800](0x30800.c) | `cvsd_plc_crop_sample` | 通过过程链接表转发对 cvsd\_plc\_crop\_sample 的调用。 | 已注释 | — |
| [0x3080c](0x3080c.c) | `uuid128_to_str` | 通过过程链接表转发对 uuid128\_to\_str 的调用。 | 已注释 | — |
| [0x30818](0x30818.c) | `WebRtcSpl_GetScalingSquare` | 通过过程链接表转发对 WebRtcSpl\_GetScalingSquare 的调用。 | 已注释 | — |
| [0x30824](0x30824.c) | `hci_get_outgoing_packet_buffer` | 通过过程链接表转发对 hci\_get\_outgoing\_packet\_buffer 的调用。 | 已注释 | — |
| [0x30828](0x30828.c) | `hci_get_outgoing_packet_buffer` | 通过过程链接表转发对 hci\_get\_outgoing\_packet\_buffer 的调用。 | 已注释 | — |
| [0x30834](0x30834.c) | `lib_gap_inquiry_control` | 通过过程链接表转发对 lib\_gap\_inquiry\_control 的调用。 | 已注释 | — |
| [0x30844](0x30844.c) | `obex_message_builder_header_add_byte` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_byte 的调用。 | 已注释 | — |
| [0x30850](0x30850.c) | `WebRtcVad_InitCore` | 通过过程链接表转发对 WebRtcVad\_InitCore 的调用。 | 已注释 | — |
| [0x30854](0x30854.c) | `WebRtcVad_InitCore` | 通过过程链接表转发对 WebRtcVad\_InitCore 的调用。 | 已注释 | — |
| [0x30860](0x30860.c) | `process_data` | 通过过程链接表转发对 process\_data 的调用。 | 已注释 | — |
| [0x30870](0x30870.c) | `WebRtcSpl_UpBy2IntToShort` | 通过过程链接表转发对 WebRtcSpl\_UpBy2IntToShort 的调用。 | 已注释 | — |
| [0x3087c](0x3087c.c) | `des_iterator_get_type` | 通过过程链接表转发对 des\_iterator\_get\_type 的调用。 | 已注释 | — |
| [0x30888](0x30888.c) | `avrcp_ct_set_busy` | 通过过程链接表转发对 avrcp\_ct\_set\_busy 的调用。 | 已注释 | — |
| [0x30894](0x30894.c) | `obex_message_builder_request_create_abort` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_abort 的调用。 | 已注释 | — |
| [0x308a0](0x308a0.c) | `L2CAP_EVENT_DEBUG` | 通过过程链接表转发对 L2CAP\_EVENT\_DEBUG 的调用。 | 已注释 | — |
| [0x308ac](0x308ac.c) | `<EXTERNAL>::audio_recorder_impl_create_uplink` | 通过过程链接表转发对 audio\_recorder\_impl\_create\_uplink 的调用。 | 已注释 | — |
| [0x308b8](0x308b8.c) | `WebRtcNs_SpeechNoiseProb` | 通过过程链接表转发对 WebRtcNs\_SpeechNoiseProb 的调用。 | 已注释 | — |
| [0x308c4](0x308c4.c) | `AT_INDICATE_HFP_CLIP` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CLIP 的调用。 | 已注释 | — |
| [0x308d0](0x308d0.c) | `goep_client_get_request_opcode` | 通过过程链接表转发对 goep\_client\_get\_request\_opcode 的调用。 | 已注释 | — |
| [0x308dc](0x308dc.c) | `goep_client_execute` | 通过过程链接表转发对 goep\_client\_execute 的调用。 | 已注释 | — |
| [0x308e8](0x308e8.c) | `le_peripheral_init` | 通过过程链接表转发对 le\_peripheral\_init 的调用。 | 已注释 | — |
| [0x308f4](0x308f4.c) | `internal_CalculateFramelen` | 通过过程链接表转发对 internal\_CalculateFramelen 的调用。 | 已注释 | — |
| [0x308f8](0x308f8.c) | `internal_CalculateFramelen` | 通过过程链接表转发对 internal\_CalculateFramelen 的调用。 | 已注释 | — |
| [0x30904](0x30904.c) | `avrcp_ct_notification_trackchanged` | 通过过程链接表转发对 avrcp\_ct\_notification\_trackchanged 的调用。 | 已注释 | — |
| [0x30910](0x30910.c) | `RFCOMM_EVENT_DEBUG` | 通过过程链接表转发对 RFCOMM\_EVENT\_DEBUG 的调用。 | 已注释 | — |
| [0x3091c](0x3091c.c) | `app_get_database` | 通过过程链接表转发对 app\_get\_database 的调用。 | 已注释 | — |
| [0x30920](0x30920.c) | `app_get_database` | 通过过程链接表转发对 app\_get\_database 的调用。 | 已注释 | — |
| [0x3093c](0x3093c.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x30948](0x30948.c) | `btAPI_Central_Connect` | 通过过程链接表转发对 btAPI\_Central\_Connect 的调用。 | 已注释 | — |
| [0x30954](0x30954.c) | `a2dp_sink_get_samplerate` | 通过过程链接表转发对 a2dp\_sink\_get\_samplerate 的调用。 | 已注释 | — |
| [0x30960](0x30960.c) | `pbapc_is_callhistory_downloading` | 通过过程链接表转发对 pbapc\_is\_callhistory\_downloading 的调用。 | 已注释 | — |
| [0x3097c](0x3097c.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x30988](0x30988.c) | `a2dp_sink_get_connected_device` | 通过过程链接表转发对 a2dp\_sink\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x30994](0x30994.c) | `SynthWindow80_generated` | 通过过程链接表转发对 SynthWindow80\_generated 的调用。 | 已注释 | — |
| [0x309a0](0x309a0.c) | `lib_avctp_controller_get_supported_events` | 通过过程链接表转发对 lib\_avctp\_controller\_get\_supported\_events 的调用。 | 已注释 | — |
| [0x309ac](0x309ac.c) | `<EXTERNAL>::pow` | 通过过程链接表转发对 pow 的调用。 | 已注释 | — |
| [0x309bc](0x309bc.c) | `bw_debug` | 通过过程链接表转发对 bw\_debug 的调用。 | 已注释 | — |
| [0x309c8](0x309c8.c) | `AT_INDICATE_INIT_COMPLETE` | 通过过程链接表转发对 AT\_INDICATE\_INIT\_COMPLETE 的调用。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x309d4](0x309d4.c) | `btstack_hid_get_report_size_for_id` | 通过过程链接表转发对 btstack\_hid\_get\_report\_size\_for\_id 的调用。 | 已注释 | — |
| [0x309e0](0x309e0.c) | `<EXTERNAL>::tolower` | 通过过程链接表转发对 tolower 的调用。 | 已注释 | — |
| [0x309ec](0x309ec.c) | `AT_INDICATE_A2DP_CODEC_INFO` | 通过过程链接表转发对 AT\_INDICATE\_A2DP\_CODEC\_INFO 的调用。 | 已注释 | — |
| [0x309f8](0x309f8.c) | `<EXTERNAL>::fchmod` | 通过过程链接表转发对 fchmod 的调用。 | 已注释 | — |
| [0x30a04](0x30a04.c) | `lib_hid_device_unregister_service` | 通过过程链接表转发对 lib\_hid\_device\_unregister\_service 的调用。 | 已注释 | — |
| [0x30a10](0x30a10.c) | `phonebook_db_save_entries` | 通过过程链接表转发对 phonebook\_db\_save\_entries 的调用。 | 已注释 | — |
| [0x30a1c](0x30a1c.c) | `hfp_parameter_type` | 通过过程链接表转发对 hfp\_parameter\_type 的调用。 | 已注释 | — |
| [0x30a28](0x30a28.c) | `WebRtcSpl_MemSetW16` | 通过过程链接表转发对 WebRtcSpl\_MemSetW16 的调用。 | 已注释 | — |
| [0x30a34](0x30a34.c) | `lib_pbap_lookup_by_number` | 通过过程链接表转发对 lib\_pbap\_lookup\_by\_number 的调用。 | 已注释 | — |
| [0x30a40](0x30a40.c) | `a2dp_codec_handle_cap` | 通过过程链接表转发对 a2dp\_codec\_handle\_cap 的调用。 | 已注释 | — |
| [0x30a4c](0x30a4c.c) | `parse_config_file` | 通过过程链接表转发对 parse\_config\_file 的调用。 | 已注释 | — |
| [0x30a5c](0x30a5c.c) | `big_endian_read_16` | 通过过程链接表转发对 big\_endian\_read\_16 的调用。 | 已注释 | — |
| [0x30a88](0x30a88.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x30a94](0x30a94.c) | `spp_get_mtu` | 通过过程链接表转发对 spp\_get\_mtu 的调用。 | 已注释 | — |
| [0x30aa0](0x30aa0.c) | `WebRtc_FreeBinaryDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_FreeBinaryDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x30aac](0x30aac.c) | `WebRtcSpl_32khzTo22khzIntToInt` | 通过过程链接表转发对 WebRtcSpl\_32khzTo22khzIntToInt 的调用。 | 已注释 | — |
| [0x30ab8](0x30ab8.c) | `hci_get_h5_transport_instance` | 通过过程链接表转发对 hci\_get\_h5\_transport\_instance 的调用。 | 已注释 | — |
| [0x30ac4](0x30ac4.c) | `WebRtcAec_InitAec` | 通过过程链接表转发对 WebRtcAec\_InitAec 的调用。 | 已注释 | — |
| [0x30ad0](0x30ad0.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x30adc](0x30adc.c) | `lib_pbap_client_connect` | 通过过程链接表转发对 lib\_pbap\_client\_connect 的调用。 | 已注释 | — |
| [0x30aec](0x30aec.c) | `goep_client_request_can_send_now` | 通过过程链接表转发对 goep\_client\_request\_can\_send\_now 的调用。 | 已注释 | — |
| [0x30af8](0x30af8.c) | `lib_gatt_client_write_using_handle` | 通过过程链接表转发对 lib\_gatt\_client\_write\_using\_handle 的调用。 | 已注释 | — |
| [0x30b04](0x30b04.c) | `config_read_tag` | 通过过程链接表转发对 config\_read\_tag 的调用。 | 已注释 | — |
| [0x30b10](0x30b10.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x30b1c](0x30b1c.c) | `btAPI_HID_SendReport` | 通过过程链接表转发对 btAPI\_HID\_SendReport 的调用。 | 已注释 | — |
| [0x30b28](0x30b28.c) | `little_endian_read_32` | 通过过程链接表转发对 little\_endian\_read\_32 的调用。 | 已注释 | — |
| [0x30b34](0x30b34.c) | `lib_gap_refresh_local_device_name` | 通过过程链接表转发对 lib\_gap\_refresh\_local\_device\_name 的调用。 | 已注释 | — |
| [0x30b40](0x30b40.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x30b4c](0x30b4c.c) | `obex_iterator_get_data` | 通过过程链接表转发对 obex\_iterator\_get\_data 的调用。 | 已注释 | — |
| [0x30b58](0x30b58.c) | `app_set_transport_mode` | 通过过程链接表转发对 app\_set\_transport\_mode 的调用。 | 已注释 | — |
| [0x30b64](0x30b64.c) | `WebRtc_DelayEstimatorProcessFloat` | 通过过程链接表转发对 WebRtc\_DelayEstimatorProcessFloat 的调用。 | 已注释 | — |
| [0x30b70](0x30b70.c) | `pbapc_save_photo` | 通过过程链接表转发对 pbapc\_save\_photo 的调用。 | 已注释 | — |
| [0x30b7c](0x30b7c.c) | `hfp_sink_get_aud_state` | 通过过程链接表转发对 hfp\_sink\_get\_aud\_state 的调用。 | 已注释 | — |
| [0x30b88](0x30b88.c) | `AT_INDICATE_CONN_NR` | 通过过程链接表转发对 AT\_INDICATE\_CONN\_NR 的调用。 | 已注释 | — |
| [0x30b94](0x30b94.c) | `l2cap_can_send_prepared_packet_now` | 通过过程链接表转发对 l2cap\_can\_send\_prepared\_packet\_now 的调用。 | 已注释 | — |
| [0x30ba0](0x30ba0.c) | `spp_evt_callback` | 通过过程链接表转发对 spp\_evt\_callback 的调用。 | 已注释 | — |
| [0x30bac](0x30bac.c) | `btstack_hid_report_id_declared` | 通过过程链接表转发对 btstack\_hid\_report\_id\_declared 的调用。 | 已注释 | — |
| [0x30bb8](0x30bb8.c) | `app_update_profile_state` | 通过过程链接表转发对 app\_update\_profile\_state 的调用。 | 已注释 | — |
| [0x30bc4](0x30bc4.c) | `l2cap_create_ertm_channel` | 通过过程链接表转发对 l2cap\_create\_ertm\_channel 的调用。 | 已注释 | — |
| [0x30bd0](0x30bd0.c) | `WebRtcVad_ValidRateAndFrameLength` | 通过过程链接表转发对 WebRtcVad\_ValidRateAndFrameLength 的调用。 | 已注释 | — |
| [0x30bdc](0x30bdc.c) | `hci_max_acl_data_packet_length` | 通过过程链接表转发对 hci\_max\_acl\_data\_packet\_length 的调用。 | 已注释 | — |
| [0x30be8](0x30be8.c) | `iap_evt_callback` | 通过过程链接表转发对 iap\_evt\_callback 的调用。 | 已注释 | — |
| [0x30bf4](0x30bf4.c) | `lib_avrcp_controller_set_repeat_mode` | 通过过程链接表转发对 lib\_avrcp\_controller\_set\_repeat\_mode 的调用。 | 已注释 | — |
| [0x30c00](0x30c00.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x30c1c](0x30c1c.c) | `hci_drop_link_key_for_bd_addr` | 通过过程链接表转发对 hci\_drop\_link\_key\_for\_bd\_addr 的调用。 | 已注释 | — |
| [0x30c28](0x30c28.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x30c34](0x30c34.c) | `command_line_init` | 通过过程链接表转发对 command\_line\_init 的调用。 | 已注释 | — |
| [0x30c40](0x30c40.c) | `avrcp_ct_get_connected_device` | 通过过程链接表转发对 avrcp\_ct\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x30c4c](0x30c4c.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x30c58](0x30c58.c) | `hci_ssp_supported_on_both_sides` | 通过过程链接表转发对 hci\_ssp\_supported\_on\_both\_sides 的调用。 | 已注释 | — |
| [0x30c64](0x30c64.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x30c74](0x30c74.c) | `btAPI_A2DP_SNK_Disconnect` | 通过过程链接表转发对 btAPI\_A2DP\_SNK\_Disconnect 的调用。 | 已注释 | — |
| [0x30c84](0x30c84.c) | `browsing_set_state` | 通过过程链接表转发对 browsing\_set\_state 的调用。 | 已注释 | — |
| [0x30c90](0x30c90.c) | `app_handle_inquiry_scan_result` | 通过过程链接表转发对 app\_handle\_inquiry\_scan\_result 的调用。 | 已注释 | — |
| [0x30ca0](0x30ca0.c) | `lib_gap_connectable_control` | 通过过程链接表转发对 lib\_gap\_connectable\_control 的调用。 | 已注释 | — |
| [0x30ccc](0x30ccc.c) | `hci_init` | 通过过程链接表转发对 hci\_init 的调用。 | 已注释 | — |
| [0x30cd8](0x30cd8.c) | `de_state_init` | 通过过程链接表转发对 de\_state\_init 的调用。 | 已注释 | — |
| [0x30ce4](0x30ce4.c) | `WebRtcSpl_LPBy2IntToInt` | 通过过程链接表转发对 WebRtcSpl\_LPBy2IntToInt 的调用。 | 已注释 | — |
| [0x30cf0](0x30cf0.c) | `MMU_Init` | 通过过程链接表转发对 MMU\_Init 的调用。 | 已注释 | — |
| [0x30cfc](0x30cfc.c) | `bt_disc_socket` | 通过过程链接表转发对 bt\_disc\_socket 的调用。 | 已注释 | — |
| [0x30d08](0x30d08.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x30d14](0x30d14.c) | `MMU_Info` | 通过过程链接表转发对 MMU\_Info 的调用。 | 已注释 | — |
| [0x30d34](0x30d34.c) | `lib_hci_request_send_vendor_cmd` | 通过过程链接表转发对 lib\_hci\_request\_send\_vendor\_cmd 的调用。 | 已注释 | — |
| [0x30d40](0x30d40.c) | `WebRtcAec_SetSystemDelay` | 通过过程链接表转发对 WebRtcAec\_SetSystemDelay 的调用。 | 已注释 | — |
| [0x30d50](0x30d50.c) | `gatt_client_read_characteristic_descriptor_using_descriptor_handle` | 通过过程链接表转发对 gatt\_client\_read\_characteristic\_descriptor\_using\_descriptor\_handle 的调用。 | 已注释 | — |
| [0x30d60](0x30d60.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x30d84](0x30d84.c) | `FUN_00030d84` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30db0](0x30db0.c) | `FUN_00030db0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30de4](0x30de4.c) | `_FINI_0` | ELF 退出清理，0xd80c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x30c00 调用 \_\_cxa\_finalize，再调用 0x30d84 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x30e24](0x30e24.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30e28](0x30e28.c) | `HAL_Delay_Ms` | 将调用转交给 usleep。 | 已注释 | — |
| [0x30e34](0x30e34.c) | `HAL_Delay_Us` | 调用 usleep 并返回其结果。 | 已注释 | — |
| [0x30e38](0x30e38.c) | `HAL_System_Reset` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x30e68](0x30e68.c) | `HAL_Console_SendBytes` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00030e74） .text Thumb，入口 ldr r3, \[pc, #0xc\]。核对间接跳转目标及返回寄存器 |
| [0x30e80](0x30e80.c) | `HAL_Console_SendString` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x30eac](0x30eac.c) | `HAL_HUART_Init` | 功能未能确认；可见对 get\_host\_control\_instance 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00030ecc） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x30ed8](0x30ed8.c) | `HAL_BTCHIP_Enable` | 功能未能确认；可见对 HAL\_Delay\_Ms、bt\_chipset\_detect 的调用。 | 待确认 | — |
| [0x30f10](0x30f10.c) | `HAL_Init` | 功能未能确认；可见对 hal\_get\_nvm\_instance、HAL\_Delay\_Ms 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00030f58） .text Thumb，入口 ldr r3, \[pc, #0x48\]。核对间接跳转目标及返回寄存器 |
| [0x31030](0x31030.c) | `FUN_00031030` | 功能未能确认；可见对 tcgetattr、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x31264](0x31264.c) | `FUN_00031264` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x31428](0x31428.c) | `FUN_00031428` | 功能未能确认；可见对 clock\_gettime、bw\_debug 的调用。 | 待确认 | — |
| [0x31494](0x31494.c) | `FUN_00031494` | 功能未能确认；可见对 get\_global\_config、bw\_debug 的调用。 | 待确认 | — |
| [0x31680](0x31680.c) | `uart_xfer_recv` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x317bc](0x317bc.c) | `host_control_uart_open_prepare` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x31a10](0x31a10.c) | `bt_chipset_detect` | 功能未能确认；可见对 HAL\_Delay\_Ms、get\_global\_config 的调用。 | 待确认 | — |
| [0x31bdc](0x31bdc.c) | `get_host_control_instance` | 读取 host\_control\_instance。 | 已注释 | — |
| [0x31be8](0x31be8.c) | `get_bt_chipset_uart_instance` | 读取 bt\_chipset\_uart\_instance。 | 已注释 | — |
| [0x31bf4](0x31bf4.c) | `FUN_00031bf4` | 功能未能确认；可见对 bw\_debug、bt\_gpio\_ctl 的调用。 | 待确认 | — |
| [0x31c24](0x31c24.c) | `FUN_00031c24` | 功能未能确认；可见对 bw\_debug、bt\_gpio\_ctl 的调用。 | 待确认 | — |
| [0x31c54](0x31c54.c) | `FUN_00031c54` | 功能未能确认；可见对 get\_global\_config、strcmp 的调用。 | 待确认 | — |
| [0x321ac](0x321ac.c) | `hal_get_bpio_instance` | 功能未能确认；可见对 get\_global\_config 的调用。 | 待确认 | — |
| [0x321c4](0x321c4.c) | `FUN_000321c4` | 功能未能确认；可见对 access、fopen 的调用。 | 待确认 | — |
| [0x322b4](0x322b4.c) | `FUN_000322b4` | 功能未能确认；可见对 fopen、bw\_debug 的调用。 | 待确认 | — |
| [0x32350](0x32350.c) | `FUN_00032350` | 功能未能确认；可见对 bw\_debug、mem\_is\_zero 的调用。 | 待确认 | — |
| [0x32508](0x32508.c) | `FUN_00032508` | 功能未能确认；可见对 crc16\_ccitt\_false、fopen 的调用。 | 待确认 | — |
| [0x325b0](0x325b0.c) | `FUN_000325b0` | 功能未能确认；可见对 get\_global\_config、strcpy 的调用。 | 待确认 | — |
| [0x32abc](0x32abc.c) | `nvm_update_bd_addr` | 功能未能确认；可见对 mem\_is\_zero、memcmp 的调用。 | 待确认 | — |
| [0x32b20](0x32b20.c) | `hal_get_nvm_instance` | 功能未能确认。 | 待确认 | — |
| [0x32b58](0x32b58.c) | `FUN_00032b58` | 功能未能确认；可见对 pthread\_self、bw\_debug 的调用。 | 待确认 | — |
| [0x32c48](0x32c48.c) | `FUN_00032c48` | 功能未能确认；可见对 pthread\_self、bw\_debug 的调用。 | 待确认 | — |
| [0x32ea4](0x32ea4.c) | `FUN_00032ea4` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x32f6c](0x32f6c.c) | `FUN_00032f6c` | 功能未能确认；可见对 pthread\_self、bw\_debug 的调用。 | 待确认 | — |
| [0x33150](0x33150.c) | `FUN_00033150` | 功能未能确认；可见对 bw\_debug、get\_global\_config 的调用。 | 待确认 | — |
| [0x33300](0x33300.c) | `FUN_00033300` | 功能未能确认；可见对 pthread\_self、bw\_debug 的调用。 | 待确认 | — |
| [0x33630](0x33630.c) | `FUN_00033630` | 功能未能确认；可见对 bw\_debug、pthread\_attr\_init 的调用。 | 待确认 | — |
| [0x33a14](0x33a14.c) | `FUN_00033a14` | 功能未能确认；可见对 pthread\_self、bw\_debug 的调用。 | 待确认 | — |
| [0x34290](0x34290.c) | `aud_sco_push_pcm_data` | 功能未能确认；可见对 get\_fifo\_instance、little\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x3437c](0x3437c.c) | `aud_sco_pop_pcm_data` | 功能未能确认；可见对 get\_fifo\_instance、little\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x34430](0x34430.c) | `get_audio_control_instance` | 读取 audio\_control\_instance。 | 已注释 | — |
| [0x34478](0x34478.c) | `BTSrv_regBTServiceCallback` | 功能未能确认；可见对 init\_global\_config、bw\_debug 的调用。 | 待确认 | — |
| [0x344b8](0x344b8.c) | `BTSrv_regBTConnectionCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x344f0](0x344f0.c) | `BTSrv_unregBTServiceCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34524](0x34524.c) | `BTSrv_unregBTConnectionCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34558](0x34558.c) | `BTSrv_initBTService` | 功能未能确认；可见对 bw\_debug、start\_main 的调用。 | 待确认 | — |
| [0x3465c](0x3465c.c) | `BTSrv_deinitBTService` | 功能未能确认；可见对 bw\_debug、stop\_main 的调用。 | 待确认 | — |
| [0x34698](0x34698.c) | `BTSrv_enable` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x346f4](0x346f4.c) | `BTSrv_enable_ex` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34718](0x34718.c) | `BTSrv_disable` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x34750](0x34750.c) | `BTSrv_isEnabled` | 功能未能确认；可见对 app\_get\_pwr\_schedule、app\_is\_powered\_on 的调用。 | 待确认 | — |
| [0x347d8](0x347d8.c) | `BTSrv_startAutoConnection` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x34810](0x34810.c) | `BTSrv_startAutoConnectionAddr` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34834](0x34834.c) | `BTSrv_stopAutoConnection` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x3486c](0x3486c.c) | `BTSrv_setDropAutoConnectionSwitch` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34890](0x34890.c) | `BTSrv_setScanMode` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x348b4](0x348b4.c) | `BTSrv_getScanMode` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34914](0x34914.c) | `BTSrv_isDiscovering` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34950](0x34950.c) | `BTSrv_cancelDiscovery` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x34988](0x34988.c) | `BTSrv_startDiscovery` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x349c0](0x349c0.c) | `BTSrv_getState` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34a24](0x34a24.c) | `BTSrv_getRemoteDevicesNum` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34a60](0x34a60.c) | `BTSrv_getRemoteDevice` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x34c5c](0x34c5c.c) | `BTSrv_getRemoteDeviceByIndex` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34cd0](0x34cd0.c) | `BTSrv_createBond` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x34d18](0x34d18.c) | `BTSrv_getBondedDevicesNum` | 功能未能确认；可见对 app\_count\_paired\_device、bw\_debug 的调用。 | 待确认 | — |
| [0x34d44](0x34d44.c) | `BTSrv_getBondedDeviceByIndex` | 功能未能确认；可见对 bw\_debug、app\_count\_paired\_device 的调用。 | 待确认 | — |
| [0x34e54](0x34e54.c) | `BTSrv_setBondedDeviceSortByIndex` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34e78](0x34e78.c) | `BTSrv_setBondedDevice` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x34e9c](0x34e9c.c) | `BTSrv_getDeviceState` | 功能未能确认；可见对 app\_check\_paired\_device\_of\_addr、lib\_gap\_get\_connection\_state 的调用。 | 待确认 | — |
| [0x34f68](0x34f68.c) | `BTSrv_getLocalBtName` | 功能未能确认；可见对 bw\_debug、app\_get\_database 的调用。 | 待确认 | — |
| [0x34fbc](0x34fbc.c) | `BTSrv_setLocalBtName` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x35010](0x35010.c) | `BTSrv_getLocalBtAddr` | 功能未能确认；可见对 app\_get\_database、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x3504c](0x3504c.c) | `BTSrv_setLocalBtAddr` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35070](0x35070.c) | `BTSrv_setLocalPin` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x350a4](0x350a4.c) | `BTSrv_getLocalPin` | 功能未能确认；可见对 bw\_debug、app\_get\_database 的调用。 | 待确认 | — |
| [0x350f8](0x350f8.c) | `BTSrv_getDiscoverableTimeout` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35120](0x35120.c) | `BTSrv_setDiscoverableTimeout` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35144](0x35144.c) | `BTSrv_isScoAudioOn` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_aud\_state 的调用。 | 待确认 | — |
| [0x35178](0x35178.c) | `BTSrv_isA2dpInOn` | 功能未能确认；可见对 bw\_debug、a2dp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x351b0](0x351b0.c) | `BTSrv_isA2dpOutOn` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x351d8](0x351d8.c) | `BTSrv_removeBond` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x35220](0x35220.c) | `BTSrv_setPinReply` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x35268](0x35268.c) | `BTSrv_setPairingConfirmation` | 功能未能确认；可见对 bw\_debug、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x352b8](0x352b8.c) | `BTSrv_setPairMode` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x352dc](0x352dc.c) | `BTSrv_connect` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x3538c](0x3538c.c) | `BTSrv_disconnect` | 功能未能确认；可见对 iap\_get\_state、spp\_get\_state 的调用。 | 待确认 | — |
| [0x35510](0x35510.c) | `BTSrv_getConnectionState` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x35614](0x35614.c) | `BTSrv_setDenyConnection` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x35644](0x35644.c) | `BTSrv_clearDenyConnection` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x3566c](0x3566c.c) | `BTSrv_userReset` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x356a0](0x356a0.c) | `BTSrv_factoryReset` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x356d4](0x356d4.c) | `BTSrv_setDutMode` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x356f8](0x356f8.c) | `BTSrv_setLocalUuid` | 功能未能确认；可见对 bw\_debug、hexdump 的调用。 | 待确认 | — |
| [0x35730](0x35730.c) | `BTSrv_getDeviceUuid` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x35964](0x35964.c) | `BTSrv_getVersion` | 功能未能确认；可见对 bw\_debug、get\_global\_config 的调用。 | 待确认 | — |
| [0x359d4](0x359d4.c) | `BTSrv_regSdpRfcommUuid` | 功能未能确认；可见对 bw\_debug、hexdump 的调用。 | 待确认 | — |
| [0x35a30](0x35a30.c) | `BTSrv_unregSdpRfcommUuid` | 功能未能确认；可见对 bw\_debug、hexdump 的调用。 | 待确认 | — |
| [0x35a8c](0x35a8c.c) | `BTSrv_GattregGattUuid` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35ab0](0x35ab0.c) | `BTSrv_GattunregGattUuid` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35ad4](0x35ad4.c) | `BTSrv_GattaddPrimaryService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35af8](0x35af8.c) | `BTSrv_GattaddCharacService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35b1c](0x35b1c.c) | `BTSrv_GattaddDescripService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35b40](0x35b40.c) | `BTSrv_GattaddAllService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35b64](0x35b64.c) | `BTSrv_GattWriteData` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35b88](0x35b88.c) | `BTSrv_GattDisconnect` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35bac](0x35bac.c) | `BTSrv_GattSetEventMask` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35bd0](0x35bd0.c) | `BTModeMgr_setHop` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35bf4](0x35bf4.c) | `BTModeMgr_setEdrMode` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35c18](0x35c18.c) | `BTModeMgr_setTransMode` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35c3c](0x35c3c.c) | `BTModeMgr_sendPackagedCmd` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35c60](0x35c60.c) | `BTModeMgr_txInit` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35c84](0x35c84.c) | `BTModeMgr_rxInit` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35ca8](0x35ca8.c) | `BTModeMgr_setDataPattern` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35ccc](0x35ccc.c) | `BTModeMgr_setTxPackageType` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35cf0](0x35cf0.c) | `BTModeMgr_reset` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35d14](0x35d14.c) | `BTModeMgr_vcoInit` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35d38](0x35d38.c) | `BTModeMgr_vcoSwitchHop` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35d5c](0x35d5c.c) | `BTModeMgr_setTxPowerLeavel` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35d80](0x35d80.c) | `BTModeMgr_pcInit` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35da4](0x35da4.c) | `BTModeMgr_outTest` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35dc8](0x35dc8.c) | `BTModeMgr_setPowerLevel` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35dec](0x35dec.c) | `BTModeMgr_micLoopback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35e10](0x35e10.c) | `BTSrv_getLocalOobData` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35e34](0x35e34.c) | `BTSrv_GetPhoneCurrentTime` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35e58](0x35e58.c) | `BTSrv_GetPhoneRssiValue` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x35e7c](0x35e7c.c) | `FUN_00035e7c` | 功能未能确认；可见对 select、read 的调用。 | 待确认 | — |
| [0x35f24](0x35f24.c) | `bt_serial_write` | 功能未能确认；可见对 strlen、write 的调用。 | 待确认 | — |
| [0x35f74](0x35f74.c) | `send_at_cmd` | 发送 at\_cmd。 | 已注释 | — |
| [0x36020](0x36020.c) | `bt_serial_close` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x36040](0x36040.c) | `bt_serial_open` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x36230](0x36230.c) | `BTHidMgr_regDesc` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36254](0x36254.c) | `BTHidMgr_unregDesc` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36278](0x36278.c) | `BTHidMgr_regHidDataCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3629c](0x3629c.c) | `BTHidMgr_unregHidDataCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x362c0](0x362c0.c) | `BTHidMgr_sendHidData` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36400](0x36400.c) | `BTPhoneMgr_BTPhone_regPhoneCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36468](0x36468.c) | `BTPhoneMgr_BTPhone_regPhoneDataCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x364d0](0x364d0.c) | `BTPhoneMgr_BTPhone_unregPhoneCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36538](0x36538.c) | `BTPhoneMgr_BTPhone_unregPhoneDataCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x365a0](0x365a0.c) | `BTPhoneMgr_dumpPhone` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x365c4](0x365c4.c) | `BTPhoneMgr_isCallProgressing` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x365fc](0x365fc.c) | `BTPhoneMgr_isPhonebookDownloading` | 功能未能确认；可见对 pbapc\_is\_phonebook\_downloading、bw\_debug 的调用。 | 待确认 | — |
| [0x3662c](0x3662c.c) | `BTPhoneMgr_isHistoryDownloading` | 功能未能确认；可见对 pbapc\_is\_callhistory\_downloading、bw\_debug 的调用。 | 待确认 | — |
| [0x3665c](0x3665c.c) | `BTPhoneMgr_getIncomingCallPhone` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x366a8](0x366a8.c) | `BTPhoneMgr_getOutgoingCallPhone` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x366f4](0x366f4.c) | `BTPhoneMgr_getProgressCallPhone` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x36740](0x36740.c) | `BTPhoneMgr_getIncomingCallNum` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x36798](0x36798.c) | `BTPhoneMgr_getOutgoingCallNum` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x367f0](0x367f0.c) | `BTPhoneMgr_BTPhone_getScoSamplingRate` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3681c](0x3681c.c) | `BTPhoneMgr_BTPhone_getVRStatus` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36848](0x36848.c) | `BTPhoneMgr_BTPhone_dial` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36884](0x36884.c) | `BTPhoneMgr_BTPhone_PressDtmf` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x368c4](0x368c4.c) | `BTPhoneMgr_BTPhone_acceptCall` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x368f8](0x368f8.c) | `BTPhoneMgr_BTPhone_rejectCall` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x3692c](0x3692c.c) | `BTPhoneMgr_BTPhone_hangupCall` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36960](0x36960.c) | `BTPhoneMgr_BTPhone_holdCall` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36998](0x36998.c) | `BTPhoneMgr_BTPhone_activateVoiceRecognition` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x369d0](0x369d0.c) | `BTPhoneMgr_BTPhone_deactivateVoiceRecognition` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36a08](0x36a08.c) | `BTPhoneMgr_BTPhone_toggleHandsfree` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36a40](0x36a40.c) | `BTPhoneMgr_allowHfpAudio` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36a78](0x36a78.c) | `BTPhoneMgr_disallowHfpAudio` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36ab0](0x36ab0.c) | `BTPhoneMgr_BTPhone_getProgressingCall` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_clcc\_info 的调用。 | 待确认 | — |
| [0x36abc](0x36abc.c) | `BTPhoneMgr_BTPhone_getHoldCall` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_clcc\_info 的调用。 | 待确认 | — |
| [0x36ac8](0x36ac8.c) | `BTPhoneMgr_BTPhone_getIncomingCall` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_clcc\_info 的调用。 | 待确认 | — |
| [0x36ad4](0x36ad4.c) | `BTPhoneMgr_BTPhone_getOutgoingCall` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_clcc\_info 的调用。 | 待确认 | — |
| [0x36ae0](0x36ae0.c) | `BTPhoneMgr_muteMic` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36b20](0x36b20.c) | `BTPhoneMgr_isMicMute` | 功能未能确认；可见对 hfp\_sink\_mic\_is\_muted、bw\_debug 的调用。 | 待确认 | — |
| [0x36b50](0x36b50.c) | `BTPhoneMgr_setRingtonePath` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36b74](0x36b74.c) | `BTPhoneMgr_clearRingtone` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36b98](0x36b98.c) | `BTPhoneMgr_setPlayRingtoneMode` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36bbc](0x36bbc.c) | `BTPhoneMgr_setSpkVol` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36c18](0x36c18.c) | `BTPhoneMgr_getPhoneLocalNumber` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36c3c](0x36c3c.c) | `BTPhoneMgr_SendATCmd_ClCC` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36c60](0x36c60.c) | `BTPhoneMgr_SendATCmd_ATA` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36c84](0x36c84.c) | `BTPhoneMgr_SendATCmd_CHUP` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36ca8](0x36ca8.c) | `BTPhoneMgr_SendATCmd_CHLD` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36ccc](0x36ccc.c) | `BTPhoneMgr_SendATCmd_ATD` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36cf0](0x36cf0.c) | `BTPhoneMgr_SendATCmd_BLDN` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36d14](0x36d14.c) | `BTPhoneMgr_SendATCmd_VTS` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36d38](0x36d38.c) | `BTPhoneMgr_SendATCmd_BVRA` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36d5c](0x36d5c.c) | `BTPhoneMgr_BTPhone_AG_connectHF` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36d80](0x36d80.c) | `BTPhoneMgr_BTPhone_AG_disconnectHF` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36da4](0x36da4.c) | `BTPhoneMgr_BTPhone_AG_setupScoConnection` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36dc8](0x36dc8.c) | `BTPhoneMgr_BTPhone_AG_releaseScoConnection` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36dec](0x36dec.c) | `BTPhoneMgr_BTPhonebook_regPhonebookCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36e54](0x36e54.c) | `BTPhoneMgr_BTPhonebook_unregPhonebookCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x36ebc](0x36ebc.c) | `BTPhoneMgr_BTPhonebook_loadHistoryLogData` | 功能未能确认；可见对 bd\_addr\_reverse\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x36f7c](0x36f7c.c) | `BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36fbc](0x36fbc.c) | `BTPhoneMgr_BTPhonebook_cancelReloadPhonebook` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x36ff0](0x36ff0.c) | `BTPhoneMgr_BTPhonebook_PullVcardList` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37014](0x37014.c) | `BTPhoneMgr_pbap_test_init` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37038](0x37038.c) | `BTPhoneMgr_pbap_test_deinit` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3705c](0x3705c.c) | `BTPhoneMgr_pbap_test_connect` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37080](0x37080.c) | `BTPhoneMgr_pbap_test_disconnect` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x370a4](0x370a4.c) | `BTPhoneMgr_pbap_test_getPhoneBook` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x370c8](0x370c8.c) | `BTPhoneMgr_pbap_test_setFeature` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x370ec](0x370ec.c) | `BTRfcommMgr_regRfcommCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37124](0x37124.c) | `BTRfcommMgr_unregRfcommCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37160](0x37160.c) | `BTRfcommMgr_regService` | 功能未能确认；可见对 bw\_debug、hexdump 的调用。 | 待确认 | — |
| [0x37194](0x37194.c) | `BTRfcommMgr_unregService` | 功能未能确认；可见对 bw\_debug、hexdump 的调用。 | 待确认 | — |
| [0x371c8](0x371c8.c) | `BTRfcommMgr_sendData` | 功能未能确认；可见对 bw\_debug、get\_fifo\_instance 的调用。 | 待确认 | — |
| [0x372b0](0x372b0.c) | `BTRfcommMgr_connect` | 功能未能确认；可见对 bw\_debug、hexdump 的调用。 | 待确认 | — |
| [0x37334](0x37334.c) | `BTRfcommMgr_disconnect` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x373e4](0x373e4.c) | `BTRfcommMgr_connectService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37408](0x37408.c) | `BTRfcommMgr_disconnectService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3742c](0x3742c.c) | `BTAudioMgr_regAudioCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37480](0x37480.c) | `BTAudioMgr_unregAudioCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x374b4](0x374b4.c) | `BTAudioMgr_enableA2DPFeature` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x374d8](0x374d8.c) | `BTAudioMgr_allowAudioIn` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x3751c](0x3751c.c) | `BTAudioMgr_disallowAudioIn` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x37560](0x37560.c) | `BTAudioMgr_getAudioStatus` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x37594](0x37594.c) | `BTAudioMgr_isDeviceAudioOccupied` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x375c8](0x375c8.c) | `BTAudioMgr_getA2dpSampleRate` | 功能未能确认；可见对 bw\_debug、a2dp\_sink\_get\_samplerate 的调用。 | 待确认 | — |
| [0x37614](0x37614.c) | `BTAudioMgr_isAvrcp14BrowsingChanelSupported` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3763c](0x3763c.c) | `BTAudioMgr_getAvrcpVersion` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37668](0x37668.c) | `BTAudioMgr_listPlayerSettingValidValues` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3768c](0x3768c.c) | `BTAudioMgr_SetAVRCPCoverPath` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x376b0](0x376b0.c) | `BTAudioMgr_enableAudioCodecAAC` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x376d4](0x376d4.c) | `BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand` | 功能未能确认；可见对 bw\_debug、hid\_kbd\_get\_state 的调用。 | 待确认 | — |
| [0x3785c](0x3785c.c) | `BTAudioMgr_SendCmd_getAvrcpPlayStatus` | 功能未能确认；可见对 avrcp\_ct\_get\_playback\_state、bw\_debug 的调用。 | 待确认 | — |
| [0x37884](0x37884.c) | `BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x378a8](0x378a8.c) | `BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x378cc](0x378cc.c) | `BTAudioMgr_SendCmd_getAvrcpMusicInfo` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x37900](0x37900.c) | `BTAudioMgr_SendCmd_doNextGroup` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37924](0x37924.c) | `BTAudioMgr_SendCmd_doPreviousGroup` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37948](0x37948.c) | `BTAudioMgr_SendCmd_getPlayerInfo` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3796c](0x3796c.c) | `BTAudioMgr_SendCmd_setCurrentPlayer` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37990](0x37990.c) | `BTAudioMgr_SendCmd_doFolderUp` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x379b4](0x379b4.c) | `BTAudioMgr_SendCmd_doFolderDown` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x379d8](0x379d8.c) | `BTAudioMgr_SendCmd_getFolderInfo` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x379fc](0x379fc.c) | `BTAudioMgr_SendCmd_doPlayMedia` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37a20](0x37a20.c) | `BTAudioMgr_SendCmd_doAddMediaToNowPlayingList` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37a44](0x37a44.c) | `BTAudioMgr_SendCmd_doSearchSong` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37a68](0x37a68.c) | `BTAudioMgr_SendCmd_getNowPlayingInfo` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37a8c](0x37a8c.c) | `BTAudioMgr_SendCmd_setAbsoluteVolume` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37ab0](0x37ab0.c) | `BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged` | 功能未能确认；可见对 bw\_debug、hid\_kbd\_get\_state 的调用。 | 待确认 | — |
| [0x37b44](0x37b44.c) | `BtExtra_SetAudioOutputSource` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37b68](0x37b68.c) | `BTAudioMgr_AvdtpOutput` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37b8c](0x37b8c.c) | `BTAudioMgr_ServiceSearch` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37bb0](0x37bb0.c) | `BTSppMgr_regSppCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37be8](0x37be8.c) | `BTSppMgr_unregSppCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37c24](0x37c24.c) | `BTSppMgr_sendData` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37c48](0x37c48.c) | `BleMgr_regScanCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37c80](0x37c80.c) | `BleMgr_unregScanCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37cbc](0x37cbc.c) | `BleStartScan` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x37d10](0x37d10.c) | `BleStopScan` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x37d48](0x37d48.c) | `BleGattMgr_regGattCallback` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37d80](0x37d80.c) | `BleGattMgr_regGattUuid` | 功能未能确认；可见对 hex2str、bw\_debug 的调用。 | 待确认 | — |
| [0x37e00](0x37e00.c) | `BleGattMgr_unregGattUuid` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x37e24](0x37e24.c) | `BleGattMgr_StartDiscovery` | 功能未能确认；可见对 bw\_debug、app\_get\_state 的调用。 | 待确认 | — |
| [0x37ebc](0x37ebc.c) | `BleGattMgr_CancelDiscovery` | 功能未能确认；可见对 bw\_debug、app\_get\_state 的调用。 | 待确认 | — |
| [0x37f34](0x37f34.c) | `BleGattMgr_Connect` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x37f88](0x37f88.c) | `BleGattMgr_Disconnect` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x37fd0](0x37fd0.c) | `BleGattMgr_getConnectionState` | 功能未能确认；可见对 le\_central\_get\_state、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x38024](0x38024.c) | `BleGattMgr_WriteData` | 功能未能确认；可见对 bw\_debug、get\_fifo\_instance 的调用。 | 待确认 | — |
| [0x38174](0x38174.c) | `BleGattMgr_addPrimaryService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x381cc](0x381cc.c) | `BleGattMgr_addCharacService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38254](0x38254.c) | `BleGattMgr_addDescripService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x382dc](0x382dc.c) | `BleGattMgr_addAllService` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38300](0x38300.c) | `BleGattMgr_SetEventMask` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3832c](0x3832c.c) | `BleGattMgr_SetAdvertiseData` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38350](0x38350.c) | `BleGattMgr_SetAdvertiseParam` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38374](0x38374.c) | `BleGattMgr_SetAdvertiseStart` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38398](0x38398.c) | `BleGattMgr_SetAdvertiseStop` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x383bc](0x383bc.c) | `BleGattMgr_server_send_response` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x383e0](0x383e0.c) | `BleInit` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x383fc](0x383fc.c) | `BleDeinit` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38420](0x38420.c) | `BleSetParam` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38444](0x38444.c) | `BleGetAdvPower` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x38468](0x38468.c) | `process_data` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3850c](0x3850c.c) | `BleStartAdv` | 功能未能确认；可见对 bw\_debug、process\_data 的调用。 | 待确认 | — |
| [0x385c8](0x385c8.c) | `BleStartAdvEx` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x385ec](0x385ec.c) | `BleStopAdv` | 功能未能确认；可见对 bw\_debug、send\_at\_cmd 的调用。 | 待确认 | — |
| [0x38748](0x38748.c) | `app_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、app\_start\_watchdog 的调用。 | 待确认 | — |
| [0x388a8](0x388a8.c) | `app_reset_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、app\_stop\_watchdog 的调用。 | 待确认 | — |
| [0x389c0](0x389c0.c) | `app_update_profile_state` | 功能未能确认；可见对 app\_get\_profile\_indicate\_id、AT\_INDICATE\_STAT 的调用。 | 待确认 | — |
| [0x38a7c](0x38a7c.c) | `app_get_state` | 返回表达式 param\_1 &amp; theAPP.\_4\_2\_ 的值。 | 已注释 | — |
| [0x38a94](0x38a94.c) | `get_bt_nvm_database` | 将调用转交给 app\_get\_database，不传入参数。 | 已注释 | — |
| [0x38a98](0x38a98.c) | `FUN_00038a98` | 功能未能确认；可见对 hfp\_sink\_evt\_callback、a2dp\_sink\_evt\_callback 的调用。 | 待确认 | — |
| [0x392b0](0x392b0.c) | `start_main` | 启动 main。 | 已注释 | — |
| [0x39328](0x39328.c) | `stop_main` | 停止 main。 | 已注释 | — |
| [0x39354](0x39354.c) | `cmdPatternValid` | 功能未能确认。 | 待确认 | — |
| [0x3938c](0x3938c.c) | `cmdGetParameterLen` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x393b4](0x393b4.c) | `cmdGetSubParameter` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x3944c](0x3944c.c) | `parseAirCommandLine` | 解析 AirCommandLine。 | 已注释 | — |
| [0x3950c](0x3950c.c) | `parseUartCommandLine` | 解析 UartCommandLine。 | 已注释 | — |
| [0x3963c](0x3963c.c) | `CommandLine_Process` | 功能未能确认；可见对 get\_fifo\_instance、btMalloc 的调用。 | 待确认 | — |
| [0x397e4](0x397e4.c) | `command_line_init` | 功能未能确认；可见对 strlen、bw\_debug 的调用。 | 待确认 | — |
| [0x3997c](0x3997c.c) | `console_init` | 功能未能确认；可见对 get\_global\_config、strtol 的调用。 | 待确认 | — |
| [0x39a10](0x39a10.c) | `bt_disc_socket` | 功能未能确认；可见对 bw\_debug、close 的调用。 | 待确认 | — |
| [0x39a3c](0x39a3c.c) | `bt_accpet_socket` | 功能未能确认；可见对 accept、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x39aa0](0x39aa0.c) | `bt_create_socket` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x39d34](0x39d34.c) | `cmdA2dpQueryStatus` | 功能未能确认；可见对 a2dp\_sink\_get\_state、UPRINT 的调用。 | 待确认 | — |
| [0x39e4c](0x39e4c.c) | `cmdMACAddressSetting` | 功能未能确认；可见对 app\_get\_database、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x39ec4](0x39ec4.c) | `cmdLocalNameSetting` | 功能未能确认；可见对 app\_get\_database、UPRINT 的调用。 | 待确认 | — |
| [0x3a078](0x3a078.c) | `cmdHidQueryStatus` | 功能未能确认；可见对 hid\_kbd\_get\_state、UPRINT 的调用。 | 待确认 | — |
| [0x3a108](0x3a108.c) | `FUN_0003a108` | 功能未能确认；可见对 cmdGetSubParameter、str2dec 的调用。 | 待确认 | — |
| [0x3a570](0x3a570.c) | `FUN_0003a570` | 功能未能确认；可见对 str2hex、le\_peripheral\_set\_uuid 的调用。 | 待确认 | — |
| [0x3a8ec](0x3a8ec.c) | `cmdHFPConfigSetting` | 功能未能确认；可见对 UPRINT、str2dec 的调用。 | 待确认 | — |
| [0x3a954](0x3a954.c) | `FUN_0003a954` | 功能未能确认；可见对 UPRINT、str2dec 的调用。 | 待确认 | — |
| [0x3aab0](0x3aab0.c) | `cmdLocalPinSetting` | 功能未能确认；可见对 app\_get\_database、UPRINT 的调用。 | 待确认 | — |
| [0x3ab1c](0x3ab1c.c) | `FUN_0003ab1c` | 功能未能确认；可见对 bw\_debug、str2hex 的调用。 | 待确认 | — |
| [0x3b0c4](0x3b0c4.c) | `FUN_0003b0c4` | 功能未能确认；可见对 cmdGetParameterLen、cmdGetSubParameter 的调用。 | 待确认 | — |
| [0x3b1d4](0x3b1d4.c) | `FUN_0003b1d4` | 功能未能确认；可见对 str2hex、btAPI\_AVRCP\_CT\_BROWSING\_PlayItem 的调用。 | 待确认 | — |
| [0x3b27c](0x3b27c.c) | `FUN_0003b27c` | 功能未能确认；可见对 str2hex、app\_start\_connector 的调用。 | 待确认 | — |
| [0x3b578](0x3b578.c) | `FUN_0003b578` | 功能未能确认；可见对 is\_digital\_string、AT\_INDICATE\_HFP\_AT\_ACK 的调用。 | 待确认 | — |
| [0x3b5e0](0x3b5e0.c) | `FUN_0003b5e0` | 功能未能确认；可见对 btAPI\_HFP\_SNK\_Call\_Dial、memcpy 的调用。 | 待确认 | — |
| [0x3b6d8](0x3b6d8.c) | `FUN_0003b6d8` | 功能未能确认；可见对 str2hex、btAPI\_HID\_SendCommand 的调用。 | 待确认 | — |
| [0x3b6fc](0x3b6fc.c) | `FUN_0003b6fc` | 功能未能确认；可见对 cmdGetParameterLen、is\_digital\_string 的调用。 | 待确认 | — |
| [0x3b770](0x3b770.c) | `FUN_0003b770` | 功能未能确认；可见对 le\_central\_get\_remote\_addr、le\_central\_get\_state 的调用。 | 待确认 | — |
| [0x3b7ec](0x3b7ec.c) | `FUN_0003b7ec` | 功能未能确认；可见对 is\_hex\_string、nibble\_for\_char 的调用。 | 待确认 | — |
| [0x3b8e0](0x3b8e0.c) | `FUN_0003b8e0` | 功能未能确认；可见对 str2hex、cmdGetSubParameter 的调用。 | 待确认 | — |
| [0x3b92c](0x3b92c.c) | `FUN_0003b92c` | 功能未能确认；可见对 le\_peripheral\_send\_packet、is\_hex\_string 的调用。 | 待确认 | — |
| [0x3ba88](0x3ba88.c) | `FUN_0003ba88` | 功能未能确认；可见对 iap\_send\_data\_packet、cmdGetParameterLen 的调用。 | 待确认 | — |
| [0x3bb44](0x3bb44.c) | `FUN_0003bb44` | 功能未能确认；可见对 cmdGetParameterLen、is\_digital\_string 的调用。 | 待确认 | — |
| [0x3c12c](0x3c12c.c) | `FUN_0003c12c` | 功能未能确认；可见对 str2hex、cmdGetSubParameter 的调用。 | 待确认 | — |
| [0x3c178](0x3c178.c) | `FUN_0003c178` | 功能未能确认；可见对 app\_is\_powered\_on、app\_get\_state 的调用。 | 待确认 | — |
| [0x3c2a0](0x3c2a0.c) | `FUN_0003c2a0` | 功能未能确认；可见对 str2hex、cmdGetSubParameter 的调用。 | 待确认 | — |
| [0x3c5bc](0x3c5bc.c) | `AT_INDICATE` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x3c97c](0x3c97c.c) | `cmdQuerySWVer` | 功能未能确认；可见对 get\_global\_config、AT\_INDICATE 的调用。 | 待确认 | — |
| [0x3c9a8](0x3c9a8.c) | `cmdHFPQueryStatus` | 功能未能确认；可见对 UPRINT、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x3cb8c](0x3cb8c.c) | `AT_INDICATE_INIT_COMPLETE` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3cb90](0x3cb90.c) | `AT_INDICATE_THREAD_DEAD` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003cbe4） .text Thumb，入口 ldr r3, \[pc, #0x7c\]。核对间接跳转目标及返回寄存器 |
| [0x3cc50](0x3cc50.c) | `AT_INDICATE_STAT` | 功能未能确认；可见对 bw\_debug、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x3da28](0x3da28.c) | `FUN_0003da28` | 功能未能确认；可见对 bw\_debug、AT\_INDICATE 的调用。 | 待确认 | — |
| [0x3e324](0x3e324.c) | `AT_INDICATE_CONN_NR` | 功能未能确认；可见对 MessageCancel、MessageSendLater 的调用。 | 待确认 | — |
| [0x3e338](0x3e338.c) | `AT_INDICATE_ACL_STATUS` | 功能未能确认；可见对 reverse\_bd\_addr、bw\_debug 的调用。 | 待确认 | — |
| [0x3e404](0x3e404.c) | `AT_INDICATE_TEST_RESULT` | 将调用转交给 AT\_INDICATE。 | 已注释 | — |
| [0x3e414](0x3e414.c) | `AT_INDICATE_DEVICE_PAIRING` | 功能未能确认；可见对 lib\_gap\_get\_remote\_device\_name、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x3e574](0x3e574.c) | `AT_INDICATE_INQUIRY_RESULT` | 功能未能确认；可见对 reverse\_bd\_addr、snprintf 的调用。 | 待确认 | — |
| [0x3e76c](0x3e76c.c) | `FUN_0003e76c` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3e834](0x3e834.c) | `AT_INDICATE_LE_SERVICE` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3e91c](0x3e91c.c) | `AT_INDICATE_LE_CHARACTERISTIC` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3eb18](0x3eb18.c) | `AT_INDICATE_LE_DATA` | 功能未能确认；可见对 builtin\_strncpy、snprintf 的调用。 | 待确认 | — |
| [0x3ec74](0x3ec74.c) | `AT_INDICATE_LE_SCAN_RESULT` | 功能未能确认；可见对 snprintf、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x3eee0](0x3eee0.c) | `AT_INDICATE_DEVICE_NAME` | 功能未能确认；可见对 hfp\_sink\_get\_state、hfp\_sink\_get\_connected\_device 的调用。 | 待确认 | — |
| [0x3efbc](0x3efbc.c) | `AT_INDICATE_HFP_AUDIO` | 功能未能确认；可见对 bw\_debug、AT\_INDICATE 的调用。 | 待确认 | — |
| [0x3f0f4](0x3f0f4.c) | `AT_INDICATE_HFP_MIC_MUTE` | 将调用转交给 AT\_INDICATE。 | 已注释 | — |
| [0x3f104](0x3f104.c) | `AT_INDICATE_HFP_CALL_ID` | 功能未能确认。 | 待确认 | — |
| [0x3f108](0x3f108.c) | `AT_INDICATE_HFP_AT_ACK` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3f10c](0x3f10c.c) | `AT_INDICATE_HFP_VOICE_RECOGNITION_STATE` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3f1a4](0x3f1a4.c) | `AT_INDICATE_PHONEBOOK` | 功能未能确认；可见对 get\_fifo\_instance、sprintf 的调用。 | 待确认 | — |
| [0x3f39c](0x3f39c.c) | `AT_INDICATE_CALLLOG` | 功能未能确认；可见对 get\_fifo\_instance、sprintf 的调用。 | 待确认 | — |
| [0x3f5d0](0x3f5d0.c) | `AT_INDICATE_A2DP_CODEC_INFO` | 将调用转交给 AT\_INDICATE。 | 已注释 | — |
| [0x3f5e0](0x3f5e0.c) | `AT_INDICATE_AVRC_PLAYBACK_STAT` | 功能未能确认；可见对 AT\_INDICATE、avrcp\_ct\_get\_connected\_device 的调用。 | 待确认 | — |
| [0x3f79c](0x3f79c.c) | `AT_INDICATE_AVRC_TRACK_STATE` | 功能未能确认；可见对 AT\_INDICATE、avrcp\_ct\_get\_connected\_device 的调用。 | 待确认 | — |
| [0x3f9c8](0x3f9c8.c) | `AT_INDICATE_AVRC_TRACK_INFO` | 功能未能确认；可见对 builtin\_strncpy、strlen 的调用。 | 待确认 | — |
| [0x3fb64](0x3fb64.c) | `AT_INDICATE_AVRC_COVERART_HANDLE` | 功能未能确认；可见对 strlen、str2dec 的调用。 | 待确认 | — |
| [0x3fc7c](0x3fc7c.c) | `AT_INDICATE_BOND_RESULT` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x3fd3c](0x3fd3c.c) | `AT_INDICATE_DEVICE_PAIRED` | 功能未能确认；可见对 lib\_gap\_get\_remote\_device\_name、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x3fde4](0x3fde4.c) | `cmdQueryDeletePairedList` | 功能未能确认；可见对 app\_get\_paired\_device、app\_delete\_paired\_device\_of\_index 的调用。 | 待确认 | — |
| [0x3ffe0](0x3ffe0.c) | `AT_INDICATE_HFP_RFC_CONNECTING` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3ffe4](0x3ffe4.c) | `AT_INDICATE_HFP_RFC_CONNECTED` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3ffe8](0x3ffe8.c) | `AT_INDICATE_HFP_SLC_CONNECTED` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3ffec](0x3ffec.c) | `AT_INDICATE_HFP_CALLSETUP_STATUS` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fff0](0x3fff0.c) | `AT_INDICATE_HFP_CALL_STATUS` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fff4](0x3fff4.c) | `AT_INDICATE_HFP_CALLHELD_STATUS` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fff8](0x3fff8.c) | `AT_INDICATE_HFP_CLCC` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fffc](0x3fffc.c) | `AT_INDICATE_HFP_CLIP` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40000](0x40000.c) | `AT_INDICATE_HFP_CCWA` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40004](0x40004.c) | `AT_INDICATE_HFP_BTRH` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40008](0x40008.c) | `AT_INDICATE_HFP_RING` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4000c](0x4000c.c) | `AT_INDICATE_HFP_IBR` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40010](0x40010.c) | `AT_INDICATE_HFP_SIG` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x4009c](0x4009c.c) | `AT_INDICATE_HFP_BATT` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x40128](0x40128.c) | `AT_INDICATE_HFP_VOLUME` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4012c](0x4012c.c) | `AT_INDICATE_HFP_DEV_MANU` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40130](0x40130.c) | `AT_INDICATE_AVRC_REMOTE_FEATURE` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40134](0x40134.c) | `AT_INDICATE_PBAPC_CHAN_NR` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40138](0x40138.c) | `AT_INDICATE_PBAPC_SOCK_CONNECT` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4013c](0x4013c.c) | `AT_INDICATE_GATT_REG_UUID` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x401dc](0x401dc.c) | `AT_INDICATE_GATT_INCOMING_DATA` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x40288](0x40288.c) | `AT_INDICATE_IAP_INCOMING_DATA` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x4031c](0x4031c.c) | `AT_INDICATE_AAP_INCOMING_DATA` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x403b0](0x403b0.c) | `bw_tick_get` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x403e0](0x403e0.c) | `bw_debug` | 功能未能确认；可见对 get\_global\_config、strtol 的调用。 | 待确认 | — |
| [0x40570](0x40570.c) | `UPRINT` | 功能未能确认；可见对 vsnprintf、HAL\_Console\_SendBytes 的调用。 | 待确认 | — |
| [0x405c4](0x405c4.c) | `app_decrypt_ciphertext` | 直接返回常量 1。 | 已注释 | — |
| [0x405c8](0x405c8.c) | `app_handle_air_auth_request` | 直接返回常量 0。 | 已注释 | — |
| [0x405cc](0x405cc.c) | `app_get_profile_indicate_id` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x40670](0x40670.c) | `app_is_profile_enabled` | 返回表达式 param\_1 &amp; \*(ushort \*)(theAPP.\_0\_4\_ + 0xb8) 的值。 | 已注释 | — |
| [0x4068c](0x4068c.c) | `app_is_powered_on` | 功能未能确认。 | 待确认 | — |
| [0x406a4](0x406a4.c) | `app_is_pwr_busy` | 功能未能确认。 | 待确认 | — |
| [0x406bc](0x406bc.c) | `app_get_pwr_schedule` | 功能未能确认。 | 待确认 | — |
| [0x406d4](0x406d4.c) | `app_get_database` | 功能未能确认。 | 待确认 | — |
| [0x406e8](0x406e8.c) | `app_get_supported_profiles` | 直接返回常量 0x6af。 | 已注释 | — |
| [0x406f0](0x406f0.c) | `app_disable_mutual_exclusion_profiles` | 功能未能确认。 | 待确认 | — |
| [0x40718](0x40718.c) | `app_set_transport_mode` | 功能未能确认；通过 theHAL.\_8\_4\_ + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x40770](0x40770.c) | `app_get_transport_mode` | 功能未能确认。 | 待确认 | — |
| [0x40784](0x40784.c) | `app_count_paired_device` | 功能未能确认；可见对 app\_get\_database 的调用。 | 待确认 | — |
| [0x407ac](0x407ac.c) | `app_get_paired_device` | 功能未能确认；可见对 app\_get\_database、strlen 的调用。 | 待确认 | — |
| [0x40894](0x40894.c) | `app_get_paired_device_cod` | 功能未能确认；可见对 app\_get\_database 的调用。 | 待确认 | — |
| [0x408c4](0x408c4.c) | `app_get_paired_device_supported_profile` | 功能未能确认；可见对 app\_get\_database 的调用。 | 待确认 | — |
| [0x408f4](0x408f4.c) | `app_check_paired_device_of_addr` | 功能未能确认；可见对 app\_get\_database、memcmp 的调用。 | 待确认 | — |
| [0x40974](0x40974.c) | `app_next_paired_device_after_addr` | 功能未能确认；可见对 app\_check\_paired\_device\_of\_addr、app\_get\_paired\_device 的调用。 | 待确认 | — |
| [0x409f0](0x409f0.c) | `app_refresh_paired_list` | 功能未能确认；可见对 get\_bt\_tdl\_instance 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00040a06） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x40a08](0x40a08.c) | `app_start_connector` | 功能未能确认；可见对 mem\_is\_zero、memcmp 的调用。 | 待确认 | — |
| [0x40ac8](0x40ac8.c) | `app_poweron_reconnet_start` | 功能未能确认；可见对 app\_is\_profile\_enabled、app\_get\_paired\_device 的调用。 | 待确认 | — |
| [0x40b5c](0x40b5c.c) | `app_stop_connector` | 功能未能确认；可见对 MessageCancel、bw\_debug 的调用。 | 待确认 | — |
| [0x40c1c](0x40c1c.c) | `app_start_linker` | 功能未能确认；可见对 app\_is\_powered\_on、MessageInQueue 的调用。 | 待确认 | — |
| [0x40d48](0x40d48.c) | `app_stop_linker` | 功能未能确认；可见对 MessageCancel 的调用。 | 待确认 | — |
| [0x40d7c](0x40d7c.c) | `app_disconnect_all_profiles` | 功能未能确认；可见对 bw\_debug、app\_stop\_linker 的调用。 | 待确认 | — |
| [0x40da0](0x40da0.c) | `app_delete_paired_device_of_index` | 功能未能确认；可见对 get\_bt\_tdl\_instance、app\_disconnect\_all\_profiles 的调用。 | 待确认 | — |
| [0x40e20](0x40e20.c) | `app_delete_paired_device_of_addr` | 功能未能确认；可见对 app\_get\_database、memcmp 的调用。 | 待确认 | — |
| [0x40e94](0x40e94.c) | `app_send_data_packet` | 功能未能确认；可见对 get\_fifo\_instance 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00040eb8） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x40ebc](0x40ebc.c) | `app_handle_air_cmd_request` | 功能未能确认；可见对 memcmp、app\_send\_data\_packet 的调用。 | 待确认 | — |
| [0x40ef4](0x40ef4.c) | `le_advertise_report_handle` | 功能未能确认；可见对 little\_endian\_read\_16、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x412b4](0x412b4.c) | `app_handle_inquiry_scan_result` | 功能未能确认；可见对 AT\_INDICATE\_INQUIRY\_RESULT、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x41314](0x41314.c) | `app_handle_inquiry_scan_complete` | 功能未能确认；可见对 AT\_INDICATE、app\_reset\_state 的调用。 | 待确认 | — |
| [0x413f8](0x413f8.c) | `app_start_watchdog` | 功能未能确认；可见对 bw\_debug、MessageSendLater 的调用。 | 待确认 | — |
| [0x41434](0x41434.c) | `app_stop_watchdog` | 功能未能确认；可见对 bw\_debug、MessageCancel 的调用。 | 待确认 | — |
| [0x4146c](0x4146c.c) | `app_user_message_cb` | 功能未能确认；可见对 app\_disconnect\_all\_profiles、bw\_debug 的调用。 | 待确认 | — |
| [0x41ba8](0x41ba8.c) | `MMU_Info` | 功能未能确认。 | 待确认 | — |
| [0x41bec](0x41bec.c) | `btMalloc` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x41d40](0x41d40.c) | `btFree` | 功能未能确认。 | 待确认 | — |
| [0x41ddc](0x41ddc.c) | `MMU_Init` | 功能未能确认；可见将 1 写入 \_DAT\_00105f28 的操作。 | 待确认 | — |
| [0x41e10](0x41e10.c) | `FUN_00041e10` | 功能未能确认。 | 待确认 | — |
| [0x41ed0](0x41ed0.c) | `FUN_00041ed0` | 功能未能确认；可见将 param\_3 写入 DAT\_00125f28 的操作。 | 待确认 | — |
| [0x420f8](0x420f8.c) | `FUN_000420f8` | 功能未能确认；可见对 strchr、sprintf 的调用。 | 待确认 | — |
| [0x4222c](0x4222c.c) | `FUN_0004222c` | 功能未能确认；可见对 builtin\_strncpy、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x42a70](0x42a70.c) | `cJSON_GetErrorPtr` | 返回全局数据 DAT\_00125f28。 | 已注释 | — |
| [0x42a7c](0x42a7c.c) | `cJSON_InitHooks` | 功能未能确认；检查函数指针 DAT\_000d7644 是否为空。 | 待确认 | — |
| [0x42ad0](0x42ad0.c) | `cJSON_Delete` | 功能未能确认；可见对 cJSON\_Delete 的调用。 | 待确认 | — |
| [0x42b38](0x42b38.c) | `parse_number` | 解析 number。 | 已注释 | — |
| [0x42c7c](0x42c7c.c) | `FUN_00042c7c` | 功能未能确认；可见对 strncmp、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x42fd4](0x42fd4.c) | `cJSON_ParseWithOpts` | 功能未能确认；可见对 cJSON\_Delete 的调用。 | 待确认 | — |
| [0x43078](0x43078.c) | `cJSON_Parse` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x43080](0x43080.c) | `cJSON_Print` | 功能未能确认；可见对 builtin\_strncpy、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x43400](0x43400.c) | `cJSON_PrintUnformatted` | 功能未能确认；可见对 builtin\_strncpy、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x43768](0x43768.c) | `cJSON_GetArraySize` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4377c](0x4377c.c) | `cJSON_GetArrayItem` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x43794](0x43794.c) | `cJSON_GetObjectItem` | 功能未能确认；可见对 tolower 的调用。 | 待确认 | — |
| [0x437e4](0x437e4.c) | `cJSON_AddItemToArray` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x437fc](0x437fc.c) | `cJSON_AddItemToObject` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4384c](0x4384c.c) | `cJSON_AddItemReferenceToArray` | 功能未能确认；可见将 0 写入 puVar2 偏移 2 处的操作。 | 待确认 | — |
| [0x438cc](0x438cc.c) | `cJSON_AddItemReferenceToObject` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x43958](0x43958.c) | `cJSON_DetachItemFromArray` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4399c](0x4399c.c) | `cJSON_DeleteItemFromArray` | 功能未能确认；可见对 cJSON\_DetachItemFromArray、cJSON\_Delete 的调用。 | 待确认 | — |
| [0x439ac](0x439ac.c) | `cJSON_DetachItemFromObject` | 功能未能确认；可见对 cJSON\_DetachItemFromArray、tolower 的调用。 | 待确认 | — |
| [0x43a0c](0x43a0c.c) | `cJSON_DeleteItemFromObject` | 功能未能确认；可见对 cJSON\_DetachItemFromObject、cJSON\_Delete 的调用。 | 待确认 | — |
| [0x43a1c](0x43a1c.c) | `cJSON_ReplaceItemInArray` | 功能未能确认；可见对 cJSON\_Delete 的调用。 | 待确认 | — |
| [0x43a6c](0x43a6c.c) | `cJSON_ReplaceItemInObject` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x43b10](0x43b10.c) | `cJSON_CreateNull` | 功能未能确认。 | 待确认 | — |
| [0x43b3c](0x43b3c.c) | `cJSON_CreateTrue` | 功能未能确认。 | 待确认 | — |
| [0x43b68](0x43b68.c) | `cJSON_CreateFalse` | 功能未能确认。 | 待确认 | — |
| [0x43b94](0x43b94.c) | `cJSON_CreateBool` | 功能未能确认。 | 待确认 | — |
| [0x43bc4](0x43bc4.c) | `cJSON_CreateNumber` | 功能未能确认。 | 待确认 | — |
| [0x43c08](0x43c08.c) | `cJSON_CreateString` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x43c54](0x43c54.c) | `cJSON_CreateArray` | 功能未能确认。 | 待确认 | — |
| [0x43c80](0x43c80.c) | `cJSON_CreateObject` | 功能未能确认。 | 待确认 | — |
| [0x43cac](0x43cac.c) | `cJSON_CreateIntArray` | 功能未能确认；可见对 cJSON\_CreateArray、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x43d00](0x43d00.c) | `cJSON_CreateFloatArray` | 功能未能确认；可见对 cJSON\_CreateArray、cJSON\_CreateNumber 的调用。 | 待确认 | — |
| [0x43d5c](0x43d5c.c) | `cJSON_CreateDoubleArray` | 功能未能确认；可见对 cJSON\_CreateArray、cJSON\_CreateNumber 的调用。 | 待确认 | — |
| [0x43db0](0x43db0.c) | `cJSON_CreateStringArray` | 功能未能确认；可见对 cJSON\_CreateArray、cJSON\_CreateString 的调用。 | 待确认 | — |
| [0x43e08](0x43e08.c) | `cJSON_Duplicate` | 功能未能确认；可见对 strlen、cJSON\_Delete 的调用。 | 待确认 | — |
| [0x43f10](0x43f10.c) | `cJSON_Minify` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x440c4](0x440c4.c) | `FUN_000440c4` | 功能未能确认；可见对 memcmp、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x443b8](0x443b8.c) | `FUN_000443b8` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x445dc](0x445dc.c) | `get_bt_tdl_instance` | 读取 bt\_tdl\_instance。 | 已注释 | — |
| [0x445e8](0x445e8.c) | `FUN_000445e8` | 功能未能确认；可见对 app\_get\_database、get\_bt\_tdl\_instance 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000446c4） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x446d8](0x446d8.c) | `parse_config_file` | 解析 config\_file。 | 已注释 | — |
| [0x4538c](0x4538c.c) | `FUN_0004538c` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x45c9c](0x45c9c.c) | `get_global_config` | 读取 global\_config。 | 已注释 | — |
| [0x45cb8](0x45cb8.c) | `init_global_config` | 初始化 global\_config。 | 已注释 | — |
| [0x45e80](0x45e80.c) | `a2dp_sink_audio_suspend` | 功能未能确认；可见对 a2dp\_sink\_audio\_stop、bw\_debug 的调用。 | 待确认 | — |
| [0x45ea8](0x45ea8.c) | `a2dp_sink_audio_resume` | 功能未能确认；可见对 bw\_debug、memcmp 的调用。 | 待确认 | — |
| [0x45edc](0x45edc.c) | `btAPI_A2DP_SNK_Disconnect` | 功能未能确认；可见对 lib\_avdtp\_disconnect 的调用。 | 待确认 | — |
| [0x45efc](0x45efc.c) | `a2dp_sink_get_samplerate` | 返回全局数据 DAT\_0012650a。 | 已注释 | — |
| [0x45f08](0x45f08.c) | `a2dp_sink_link_lost` | 功能未能确认。 | 待确认 | — |
| [0x45f20](0x45f20.c) | `a2dp_sink_get_state` | 返回表达式 (undefined1)DAT\_00126500 的值。 | 已注释 | — |
| [0x45f2c](0x45f2c.c) | `a2dp_sink_get_connecting_device` | 功能未能确认；可见对 a2dp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x45f58](0x45f58.c) | `a2dp_sink_get_connected_device` | 功能未能确认；可见对 a2dp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x45f84](0x45f84.c) | `a2dp_sink_service_regiser` | 功能未能确认；可见对 bw\_debug、lib\_avdtp\_unregister\_service 的调用。 | 待确认 | — |
| [0x45fe4](0x45fe4.c) | `a2dp_sink_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、get\_global\_config 的调用。 | 待确认 | — |
| [0x46424](0x46424.c) | `a2dp_sink_evt_callback` | 功能未能确认；检查函数指针 DAT\_00126510 是否为空。 | 待确认 | unresolved 跳转目标未完全恢复（0x00046498） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x46574](0x46574.c) | `btAPI_A2DP_SNK_Connect` | 功能未能确认；可见对 hfp\_sink\_get\_connected\_device、app\_get\_paired\_device 的调用。 | 待确认 | — |
| [0x465ec](0x465ec.c) | `a2dp_sink_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、a2dp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x46614](0x46614.c) | `a2dp_sink_audio_start` | 功能未能确认；可见对 a2dp\_sink\_get\_state、bw\_debug 的调用。 | 待确认 | — |
| [0x466bc](0x466bc.c) | `a2dp_decoder_frames_put` | 功能未能确认。 | 待确认 | — |
| [0x466cc](0x466cc.c) | `a2dp_decoder_frames_get` | 功能未能确认。 | 待确认 | — |
| [0x466e4](0x466e4.c) | `a2dp_decoder_frames_reset` | 功能未能确认；可见对 get\_fifo\_instance 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00046716） .text Thumb，入口 ldr r3, \[pc, #0x30\]。核对间接跳转目标及返回寄存器 |
| [0x4671c](0x4671c.c) | `a2dp_sink_audio_disconnect` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x46774](0x46774.c) | `a2dp_sink_audio_stop` | 功能未能确认；可见对 MessageCancel、a2dp\_sink\_audio\_disconnect 的调用。 | 待确认 | — |
| [0x467b0](0x467b0.c) | `a2dp_decoder_frames_count` | 返回表达式 (int)DAT\_0012656c - DAT\_0012656c.\_4\_4\_ 的值。 | 已注释 | — |
| [0x467c0](0x467c0.c) | `a2dp_sink_audio_connect` | 功能未能确认；可见对 MessageCancel、get\_fifo\_instance 的调用。 | 待确认 | — |
| [0x46838](0x46838.c) | `a2dp_codec_handle_audio_data` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x46d88](0x46d88.c) | `a2dp_codec_handle_cap` | 功能未能确认；可见对 bw\_debug、AT\_INDICATE\_A2DP\_CODEC\_INFO 的调用。 | 待确认 | — |
| [0x47098](0x47098.c) | `btAPI_A2DP_Mute_Speaker` | 功能未能确认；可见对 a2dp\_sink\_get\_state、MessageSendLater 的调用。 | 待确认 | — |
| [0x4710c](0x4710c.c) | `a2dp_codec_init` | 功能未能确认；可见将 0 写入 \_DAT\_00126560 的操作。 | 待确认 | — |
| [0x47158](0x47158.c) | `FUN_00047158` | 功能未能确认；可见对 MessageSendLater、MessageInQueue 的调用。 | 待确认 | — |
| [0x47470](0x47470.c) | `avrcp_ct_perform_operation` | 功能未能确认；可见对 lib\_avctp\_controller\_can\_perform\_operation、lib\_avctp\_controller\_disconnect 的调用。 | 待确认 | — |
| [0x47958](0x47958.c) | `avrcp_ct_refresh_playback_status` | 功能未能确认；可见对 AT\_INDICATE\_AVRC\_PLAYBACK\_STAT、app\_is\_profile\_enabled 的调用。 | 待确认 | — |
| [0x47a44](0x47a44.c) | `avrcp_ct_set_busy` | 功能未能确认；可见对 MessageSendLater 的调用。 | 待确认 | — |
| [0x47a74](0x47a74.c) | `btAPI_AVRCP_CT_Get_Track_Info` | 将调用转交给 avrcp\_ct\_perform\_operation。 | 已注释 | — |
| [0x47a7c](0x47a7c.c) | `btAPI_AVRCP_CT_Get_TRACK_Status` | 功能未能确认；可见对 app\_is\_profile\_enabled、MessageInQueue 的调用。 | 待确认 | — |
| [0x47ae8](0x47ae8.c) | `btAPI_AVRCP_CT_Play` | 功能未能确认；可见对 hfp\_sink\_get\_state、avrcp\_ct\_set\_busy 的调用。 | 待确认 | — |
| [0x47b50](0x47b50.c) | `btAPI_AVRCP_CT_Pause` | 功能未能确认；可见对 MessageCancel、avrcp\_ct\_set\_busy 的调用。 | 待确认 | — |
| [0x47b84](0x47b84.c) | `btAPI_AVRCP_CT_Play_Pause` | 功能未能确认；可见对 hfp\_sink\_get\_state、btAPI\_AVRCP\_CT\_Play 的调用。 | 待确认 | — |
| [0x47c00](0x47c00.c) | `btAPI_AVRCP_CT_Stop` | 功能未能确认；可见对 MessageCancel、avrcp\_ct\_perform\_operation 的调用。 | 待确认 | — |
| [0x47c24](0x47c24.c) | `btAPI_AVRCP_CT_Backward` | 功能未能确认；可见对 avrcp\_ct\_set\_busy、avrcp\_ct\_perform\_operation 的调用。 | 待确认 | — |
| [0x47c50](0x47c50.c) | `btAPI_AVRCP_CT_Forward` | 功能未能确认；可见对 avrcp\_ct\_set\_busy、avrcp\_ct\_perform\_operation 的调用。 | 待确认 | — |
| [0x47c7c](0x47c7c.c) | `btAPI_AVRCP_CT_Volume_Up` | 功能未能确认；可见对 avrcp\_ct\_set\_busy、avrcp\_ct\_perform\_operation 的调用。 | 待确认 | — |
| [0x47cac](0x47cac.c) | `btAPI_AVRCP_CT_Volume_Down` | 功能未能确认；可见对 avrcp\_ct\_set\_busy、avrcp\_ct\_perform\_operation 的调用。 | 待确认 | — |
| [0x47cdc](0x47cdc.c) | `btAPI_AVRCP_CT_Player_Config` | 功能未能确认；可见对 avrcp\_ct\_perform\_operation 的调用。 | 待确认 | — |
| [0x47d3c](0x47d3c.c) | `btAPI_AVRCP_CT_Disconnect` | 功能未能确认；可见对 avrcp\_ct\_perform\_operation 的调用。 | 待确认 | — |
| [0x47d58](0x47d58.c) | `avrcp_ct_get_cid` | 返回全局数据 DAT\_001265a4。 | 已注释 | — |
| [0x47d64](0x47d64.c) | `avrcp_ct_get_state` | 返回表达式 (undefined1)DAT\_00126598 的值。 | 已注释 | — |
| [0x47d70](0x47d70.c) | `avrcp_ct_get_playback_state` | 返回表达式 (undefined1)DAT\_001265a8 的值。 | 已注释 | — |
| [0x47d7c](0x47d7c.c) | `avrcp_ct_get_coverart_psm` | 返回全局数据 DAT\_001265ae。 | 已注释 | — |
| [0x47d88](0x47d88.c) | `avrcp_ct_get_connected_device` | 功能未能确认。 | 待确认 | — |
| [0x47dac](0x47dac.c) | `avrcp_ct_notification_trackchanged` | 功能未能确认；可见对 bw\_debug、lib\_avctp\_controller\_enable\_notification 的调用。 | 待确认 | — |
| [0x47dd0](0x47dd0.c) | `avrcp_ct_service_regiser` | 功能未能确认；可见对 lib\_avctp\_controller\_unregister\_service、lib\_avctp\_controller\_register\_service 的调用。 | 待确认 | — |
| [0x47e18](0x47e18.c) | `avrcp_ct_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、get\_global\_config 的调用。 | 待确认 | — |
| [0x48038](0x48038.c) | `avrcp_ct_evt_callback` | 功能未能确认；可见对 reverse\_bd\_addr、avrcp\_ct\_set\_state 的调用。 | 待确认 | — |
| [0x485d0](0x485d0.c) | `btAPI_AVRCP_CT_Connect` | 功能未能确认；可见对 a2dp\_sink\_get\_connected\_device、lib\_avctp\_controller\_connect 的调用。 | 待确认 | — |
| [0x48620](0x48620.c) | `avrcp_ct_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、browsing\_init 的调用。 | 待确认 | — |
| [0x4864c](0x4864c.c) | `FUN_0004864c` | 功能未能确认；可见对 big\_endian\_read\_16、memcpy 的调用。 | 待确认 | — |
| [0x487f0](0x487f0.c) | `btAPI_AVRCP_CT_BROWSING_PlayItem` | 功能未能确认；可见对 lib\_avrcp\_controller\_play\_item\_for\_scope、bw\_debug 的调用。 | 待确认 | — |
| [0x48834](0x48834.c) | `browsing_fresh_list` | 将调用转交给 lib\_avbp\_ct\_browse\_now\_playing\_list。 | 已注释 | — |
| [0x48848](0x48848.c) | `browsing_disconnect_remote` | 功能未能确认；可见对 l2cap\_disconnect 的调用。 | 待确认 | — |
| [0x48860](0x48860.c) | `browsing_set_state` | 功能未能确认；可见对 lib\_avbp\_ct\_init、MessageSendLater 的调用。 | 待确认 | — |
| [0x488f0](0x488f0.c) | `browsing_evt_callback` | 功能未能确认；可见对 avrcp\_ct\_get\_cid、lib\_avctp\_controller\_enable\_notification 的调用。 | 待确认 | — |
| [0x48aa0](0x48aa0.c) | `btAPI_AVRCP_CT_BROWSING_GetPlayer` | 功能未能确认；可见对 lib\_avbp\_ct\_get\_media\_players、bw\_debug 的调用。 | 待确认 | — |
| [0x48aec](0x48aec.c) | `btAPI_AVRCP_CT_BROWSING_SetPlayer` | 功能未能确认；可见对 lib\_avbp\_ct\_set\_browsed\_player、bw\_debug 的调用。 | 待确认 | — |
| [0x48b34](0x48b34.c) | `btAPI_AVRCP_CT_BROWSING_GetFolder` | 功能未能确认；可见对 lib\_avbp\_ct\_browse\_file\_system、bw\_debug 的调用。 | 待确认 | — |
| [0x48b80](0x48b80.c) | `btAPI_AVRCP_CT_BROWSING_SetFolder` | 功能未能确认；可见对 mem\_is\_zero、lib\_avbp\_ct\_change\_path 的调用。 | 待确认 | — |
| [0x48be4](0x48be4.c) | `btAPI_AVRCP_CT_BROWSING_NowPlayingList` | 功能未能确认；可见对 lib\_avbp\_ct\_browse\_now\_playing\_list、bw\_debug 的调用。 | 待确认 | — |
| [0x48c30](0x48c30.c) | `browsing_connect_remote` | 功能未能确认；可见对 avrcp\_ct\_get\_connected\_device、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x48c8c](0x48c8c.c) | `browsing_init` | 功能未能确认；可见将 0 写入 \_DAT\_00126c2c 的操作。 | 待确认 | — |
| [0x48cbc](0x48cbc.c) | `FUN_00048cbc` | 功能未能确认；可见对 strcpy、strcat 的调用。 | 待确认 | — |
| [0x48da8](0x48da8.c) | `coverart_disconnect_remote` | 功能未能确认；可见对 goep\_client\_disconnect 的调用。 | 待确认 | — |
| [0x48dbc](0x48dbc.c) | `btAPI_AVRCP_CT_COVERART_SetPath` | 功能未能确认；可见对 memcpy、bw\_debug 的调用。 | 待确认 | — |
| [0x48e10](0x48e10.c) | `coverart_set_state` | 功能未能确认；可见对 lib\_bip\_client\_init、remove\_path 的调用。 | 待确认 | — |
| [0x48ea8](0x48ea8.c) | `coverart_evt_callback` | 功能未能确认；可见对 reverse\_bd\_addr、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x49034](0x49034.c) | `coverart_connect_remote` | 功能未能确认；可见对 avrcp\_ct\_get\_coverart\_psm、avrcp\_ct\_get\_connected\_device 的调用。 | 待确认 | — |
| [0x4909c](0x4909c.c) | `coverart_pull_image` | 功能未能确认；可见对 strcpy、strcat 的调用。 | 待确认 | — |
| [0x49190](0x49190.c) | `coverart_init` | 功能未能确认；可见对 get\_global\_config、strcpy 的调用。 | 待确认 | — |
| [0x49228](0x49228.c) | `FUN_00049228` | 功能未能确认；可见对 bw\_debug、get\_bt\_nvm\_database 的调用。 | 待确认 | — |
| [0x492ac](0x492ac.c) | `hfp_sink_send_sco` | 功能未能确认；可见对 get\_bt\_nvm\_database、get\_fifo\_instance 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00049326） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x49340](0x49340.c) | `hfp_sink_audio_stop` | 功能未能确认；可见对 MessageCancel、bw\_debug 的调用。 | 待确认 | — |
| [0x49380](0x49380.c) | `hfp_sink_terminate_ringtone` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x493b0](0x493b0.c) | `hfp_sink_audio_start` | 功能未能确认；可见对 hfp\_sink\_terminate\_ringtone、bw\_debug 的调用。 | 待确认 | — |
| [0x49478](0x49478.c) | `hfp_sink_audio_resume` | 功能未能确认；可见对 bw\_debug、hfp\_sink\_audio\_stop 的调用。 | 待确认 | — |
| [0x494dc](0x494dc.c) | `hfp_sink_set_call_name` | 功能未能确认；可见对 memcpy、AT\_INDICATE 的调用。 | 待确认 | — |
| [0x49554](0x49554.c) | `hfp_sink_check_audio_route` | 功能未能确认；可见对 AT\_INDICATE\_HFP\_AUDIO 的调用。 | 待确认 | — |
| [0x49570](0x49570.c) | `hfp_sink_update_jni_call_status` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x49574](0x49574.c) | `hfp_sink_release_sco` | 功能未能确认；可见对 bw\_debug、lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x495a4](0x495a4.c) | `btAPI_HFP_SNK_Disconnect` | 功能未能确认；可见对 lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x495c8](0x495c8.c) | `btAPI_HFP_SNK_Call_Dial` | 功能未能确认；可见对 MessageSendLater、AT\_INDICATE\_HFP\_AT\_ACK 的调用。 | 待确认 | — |
| [0x49620](0x49620.c) | `btAPI_HFP_SNK_Call_Send_DTMF` | 功能未能确认；可见对 AT\_INDICATE\_HFP\_AT\_ACK、lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x49660](0x49660.c) | `btAPI_HFP_SNK_Call_Answer` | 功能未能确认；可见对 MessageSendLater、lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x496a0](0x496a0.c) | `btAPI_HFP_SNK_Multi_Call_Control` | 功能未能确认；可见对 bw\_debug、lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x4979c](0x4979c.c) | `hfp_sink_audio_transfer` | 功能未能确认；可见对 lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x497ec](0x497ec.c) | `btAPI_HFP_SNK_Audio_Transfer` | 功能未能确认；可见对 MessageSendLater 的调用。 | 待确认 | — |
| [0x4980c](0x4980c.c) | `btAPI_HFP_SNK_Voice_Recognition` | 功能未能确认；可见对 bw\_debug、lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x49864](0x49864.c) | `btAPI_HFP_SNK_Call_Terminate` | 功能未能确认；可见对 MessageSendLater、lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x49938](0x49938.c) | `btAPI_HFP_SNK_Toggle_MicMute` | 功能未能确认；可见对 AT\_INDICATE\_HFP\_MIC\_MUTE 的调用。 | 待确认 | — |
| [0x49974](0x49974.c) | `btAPI_HFP_SNK_Mute_Speaker` | 功能未能确认；可见对 get\_global\_config、strtol 的调用。 | 待确认 | — |
| [0x49a18](0x49a18.c) | `btAPI_HFP_SNK_Set_Remote_Gain` | 功能未能确认；可见对 bw\_debug、lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x49a68](0x49a68.c) | `hfp_sink_mic_is_muted` | 返回全局数据 DAT\_001270df。 | 已注释 | — |
| [0x49a78](0x49a78.c) | `hfp_sink_get_remote_feature` | 返回全局数据 DAT\_00126ea0。 | 已注释 | — |
| [0x49a84](0x49a84.c) | `hfp_sink_band_ringtone_supported` | 返回全局数据 DAT\_001270da。 | 已注释 | — |
| [0x49a94](0x49a94.c) | `hfp_sink_remote_battery_level` | 返回全局数据 DAT\_001270e7。 | 已注释 | — |
| [0x49aa4](0x49aa4.c) | `hfp_sink_remote_signal_strength` | 返回全局数据 DAT\_001270e8。 | 已注释 | — |
| [0x49ab4](0x49ab4.c) | `hfp_sink_get_clcc_str` | 功能未能确认。 | 待确认 | — |
| [0x49ac8](0x49ac8.c) | `btAPI_HFP_SNK_Get_Info` | 功能未能确认；可见对 AT\_INDICATE、hfp\_sink\_get\_clcc\_str 的调用。 | 待确认 | — |
| [0x49b74](0x49b74.c) | `hfp_sink_get_clcc_info` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x49bb8](0x49bb8.c) | `hfp_sink_get_subs_num` | 功能未能确认；可见对 lib\_hfp\_hf\_general\_operations 的调用。 | 待确认 | — |
| [0x49be0](0x49be0.c) | `hfp_sink_link_lost` | 功能未能确认。 | 待确认 | — |
| [0x49bf8](0x49bf8.c) | `hfp_sink_key_lost` | 功能未能确认。 | 待确认 | — |
| [0x49c10](0x49c10.c) | `hfp_sink_get_aud_state` | 功能未能确认。 | 待确认 | — |
| [0x49c24](0x49c24.c) | `hfp_sink_get_state` | 返回表达式 (undefined1)DAT\_00126e68 的值。 | 已注释 | — |
| [0x49c30](0x49c30.c) | `hfp_sink_get_connected_device` | 功能未能确认；可见对 hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x49c58](0x49c58.c) | `hfp_sink_get_connecting_device` | 功能未能确认；可见对 hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x49c84](0x49c84.c) | `hfp_sink_abort_connecting` | 功能未能确认；可见对 hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x49cac](0x49cac.c) | `hfp_sink_set_state` | 功能未能确认；可见对 MessageCancel、app\_is\_profile\_enabled 的调用。 | 待确认 | — |
| [0x4a41c](0x4a41c.c) | `hfp_sink_update_call_state` | 功能未能确认；可见对 memcpy、bw\_debug 的调用。 | 待确认 | — |
| [0x4a5b8](0x4a5b8.c) | `hfp_sink_get_clcc` | 功能未能确认；可见对 MessageSendLater、MessageCancel 的调用。 | 待确认 | — |
| [0x4a694](0x4a694.c) | `btAPI_HFP_SNK_Connect` | 功能未能确认；可见对 lib\_gap\_get\_connection\_nr、bw\_debug 的调用。 | 待确认 | — |
| [0x4a738](0x4a738.c) | `hfp_sink_local_conn_timeout` | 功能未能确认；可见对 hfp\_sink\_get\_state、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x4a78c](0x4a78c.c) | `hfp_sink_user_conn_timeout` | 功能未能确认；可见对 hfp\_sink\_get\_state、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x4a800](0x4a800.c) | `hfp_sink_evt_callback` | 功能未能确认；可见对 bw\_debug、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x4b804](0x4b804.c) | `hfp_sink_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、hci\_add\_event\_handler 的调用。 | 待确认 | — |
| [0x4b858](0x4b858.c) | `FUN_0004b858` | 功能未能确认；可见对 le\_server\_uuid\_for\_handle、bw\_debug 的调用。 | 待确认 | — |
| [0x4ba00](0x4ba00.c) | `FUN_0004ba00` | 功能未能确认；可见对 le\_server\_uuid\_for\_handle、bw\_debug 的调用。 | 待确认 | — |
| [0x4bb44](0x4bb44.c) | `le_peripheral_set_adv_data` | 功能未能确认；可见对 app\_get\_database、memcpy 的调用。 | 待确认 | — |
| [0x4bbec](0x4bbec.c) | `le_peripheral_set_scan_resp_data` | 功能未能确认；可见对 app\_get\_database、memcpy 的调用。 | 待确认 | — |
| [0x4bd9c](0x4bd9c.c) | `le_peripheral_get_mtu` | 功能未能确认。 | 待确认 | — |
| [0x4bec4](0x4bec4.c) | `le_peripheral_send_packet` | 功能未能确认；可见对 get\_fifo\_instance、lib\_gatt\_server\_can\_send\_now 的调用。 | 待确认 | — |
| [0x4c018](0x4c018.c) | `le_peripheral_send_uuid_packet` | 功能未能确认；可见对 le\_peripheral\_send\_packet、bw\_debug 的调用。 | 待确认 | — |
| [0x4c15c](0x4c15c.c) | `le_peripheral_get_state` | 功能未能确认。 | 待确认 | — |
| [0x4c170](0x4c170.c) | `le_peripheral_socket_reconnect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4c174](0x4c174.c) | `le_peripheral_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、app\_set\_transport\_mode 的调用。 | 待确认 | — |
| [0x4c320](0x4c320.c) | `btAPI_Peripheral_Disconnect` | 功能未能确认；可见对 lib\_gap\_disconnect\_by\_handle 的调用。 | 待确认 | — |
| [0x4c348](0x4c348.c) | `le_peripheral_set_uuid` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x4c390](0x4c390.c) | `le_peripheral_set_primary_service` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4c3a8](0x4c3a8.c) | `le_peripheral_set_charac_service` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4c3c0](0x4c3c0.c) | `le_peripheral_set_descrip_service` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4c3d8](0x4c3d8.c) | `le_peripheral_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、lib\_le\_server\_init 的调用。 | 待确认 | — |
| [0x4c458](0x4c458.c) | `FUN_0004c458` | 功能未能确认；可见对 config\_read\_tag、mem\_is\_zero 的调用。 | 待确认 | — |
| [0x4c594](0x4c594.c) | `FUN_0004c594` | 功能未能确认；可见对 bt\_create\_socket、bw\_debug 的调用。 | 待确认 | — |
| [0x4c634](0x4c634.c) | `FUN_0004c634` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x4c924](0x4c924.c) | `le_advertise_reset_cache` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x4c94c](0x4c94c.c) | `le_central_send_packet` | 功能未能确认；可见对 lib\_gatt\_client\_is\_ready、get\_fifo\_instance 的调用。 | 待确认 | — |
| [0x4cacc](0x4cacc.c) | `btAPI_Central_Send_Data` | 功能未能确认；可见对 lib\_gatt\_client\_write\_without\_response 的调用。 | 待确认 | — |
| [0x4cb00](0x4cb00.c) | `btAPI_Central_Disconnect` | 功能未能确认；可见对 bw\_debug、lib\_gap\_disconnect\_by\_handle 的调用。 | 待确认 | — |
| [0x4cb38](0x4cb38.c) | `le_central_conn_update_response` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4cb64](0x4cb64.c) | `le_central_found_device` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4cb68](0x4cb68.c) | `le_central_connect_hids` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4cb6c](0x4cb6c.c) | `le_central_indicate_encryption` | 功能未能确认；可见对 bw\_debug、MessageSendLater 的调用。 | 待确认 | — |
| [0x4cba0](0x4cba0.c) | `le_central_get_dev_type` | 功能未能确认。 | 待确认 | — |
| [0x4cbc0](0x4cbc0.c) | `le_central_get_remote_addr` | 功能未能确认；可见返回表达式 \_FUN\_0004cbc8 + 0x4cbd6。 | 待确认 | — |
| [0x4cbc8](0x4cbc8.c) | `FUN_0004cbc8` | 功能未能确认。 | 待确认 | — |
| [0x4cbcc](0x4cbcc.c) | `le_central_get_state` | 功能未能确认。 | 待确认 | — |
| [0x4cbd4](0x4cbd4.c) | `FUN_0004cbd4` | 功能未能确认；可见对 app\_is\_profile\_enabled、bw\_debug 的调用。 | 待确认 | — |
| [0x4cbd8](0x4cbd8.c) | `le_central_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、bw\_debug 的调用。 | 待确认 | — |
| [0x4cd60](0x4cd60.c) | `btAPI_Central_Connect` | 功能未能确认；可见对 bw\_debug、app\_reset\_state 的调用。 | 待确认 | — |
| [0x4ce34](0x4ce34.c) | `le_advertise_event_report` | 功能未能确认；可见对 reverse\_bd\_addr、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x4d21c](0x4d21c.c) | `le_central_socket_reconnect` | 功能未能确认；可见对 app\_is\_profile\_enabled、get\_fifo\_instance 的调用。 | 待确认 | — |
| [0x4d40c](0x4d40c.c) | `le_central_connect_terminate` | 功能未能确认；可见对 bw\_debug、lib\_gap\_le\_connect\_cancel 的调用。 | 待确认 | — |
| [0x4d43c](0x4d43c.c) | `FUN_0004d43c` | 功能未能确认；可见对 le\_central\_set\_state、AT\_INDICATE\_LE\_CHARACTERISTIC 的调用。 | 待确认 | — |
| [0x4d5a4](0x4d5a4.c) | `FUN_0004d5a4` | 功能未能确认；可见对 gatt\_client\_deserialize\_service、uuid128\_to\_str 的调用。 | 待确认 | — |
| [0x4da28](0x4da28.c) | `le_central_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、bw\_debug 的调用。 | 待确认 | — |
| [0x4da64](0x4da64.c) | `FUN_0004da64` | 功能未能确认；可见对 Blueware\_RemoveProc、bt\_disc\_socket 的调用。 | 待确认 | — |
| [0x4dae4](0x4dae4.c) | `FUN_0004dae4` | 功能未能确认；可见对 bt\_create\_socket、Blueware\_AddProc 的调用。 | 待确认 | — |
| [0x4db94](0x4db94.c) | `spp_send_bytes` | 将调用转交给 lib\_serial\_port\_send\_data。 | 已注释 | — |
| [0x4dba8](0x4dba8.c) | `spp_can_send` | 功能未能确认；可见对 lib\_serial\_port\_can\_send 的调用。 | 待确认 | — |
| [0x4dbcc](0x4dbcc.c) | `spp_socket_reconnect` | 功能未能确认；函数体调用了 FUN\_0004da64。 | 待确认 | — |
| [0x4dbe4](0x4dbe4.c) | `spp_get_mtu` | 返回全局数据 DAT\_00135262。 | 已注释 | — |
| [0x4dcd0](0x4dcd0.c) | `spp_send_data_packet` | 功能未能确认；可见对 get\_fifo\_instance、lib\_serial\_port\_can\_send 的调用。 | 待确认 | — |
| [0x4de14](0x4de14.c) | `btAPI_SPP_Connect` | 功能未能确认；可见对 hfp\_sink\_get\_connected\_device、lib\_serial\_port\_connect 的调用。 | 待确认 | — |
| [0x4de8c](0x4de8c.c) | `btAPI_SPP_Disconnect` | 功能未能确认；可见对 lib\_serial\_port\_disconnect 的调用。 | 待确认 | — |
| [0x4deac](0x4deac.c) | `spp_get_connected_device` | 功能未能确认。 | 待确认 | — |
| [0x4ded0](0x4ded0.c) | `spp_get_state` | 返回表达式 (undefined1)DAT\_00135258 的值。 | 已注释 | — |
| [0x4dedc](0x4dedc.c) | `spp_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、Blueware\_RemoveProc 的调用。 | 待确认 | — |
| [0x4e024](0x4e024.c) | `spp_evt_callback` | 功能未能确认；可见对 bw\_debug、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x4e10c](0x4e10c.c) | `spp_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、bw\_debug 的调用。 | 待确认 | — |
| [0x4e174](0x4e174.c) | `iap_socket_reconnect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4e178](0x4e178.c) | `iap_send_bytes` | 将调用转交给 lib\_serial\_port\_send\_data。 | 已注释 | — |
| [0x4e18c](0x4e18c.c) | `iap_can_send` | 功能未能确认；可见对 lib\_serial\_port\_can\_send 的调用。 | 待确认 | — |
| [0x4e1b0](0x4e1b0.c) | `iap_get_mtu` | 返回全局数据 DAT\_001372c2。 | 已注释 | — |
| [0x4e2b8](0x4e2b8.c) | `iap_send_data_packet` | 功能未能确认；可见对 get\_fifo\_instance、lib\_serial\_port\_can\_send 的调用。 | 待确认 | — |
| [0x4e2cc](0x4e2cc.c) | `btAPI_IAP_Connect` | 功能未能确认；可见对 hfp\_sink\_get\_connected\_device、lib\_serial\_port\_connect 的调用。 | 待确认 | — |
| [0x4e344](0x4e344.c) | `btAPI_IAP_Disconnect` | 功能未能确认；可见对 lib\_serial\_port\_disconnect 的调用。 | 待确认 | — |
| [0x4e364](0x4e364.c) | `iap_get_connected_dev` | 功能未能确认。 | 待确认 | — |
| [0x4e388](0x4e388.c) | `iap_get_state` | 返回表达式 (undefined1)DAT\_001372b8 的值。 | 已注释 | — |
| [0x4e394](0x4e394.c) | `iap_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、app\_set\_transport\_mode 的调用。 | 待确认 | — |
| [0x4e4d0](0x4e4d0.c) | `iap_evt_callback` | 功能未能确认；可见对 bw\_debug、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x4e5bc](0x4e5bc.c) | `iap_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、bw\_debug 的调用。 | 待确认 | — |
| [0x4e628](0x4e628.c) | `aap_socket_reconnect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4e62c](0x4e62c.c) | `aap_send_bytes` | 将调用转交给 lib\_serial\_port\_send\_data。 | 已注释 | — |
| [0x4e640](0x4e640.c) | `aap_can_send` | 功能未能确认；可见对 lib\_serial\_port\_can\_send 的调用。 | 待确认 | — |
| [0x4e664](0x4e664.c) | `aap_get_mtu` | 返回全局数据 DAT\_00138332。 | 已注释 | — |
| [0x4e76c](0x4e76c.c) | `aap_send_data_packet` | 功能未能确认；可见对 get\_fifo\_instance、lib\_serial\_port\_can\_send 的调用。 | 待确认 | — |
| [0x4e780](0x4e780.c) | `btAPI_AAP_Connect` | 功能未能确认；可见对 hfp\_sink\_get\_connected\_device、lib\_serial\_port\_connect 的调用。 | 待确认 | — |
| [0x4e7f8](0x4e7f8.c) | `btAPI_AAP_Disconnect` | 功能未能确认；可见对 lib\_serial\_port\_disconnect 的调用。 | 待确认 | — |
| [0x4e818](0x4e818.c) | `aap_get_state` | 返回表达式 (undefined1)DAT\_00138328 的值。 | 已注释 | — |
| [0x4e824](0x4e824.c) | `aap_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、app\_set\_transport\_mode 的调用。 | 待确认 | — |
| [0x4e938](0x4e938.c) | `aap_evt_callback` | 功能未能确认；可见对 bw\_debug、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x4ea24](0x4ea24.c) | `aap_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、bw\_debug 的调用。 | 待确认 | — |
| [0x4ea68](0x4ea68.c) | `FUN_0004ea68` | 功能未能确认；可见对 yxml\_init、yxml\_parse 的调用。 | 待确认 | — |
| [0x4eb54](0x4eb54.c) | `FUN_0004eb54` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4ebd0](0x4ebd0.c) | `FUN_0004ebd0` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x4eff4](0x4eff4.c) | `pbapc_pull_first_packet` | 功能未能确认；可见对 lib\_pbap\_pull\_phonebook\_first、bw\_debug 的调用。 | 待确认 | — |
| [0x4f034](0x4f034.c) | `pbapc_pull_next_packet` | 功能未能确认；可见对 get\_fifo\_instance、MessageSendLater 的调用。 | 待确认 | — |
| [0x4f070](0x4f070.c) | `pbapc_get_phonebook_size` | 功能未能确认；可见对 lib\_pbap\_pull\_phonebook\_size、bw\_debug 的调用。 | 待确认 | — |
| [0x4f0c4](0x4f0c4.c) | `pbapc_prepare_phonebook` | 将 1 写入 DAT\_00139408。 | 已注释 | — |
| [0x4f0d4](0x4f0d4.c) | `pbapc_save_photo` | 功能未能确认；可见对 bw\_debug、strcpy 的调用。 | 待确认 | — |
| [0x4f160](0x4f160.c) | `btAPI_PBAPC_Get_Number` | 功能未能确认；可见对 hfp\_sink\_get\_state、bw\_debug 的调用。 | 待确认 | — |
| [0x4f1a4](0x4f1a4.c) | `btAPI_PBAPC_SDP_Search` | 功能未能确认；可见对 hfp\_sink\_get\_connected\_device、app\_get\_paired\_device 的调用。 | 待确认 | — |
| [0x4f21c](0x4f21c.c) | `btAPI_PBAPC_Abort` | 功能未能确认；可见对 bw\_debug、MessageCancel 的调用。 | 待确认 | — |
| [0x4f28c](0x4f28c.c) | `btAPI_PBAPC_Pause` | 功能未能确认；可见对 MessageCancel、MessageSendLater 的调用。 | 待确认 | — |
| [0x4f2d0](0x4f2d0.c) | `btAPI_PBAPC_Disconnect` | 功能未能确认；可见对 bw\_debug、MessageCancel 的调用。 | 待确认 | — |
| [0x4f344](0x4f344.c) | `btAPI_PBAPC_Add_Name_Seperator` | 功能未能确认；可见将 param\_1 写入 DAT\_00139401 的操作。 | 待确认 | — |
| [0x4f358](0x4f358.c) | `pbapc_is_phonebook_downloading` | 返回表达式 DAT\_001393d8 == 4 &amp;&amp; DAT\_001393f4 == 1 的值。 | 已注释 | — |
| [0x4f378](0x4f378.c) | `pbapc_is_callhistory_downloading` | 功能未能确认。 | 待确认 | — |
| [0x4f398](0x4f398.c) | `pbapc_get_state` | 返回表达式 (undefined1)DAT\_001393d8 的值。 | 已注释 | — |
| [0x4f3a4](0x4f3a4.c) | `pbapc_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、bw\_debug 的调用。 | 待确认 | — |
| [0x4f53c](0x4f53c.c) | `pbapc_evt_callback` | 功能未能确认；可见对 reverse\_bd\_addr、little\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x4f8ec](0x4f8ec.c) | `btAPI_PBAPC_Download` | 功能未能确认；可见对 MessageCancel、hfp\_sink\_get\_state 的调用。 | 待确认 | — |
| [0x4fa90](0x4fa90.c) | `FUN_0004fa90` | 功能未能确认；可见对 bw\_debug、clock\_gettime 的调用。 | 待确认 | — |
| [0x4ff30](0x4ff30.c) | `pbapc_init` | 功能未能确认；可见对 app\_is\_profile\_enabled、lib\_pbap\_client\_init 的调用。 | 待确认 | — |
| [0x50014](0x50014.c) | `FUN_00050014` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x500a0](0x500a0.c) | `FUN_000500a0` | 功能未能确认；可见对 bw\_debug、pbapc\_save\_photo 的调用。 | 待确认 | — |
| [0x501e4](0x501e4.c) | `FUN_000501e4` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x50288](0x50288.c) | `parse_vcard` | 解析 vcard。 | 已注释 | — |
| [0x5121c](0x5121c.c) | `vcard_parser_deinit` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x51234](0x51234.c) | `vcard_parser_init` | 功能未能确认；可见对 vcard\_parser\_deinit 的调用。 | 待确认 | — |
| [0x51494](0x51494.c) | `yxml_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x514c8](0x514c8.c) | `yxml_parse` | 功能未能确认；根据 param\_1\[0xb\] 分派处理分支。 | 待确认 | — |
| [0x52584](0x52584.c) | `yxml_eof` | 功能未能确认。 | 待确认 | — |
| [0x52594](0x52594.c) | `hid_kbd_data_process` | 功能未能确认；可见对 get\_fifo\_instance、lib\_hid\_device\_report\_can\_send 的调用。 | 待确认 | — |
| [0x52778](0x52778.c) | `hid_kbd_clr_busy` | 功能未能确认；可见对 Blueware\_Active\_Thread、get\_fifo\_instance 的调用。 | 待确认 | — |
| [0x5279c](0x5279c.c) | `btAPI_HID_SendReport` | 功能未能确认；可见对 get\_fifo\_instance、lib\_hid\_device\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x52800](0x52800.c) | `btAPI_HID_SendCommand` | 功能未能确认；可见对 lib\_hid\_device\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x52838](0x52838.c) | `btAPI_HID_Disconnect` | 功能未能确认；可见对 bw\_debug、app\_stop\_connector 的调用。 | 待确认 | — |
| [0x52874](0x52874.c) | `hid_kbd_get_state` | 返回表达式 (undefined1)DAT\_00159704 的值。 | 已注释 | — |
| [0x52880](0x52880.c) | `hid_kbd_get_connected_device` | 功能未能确认；可见对 hid\_kbd\_get\_state 的调用。 | 待确认 | — |
| [0x528ac](0x528ac.c) | `hid_kbd_set_state` | 功能未能确认；可见对 app\_is\_profile\_enabled、lib\_hid\_device\_unregister\_service 的调用。 | 待确认 | — |
| [0x52a48](0x52a48.c) | `hid_kbd_evt_callback` | 功能未能确认；可见对 bw\_debug、hid\_kbd\_set\_state 的调用。 | 待确认 | — |
| [0x52adc](0x52adc.c) | `btAPI_HID_Connect` | 功能未能确认；可见对 lib\_hid\_device\_connect、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x52b38](0x52b38.c) | `hid_kbd_init` | 功能未能确认；可见对 app\_is\_profile\_enabled 的调用。 | 待确认 | — |
| [0x52b70](0x52b70.c) | `FUN_00052b70` | 功能未能确认；可见对 get\_global\_config、strcpy 的调用。 | 待确认 | — |
| [0x52bf0](0x52bf0.c) | `phonebook_db_item_get` | 功能未能确认；可见对 fread、checksum\_calc 的调用。 | 待确认 | — |
| [0x52cd4](0x52cd4.c) | `phonebook_db_save_contact` | 功能未能确认；可见对 fopen、fseek 的调用。 | 待确认 | — |
| [0x52dcc](0x52dcc.c) | `phonebook_db_save_call` | 直接返回常量 0。 | 已注释 | — |
| [0x52dd0](0x52dd0.c) | `phonebook_db_delete` | 功能未能确认；可见对 fclose、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x52e34](0x52e34.c) | `phonebook_db_save_entries` | 功能未能确认；可见对 phonebook\_db\_delete、fopen 的调用。 | 待确认 | — |
| [0x52ea8](0x52ea8.c) | `phonebook_db_close` | 功能未能确认；可见对 bw\_debug、fseek 的调用。 | 待确认 | — |
| [0x52f38](0x52f38.c) | `phonebook_db_open` | 功能未能确认；可见对 access、fopen 的调用。 | 待确认 | — |
| [0x53004](0x53004.c) | `phonebook_db_init` | 功能未能确认；可见对 get\_global\_config、access 的调用。 | 待确认 | — |
| [0x531ac](0x531ac.c) | `RFCOMM_EVENT_DEBUG` | 功能未能确认；可见对 reverse\_bd\_addr、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x53284](0x53284.c) | `L2CAP_EVENT_DEBUG` | 功能未能确认；可见对 reverse\_bd\_addr、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x53398](0x53398.c) | `Blueware_Core_Init` | 功能未能确认；可见对 run\_loop\_init、hci\_init 的调用。 | 待确认 | — |
| [0x533d8](0x533d8.c) | `Blueware_Revision` | 直接返回常量 0x72。 | 已注释 | — |
| [0x53490](0x53490.c) | `FUN_00053490` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x534e8](0x534e8.c) | `FUN_000534e8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x53560](0x53560.c) | `FUN_00053560` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x53768](0x53768.c) | `get_fifo_instance` | 读取 fifo\_instance。 | 已注释 | — |
| [0x53774](0x53774.c) | `MessageCancel` | 功能未能确认；可见对 linked\_list\_remove、btFree 的调用。 | 待确认 | — |
| [0x537fc](0x537fc.c) | `MessageCancel2` | 功能未能确认；可见对 memcmp、linked\_list\_remove 的调用。 | 待确认 | — |
| [0x538a4](0x538a4.c) | `MessageInQueue` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x538f0](0x538f0.c) | `libMessageCancel` | 功能未能确认；可见对 linked\_list\_remove、btFree 的调用。 | 待确认 | — |
| [0x539f8](0x539f8.c) | `libMessageInQueue` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x53a5c](0x53a5c.c) | `Blueware_EnableProc` | 功能未能确认。 | 待确认 | — |
| [0x53a8c](0x53a8c.c) | `Blueware_DisableProc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x53acc](0x53acc.c) | `Blueware_AddProc` | 功能未能确认；可见对 btMalloc、linked\_list\_add 的调用。 | 待确认 | — |
| [0x53b14](0x53b14.c) | `Blueware_RemoveProc` | 功能未能确认；可见对 linked\_list\_remove、btFree 的调用。 | 待确认 | — |
| [0x53b54](0x53b54.c) | `Blueware_Active_Thread` | 将 1 写入 DAT\_00159ab8。 | 已注释 | — |
| [0x53b64](0x53b64.c) | `run_loop_get_time_stamp` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x53ba0](0x53ba0.c) | `libMessageSendLater` | 功能未能确认；可见对 libMessageCancel、btMalloc 的调用。 | 待确认 | — |
| [0x53c00](0x53c00.c) | `MessageSendLater` | 功能未能确认；可见对 MessageCancel、MessageCancel2 的调用。 | 待确认 | — |
| [0x53c6c](0x53c6c.c) | `Blueware_Main_Thread` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x53eec](0x53eec.c) | `Blueware_GetTimestamp` | 将调用转交给 run\_loop\_get\_time\_stamp，不传入参数。 | 已注释 | — |
| [0x53ef0](0x53ef0.c) | `run_loop_init` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x53f24](0x53f24.c) | `linked_list_empty` | 返回表达式 \*param\_1 == 0 的值。 | 已注释 | — |
| [0x53f30](0x53f30.c) | `linked_list_get_last_item` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x53f44](0x53f44.c) | `linked_list_add` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x53f60](0x53f60.c) | `linked_list_add_tail` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x53f74](0x53f74.c) | `linked_list_remove` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x53f94](0x53f94.c) | `linked_list_count` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x53fa8](0x53fa8.c) | `linked_list_iterator_init` | 功能未能确认。 | 待确认 | — |
| [0x53fb4](0x53fb4.c) | `linked_list_iterator_has_next` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x53fd8](0x53fd8.c) | `linked_list_iterator_next` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x53ff8](0x53ff8.c) | `linked_list_iterator_remove` | 功能未能确认。 | 待确认 | — |
| [0x54008](0x54008.c) | `crc8_check` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x54044](0x54044.c) | `crc8_calc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x54074](0x54074.c) | `crc16_calc_ext` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x540a8](0x540a8.c) | `crc16_calc` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x540b4](0x540b4.c) | `crc16_ccitt_false` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x54178](0x54178.c) | `checksum_calc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5419c](0x5419c.c) | `little_endian_read_16` | 功能未能确认。 | 待确认 | — |
| [0x541a8](0x541a8.c) | `little_endian_read_24` | 功能未能确认。 | 待确认 | — |
| [0x541bc](0x541bc.c) | `little_endian_read_32` | 功能未能确认。 | 待确认 | — |
| [0x541dc](0x541dc.c) | `little_endian_store_16` | 功能未能确认。 | 待确认 | — |
| [0x541f0](0x541f0.c) | `little_endian_store_32` | 功能未能确认。 | 待确认 | — |
| [0x54210](0x54210.c) | `FUN_00054210` | 功能未能确认；可见对 fwrite、little\_endian\_store\_32 的调用。 | 待确认 | — |
| [0x54344](0x54344.c) | `big_endian_read_16` | 功能未能确认。 | 待确认 | — |
| [0x54350](0x54350.c) | `big_endian_read_24` | 功能未能确认。 | 待确认 | — |
| [0x54364](0x54364.c) | `big_endian_read_32` | 功能未能确认。 | 待确认 | — |
| [0x54384](0x54384.c) | `big_endian_store_16` | 功能未能确认。 | 待确认 | — |
| [0x54398](0x54398.c) | `big_endian_store_24` | 功能未能确认。 | 待确认 | — |
| [0x543b0](0x543b0.c) | `big_endian_store_32` | 功能未能确认。 | 待确认 | — |
| [0x543d0](0x543d0.c) | `big_endian_store_32_to_16` | 功能未能确认。 | 待确认 | — |
| [0x543e8](0x543e8.c) | `reverse_bytes` | 功能未能确认；可见对 VectorTableLookup 的调用。 | 待确认 | — |
| [0x54530](0x54530.c) | `reverse_24` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54538](0x54538.c) | `reverse_32` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54540](0x54540.c) | `reverse_48` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54548](0x54548.c) | `reverse_56` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54550](0x54550.c) | `reverse_64` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54558](0x54558.c) | `reverse_128` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54560](0x54560.c) | `reverse_256` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54568](0x54568.c) | `reverse_bd_addr` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x54570](0x54570.c) | `get_bit` | 读取 bit。 | 已注释 | — |
| [0x54578](0x54578.c) | `store_bit` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x5458c](0x5458c.c) | `bt_join` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x54604](0x54604.c) | `bt_join_bitmap` | 功能未能确认；可见对 get\_bit、snprintf 的调用。 | 待确认 | — |
| [0x54694](0x54694.c) | `char_for_nibble` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 待确认 | — |
| [0x546b0](0x546b0.c) | `nibble_for_char` | 功能未能确认。 | 待确认 | — |
| [0x546dc](0x546dc.c) | `uuid_add_bluetooth_prefix` | 功能未能确认；可见对 big\_endian\_store\_32 的调用。 | 待确认 | — |
| [0x54704](0x54704.c) | `uuid_has_bluetooth_prefix` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x54724](0x54724.c) | `count_set_bits_uint32` | 直接返回常量 6。 | 已注释 | — |
| [0x54728](0x54728.c) | `utf8_sanity_check` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5476c](0x5476c.c) | `mem_is_zero` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x5478c](0x5478c.c) | `mem_is_value` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x547ac](0x547ac.c) | `hexdump` | 功能未能确认；可见对 bw\_debug、snprintf 的调用。 | 待确认 | — |
| [0x548a4](0x548a4.c) | `strdump` | 功能未能确认；可见对 bw\_debug、memcpy 的调用。 | 待确认 | — |
| [0x548f0](0x548f0.c) | `bd_addr_to_str` | 功能未能确认；可见对 char\_for\_nibble 的调用。 | 待确认 | — |
| [0x54930](0x54930.c) | `bd_addr_to_colon_str` | 功能未能确认；可见对 char\_for\_nibble 的调用。 | 待确认 | — |
| [0x54994](0x54994.c) | `bd_addr_reverse_to_str` | 功能未能确认；可见对 char\_for\_nibble 的调用。 | 待确认 | — |
| [0x549d4](0x549d4.c) | `uuid128_to_str` | 功能未能确认；可见对 char\_for\_nibble 的调用。 | 待确认 | — |
| [0x54a64](0x54a64.c) | `str2hex` | 功能未能确认；可见对 nibble\_for\_char 的调用。 | 待确认 | — |
| [0x54ab4](0x54ab4.c) | `colon_str_to_bd_addr` | 功能未能确认；可见对 str2hex 的调用。 | 待确认 | — |
| [0x54ad8](0x54ad8.c) | `str2dec` | 功能未能确认；检查条件 \*param\_1 == 0x2d。 | 待确认 | — |
| [0x54b2c](0x54b2c.c) | `hex2str` | 功能未能确认；可见对 char\_for\_nibble 的调用。 | 待确认 | — |
| [0x54b70](0x54b70.c) | `is_printable_string` | 判断是否为 printable\_string。 | 已注释 | — |
| [0x54bb4](0x54bb4.c) | `is_letter_string` | 判断是否为 letter\_string。 | 已注释 | — |
| [0x54bdc](0x54bdc.c) | `is_digital_string` | 判断是否为 digital\_string。 | 已注释 | — |
| [0x54c00](0x54c00.c) | `is_hex_string` | 判断是否为 hex\_string。 | 已注释 | — |
| [0x54c2c](0x54c2c.c) | `str_remove_char` | 功能未能确认；可见对 btMalloc、memcpy 的调用。 | 待确认 | — |
| [0x54c8c](0x54c8c.c) | `find_param_num_from_payload` | 查找 param\_num\_from\_payload。 | 已注释 | — |
| [0x54df4](0x54df4.c) | `find_parameter_from_payload` | 查找 parameter\_from\_payload。 | 已注释 | — |
| [0x54eb4](0x54eb4.c) | `log_info_hexdump` | 将调用转交给 UPRINT。 | 已注释 | — |
| [0x54ec0](0x54ec0.c) | `log_info_key` | 功能未能确认；可见对 UPRINT 的调用。 | 待确认 | — |
| [0x54f00](0x54f00.c) | `config_read_tag` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x54f54](0x54f54.c) | `read_folder` | 读取 folder。 | 已注释 | — |
| [0x55038](0x55038.c) | `remove_path` | 移除 path。 | 已注释 | — |
| [0x55148](0x55148.c) | `jpeg_sanity_check` | 功能未能确认；可见对 access、fopen 的调用。 | 待确认 | — |
| [0x551e8](0x551e8.c) | `wav_writer_open` | 功能未能确认；可见打开文件流的操作。 | 待确认 | — |
| [0x5522c](0x5522c.c) | `wav_writer_close` | 功能未能确认；可见对 rewind、fclose 的调用。 | 待确认 | — |
| [0x55254](0x55254.c) | `wav_writer_write_int8` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x552c4](0x552c4.c) | `wav_writer_write_le_int16` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x552f4](0x552f4.c) | `wav_writer_write_int16` | 将调用转交给 wav\_writer\_write\_le\_int16，不传入参数。 | 已注释 | — |
| [0x552f8](0x552f8.c) | `wav_reader_open` | 功能未能确认；可见对 open、read 的调用。 | 待确认 | — |
| [0x55378](0x55378.c) | `wav_reader_close` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x5538c](0x5538c.c) | `wav_reader_read_int8` | 功能未能确认；可见对 read 的调用。 | 待确认 | — |
| [0x5545c](0x5545c.c) | `wav_reader_read_int16` | 功能未能确认；可见对 read、little\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x554e8](0x554e8.c) | `log_file_write` | 功能未能确认；可见对 get\_global\_config、strcpy 的调用。 | 待确认 | — |
| [0x55684](0x55684.c) | `config_read_element` | 功能未能确认；可见对 fopen、fseek 的调用。 | 待确认 | — |
| [0x557a4](0x557a4.c) | `config_add_element` | 功能未能确认；可见对 fopen、fseek 的调用。 | 待确认 | — |
| [0x55944](0x55944.c) | `config_delete_element` | 功能未能确认；可见对 fopen、fseek 的调用。 | 待确认 | — |
| [0x55a74](0x55a74.c) | `createThreadLock` | 创建 ThreadLock。 | 已注释 | — |
| [0x55ac0](0x55ac0.c) | `waitThreadLock` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x55af8](0x55af8.c) | `notifyThreadLock` | 通知 ThreadLock。 | 已注释 | — |
| [0x55b1c](0x55b1c.c) | `destroyThreadLock` | 销毁 ThreadLock。 | 已注释 | — |
| [0x55b40](0x55b40.c) | `create_directory` | 创建 directory。 | 已注释 | — |
| [0x55ba0](0x55ba0.c) | `hci_cmd_create_from_template` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 待确认 | — |
| [0x55d6c](0x55d6c.c) | `hci_add_event_handler` | 将调用转交给 linked\_list\_add\_tail。 | 已注释 | — |
| [0x55d7c](0x55d7c.c) | `hci_emit_event` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x55dc0](0x55dc0.c) | `blueware_create_event` | 功能未能确认；可见对 big\_endian\_store\_16、memcpy 的调用。 | 待确认 | — |
| [0x55f20](0x55f20.c) | `FUN_00055f20` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x55f90](0x55f90.c) | `FUN_00055f90` | 功能未能确认；可见对 memcmp、mem\_is\_zero 的调用。 | 待确认 | — |
| [0x56238](0x56238.c) | `FUN_00056238` | 功能未能确认；可见对 bw\_debug、libMessageCancel 的调用。 | 待确认 | — |
| [0x56298](0x56298.c) | `FUN_00056298` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x5632c](0x5632c.c) | `FUN_0005632c` | 功能未能确认；可见对 run\_loop\_get\_time\_stamp、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x56378](0x56378.c) | `hci_connections_get_iterator` | 将调用转交给 linked\_list\_iterator\_init。 | 已注释 | — |
| [0x56388](0x56388.c) | `hci_connection_for_handle` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x563c4](0x563c4.c) | `hci_connection_get_handle` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x563f4](0x563f4.c) | `hci_connection_for_bd_addr_and_type` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x56440](0x56440.c) | `hci_le_connecting_connection` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x56478](0x56478.c) | `hci_get_primary_connection` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x564a4](0x564a4.c) | `hci_authentication_active_for_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x564bc](0x564bc.c) | `hci_drop_link_key_for_bd_addr` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000564c8） .text Thumb，入口 ldr r3, \[pc, #0xc\]。核对间接跳转目标及返回寄存器 |
| [0x564d0](0x564d0.c) | `FUN_000564d0` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x56588](0x56588.c) | `hci_is_le_connection` | 返回表达式 \*(uint \*)(param\_1 + 0xc) &lt; 2 的值。 | 已注释 | — |
| [0x56594](0x56594.c) | `hci_number_outgoing_packets` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x565a0](0x565a0.c) | `hci_number_free_acl_slots_for_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x5660c](0x5660c.c) | `hci_can_send_prepared_acl_packet_now` | 功能未能确认；可见对 hci\_number\_free\_acl\_slots\_for\_handle 的调用。 | 待确认 | — |
| [0x56638](0x56638.c) | `hci_can_send_prepared_sco_packet_now` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x56684](0x56684.c) | `hci_is_packet_buffer_reserved` | 返回表达式 \*(undefined1 \*)(DAT\_00159b68 + 0x329) 的值。 | 已注释 | — |
| [0x56694](0x56694.c) | `hci_can_send_command_packet_now` | 功能未能确认；可见对 hci\_is\_packet\_buffer\_reserved、bw\_debug 的调用。 | 待确认 | — |
| [0x5671c](0x5671c.c) | `hci_can_send_acl_classic_packet_now` | 功能未能确认；可见对 hci\_is\_packet\_buffer\_reserved 的调用。 | 待确认 | — |
| [0x56794](0x56794.c) | `hci_can_send_acl_le_packet_now` | 功能未能确认；可见对 hci\_is\_packet\_buffer\_reserved 的调用。 | 待确认 | — |
| [0x5680c](0x5680c.c) | `hci_can_send_acl_packet_now` | 功能未能确认；可见对 hci\_is\_packet\_buffer\_reserved、hci\_can\_send\_prepared\_acl\_packet\_now 的调用。 | 待确认 | — |
| [0x56824](0x56824.c) | `hci_can_send_sco_packet_now` | 功能未能确认；可见对 hci\_is\_packet\_buffer\_reserved、hci\_can\_send\_prepared\_sco\_packet\_now 的调用。 | 待确认 | — |
| [0x56838](0x56838.c) | `FUN_00056838` | 功能未能确认；可见对 get\_bt\_nvm\_database、hci\_can\_send\_sco\_packet\_now 的调用。 | 待确认 | — |
| [0x568b8](0x568b8.c) | `lib_sco_send_request` | 功能未能确认；可见对 get\_bt\_nvm\_database、hci\_can\_send\_sco\_packet\_now 的调用。 | 待确认 | — |
| [0x56940](0x56940.c) | `hci_reserve_packet_buffer` | 功能未能确认。 | 待确认 | — |
| [0x56954](0x56954.c) | `hci_release_packet_buffer` | 功能未能确认。 | 待确认 | — |
| [0x56a98](0x56a98.c) | `lib_hci_get_transport_status` | 功能未能确认；可见对 hci\_is\_packet\_buffer\_reserved、hci\_can\_send\_command\_packet\_now 的调用。 | 待确认 | — |
| [0x56b0c](0x56b0c.c) | `hci_max_acl_le_data_packet_length` | 功能未能确认。 | 待确认 | — |
| [0x56b24](0x56b24.c) | `hci_send_acl_packet` | 功能未能确认；可见对 little\_endian\_read\_16、hci\_can\_send\_prepared\_acl\_packet\_now 的调用。 | 待确认 | — |
| [0x56b7c](0x56b7c.c) | `hci_send_sco_packet` | 功能未能确认；可见对 get\_bt\_nvm\_database、hci\_is\_packet\_buffer\_reserved 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00056bce） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x56be4](0x56be4.c) | `hci_usable_acl_packet_types` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x336) 的值。 | 已注释 | — |
| [0x56bf4](0x56bf4.c) | `hci_get_outgoing_packet_buffer` | 返回表达式 DAT\_00159b68 + 0x81 的值。 | 已注释 | — |
| [0x56c04](0x56c04.c) | `hci_extended_sco_link_supported` | 返回表达式 (uint)(int)\*(char \*)(DAT\_00159b68 + 0xf) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x56c18](0x56c18.c) | `hci_max_acl_data_packet_length` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x330) 的值。 | 已注释 | — |
| [0x56c28](0x56c28.c) | `hci_non_flushable_packet_boundary_flag_supported` | 功能未能确认；可见对 get\_bt\_nvm\_database 的调用。 | 待确认 | — |
| [0x56c80](0x56c80.c) | `hci_register_acl_packet_handler` | 功能未能确认。 | 待确认 | — |
| [0x56c90](0x56c90.c) | `hci_register_sco_packet_handler` | 功能未能确认。 | 待确认 | — |
| [0x56ca0](0x56ca0.c) | `lib_gap_inquiry_set_parameter` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x56cec](0x56cec.c) | `lib_gap_inquiry_set_exclude_parameter` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x56d1c](0x56d1c.c) | `lib_gap_inquiry_set_cod_exclude_parameter` | 功能未能确认。 | 待确认 | — |
| [0x56d2c](0x56d2c.c) | `lib_gap_le_set_advertising_data` | 功能未能确认。 | 待确认 | — |
| [0x56d3c](0x56d3c.c) | `lib_gap_le_set_scan_response_data` | 功能未能确认。 | 待确认 | — |
| [0x56d4c](0x56d4c.c) | `lib_gap_le_get_own_advertisements_address` | 功能未能确认。 | 待确认 | — |
| [0x56d88](0x56d88.c) | `lib_gap_le_get_own_connection_address` | 功能未能确认。 | 待确认 | — |
| [0x56dc4](0x56dc4.c) | `lib_gap_le_set_own_address` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x56e14](0x56e14.c) | `lib_gap_le_get_own_address` | 功能未能确认。 | 待确认 | — |
| [0x56e4c](0x56e4c.c) | `lib_gap_local_bd_addr` | 功能未能确认。 | 待确认 | — |
| [0x56e64](0x56e64.c) | `hci_send_blocked_acl_fragment` | 功能未能确认；可见对 little\_endian\_read\_16、hci\_can\_send\_prepared\_acl\_packet\_now 的调用。 | 待确认 | — |
| [0x56eb0](0x56eb0.c) | `hci_send_cmd_packet` | 功能未能确认；可见对 little\_endian\_read\_16、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x57280](0x57280.c) | `hci_disconnect_security_block` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x57298](0x57298.c) | `hci_local_ssp_activated` | 功能未能确认。 | 待确认 | — |
| [0x572b4](0x572b4.c) | `hci_send_cmd` | 功能未能确认；可见对 hci\_can\_send\_command\_packet\_now、hci\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x57324](0x57324.c) | `FUN_00057324` | 功能未能确认；可见对 mem\_is\_zero、memcmp 的调用。 | 待确认 | — |
| [0x5790c](0x5790c.c) | `hci_send_bccmd_packet` | 功能未能确认；可见对 get\_bt\_nvm\_database、hci\_reserve\_packet\_buffer 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00057960） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x57970](0x57970.c) | `hci_remote_esco_supported` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x57980](0x57980.c) | `hci_remote_ssp_supported` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x57994](0x57994.c) | `hci_ssp_supported_on_both_sides` | 功能未能确认；可见对 hci\_local\_ssp\_activated、hci\_remote\_ssp\_supported 的调用。 | 待确认 | — |
| [0x579b0](0x579b0.c) | `gap_security_level_for_link_key_type` | 功能未能确认；检查条件 param\_1 == 5。 | 待确认 | — |
| [0x579cc](0x579cc.c) | `gap_mitm_protection_required_for_security_level` | 返回表达式 2 &lt; param\_1 的值。 | 已注释 | — |
| [0x579d8](0x579d8.c) | `gap_security_level_for_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle、gap\_security\_level\_for\_link\_key\_type 的调用。 | 待确认 | — |
| [0x579f8](0x579f8.c) | `gap_get_connection_type` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x57a24](0x57a24.c) | `gap_le_get_connection_parameter_range` | 功能未能确认。 | 待确认 | — |
| [0x57a44](0x57a44.c) | `hci_get_bt_chipset_infomation` | 返回表达式 DAT\_00159b68 + 0xc 的值。 | 已注释 | — |
| [0x57a54](0x57a54.c) | `hci_set_voice_setting` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x57a68](0x57a68.c) | `hci_get_voice_setting` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x6a4) 的值。 | 已注释 | — |
| [0x57a78](0x57a78.c) | `hci_is_sco_pcm_mono` | 返回表达式 \*(undefined1 \*)(DAT\_00159b68 + 0x6a8) 的值。 | 已注释 | — |
| [0x57a88](0x57a88.c) | `hci_get_sco_voice_setting` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x6a4) 的值。 | 已注释 | — |
| [0x57a98](0x57a98.c) | `hci_set_sco_voice_setting` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x57aac](0x57aac.c) | `lib_gap_get_remote_rssi` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type、memcmp 的调用。 | 待确认 | — |
| [0x57c14](0x57c14.c) | `lib_gap_get_remote_cod` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type、memcmp 的调用。 | 待确认 | — |
| [0x57d78](0x57d78.c) | `hci_get_remote_repetition_mode` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x57ec4](0x57ec4.c) | `hci_get_remote_clock_offset` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x58010](0x58010.c) | `FUN_00058010` | 功能未能确认；可见对 hci\_send\_blocked\_acl\_fragment、bw\_debug 的调用。 | 待确认 | — |
| [0x59170](0x59170.c) | `lib_gap_discoverable_control` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x592e8](0x592e8.c) | `lib_gap_connectable_control` | 功能未能确认；函数体调用了 FUN\_00058010。 | 待确认 | — |
| [0x59320](0x59320.c) | `lib_gap_pin_code_response` | 功能未能确认；函数体调用了 FUN\_00058010。 | 待确认 | — |
| [0x59350](0x59350.c) | `lib_gap_ssp_pair_reply` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type、bw\_debug 的调用。 | 待确认 | — |
| [0x593d0](0x593d0.c) | `lib_gap_inquiry_name_stop` | 功能未能确认；可见对 mem\_is\_zero、memcmp 的调用。 | 待确认 | — |
| [0x59420](0x59420.c) | `lib_gap_inquiry_control` | 功能未能确认；可见对 lib\_gap\_inquiry\_name\_stop 的调用。 | 待确认 | — |
| [0x59478](0x59478.c) | `lib_gap_le_advertising_control` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x594f4](0x594f4.c) | `lib_gap_le_scan_control` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x59548](0x59548.c) | `lib_gap_le_scan_set_parameters` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x353 处的操作。 | 待确认 | — |
| [0x59580](0x59580.c) | `lib_gap_update_connection_parameters` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x595c8](0x595c8.c) | `lib_gap_request_connection_parameter_update` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x59610](0x59610.c) | `lib_gap_read_piconet_clock` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 待确认 | — |
| [0x59640](0x59640.c) | `lib_gap_discovery_role` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 待确认 | — |
| [0x59660](0x59660.c) | `lib_gap_dedicated_bonding` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type、btMalloc 的调用。 | 待确认 | — |
| [0x596e8](0x596e8.c) | `lib_gap_switch_role` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 待确认 | — |
| [0x59720](0x59720.c) | `lib_hci_flow_control` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type、memcmp 的调用。 | 待确认 | — |
| [0x59768](0x59768.c) | `lib_gap_get_remote_device_name` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 待确认 | — |
| [0x597bc](0x597bc.c) | `lib_gap_refresh_local_device_name` | 功能未能确认；函数体调用了 FUN\_00058010。 | 待确认 | — |
| [0x597dc](0x597dc.c) | `gap_request_security_level` | 功能未能确认；可见对 hci\_connection\_for\_handle、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x59860](0x59860.c) | `lib_gap_le_connect_cancel` | 功能未能确认；可见对 hci\_is\_le\_connection、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x598fc](0x598fc.c) | `lib_gap_le_connect` | 功能未能确认；可见对 hci\_is\_le\_connection、bw\_debug 的调用。 | 待确认 | — |
| [0x59a90](0x59a90.c) | `FUN_00059a90` | 功能未能确认；可见对 bw\_debug、mem\_is\_zero 的调用。 | 待确认 | — |
| [0x59bd0](0x59bd0.c) | `FUN_00059bd0` | 功能未能确认；可见对 libMessageCancel、get\_bt\_nvm\_database 的调用。 | 待确认 | — |
| [0x5a484](0x5a484.c) | `FUN_0005a484` | 功能未能确认；可见对 le\_advertise\_report\_handle、bw\_debug 的调用。 | 待确认 | — |
| [0x5a9c8](0x5a9c8.c) | `hci_get_state` | 返回表达式 \*(undefined4 \*)(DAT\_00159b68 + 0x70) 的值。 | 已注释 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x5a9d8](0x5a9d8.c) | `hci_init` | 功能未能确认；可见对 get\_bt\_nvm\_database、hci\_get\_btchipset\_csr\_instance 的调用。 | 待确认 | — |
| [0x5accc](0x5accc.c) | `lib_vendor_hci_initialized` | 功能未能确认；可见对 bw\_debug、get\_bt\_chipset\_uart\_instance 的调用。 | 待确认 | — |
| [0x5ad80](0x5ad80.c) | `Blueware_HCI_Power_Control` | 功能未能确认；可见对 bw\_debug、hci\_get\_btchipset\_vnd\_instance 的调用。 | 待确认 | — |
| [0x5aeb8](0x5aeb8.c) | `lib_gap_get_addr_by_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x5aed4](0x5aed4.c) | `lib_gap_disconnect_by_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x5af34](0x5af34.c) | `lib_gap_disconnect_by_address` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 待确认 | — |
| [0x5af64](0x5af64.c) | `FUN_0005af64` | 功能未能确认；可见对 little\_endian\_read\_16、hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x5d8c8](0x5d8c8.c) | `lib_gap_disconnect_except_address` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5d934](0x5d934.c) | `lib_gap_disconnect_all` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5da24](0x5da24.c) | `lib_gap_disconnect_connecting_link` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5db80](0x5db80.c) | `lib_gap_get_connecting_nr` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5dbc0](0x5dbc0.c) | `lib_gap_get_connection_nr` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5dc04](0x5dc04.c) | `lib_gap_get_connection_state` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5dc54](0x5dc54.c) | `lib_br_le_mode_select` | 将 param\_1 写入 DAT\_00159b6c。 | 已注释 | — |
| [0x5dc60](0x5dc60.c) | `lib_gap_get_disconnect_reason` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x5dc9c](0x5dc9c.c) | `lib_hci_request_send_vendor_cmd` | 功能未能确认；函数体调用了 FUN\_00058010。 | 待确认 | — |
| [0x5dcb8](0x5dcb8.c) | `lib_gap_get_local_addr` | 功能未能确认。 | 待确认 | — |
| [0x5dcd0](0x5dcd0.c) | `lib_gap_retrieve_local_addr` | 功能未能确认；函数体调用了 FUN\_00058010。 | 待确认 | — |
| [0x5dcec](0x5dcec.c) | `lib_gap_retrieve_remote_ver_info` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 待确认 | — |
| [0x5dd0c](0x5dd0c.c) | `lib_gap_retrieve_remote_rssi` | 功能未能确认；可见对 hci\_connection\_for\_bd\_addr\_and\_type、linked\_list\_iterator\_init 的调用。 | 待确认 | — |
| [0x5dda4](0x5dda4.c) | `lib_bt_enter_dut_mode` | 功能未能确认；函数体调用了 FUN\_00058010。 | 待确认 | — |
| [0x5ddc0](0x5ddc0.c) | `FUN_0005ddc0` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x5de54](0x5de54.c) | `FUN_0005de54` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x5dee0](0x5dee0.c) | `FUN_0005dee0` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x5df48](0x5df48.c) | `FUN_0005df48` | 功能未能确认；可见对 hci\_can\_send\_acl\_packet\_now、hci\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x5df8c](0x5df8c.c) | `FUN_0005df8c` | 功能未能确认；可见对 hci\_can\_send\_acl\_packet\_now、hci\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x5dfd0](0x5dfd0.c) | `FUN_0005dfd0` | 功能未能确认；可见对 little\_endian\_read\_16、memcpy 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005e048） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x5e08c](0x5e08c.c) | `FUN_0005e08c` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x5e0f8](0x5e0f8.c) | `FUN_0005e0f8` | 功能未能确认；可见对 hci\_connection\_for\_handle、little\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x5e19c](0x5e19c.c) | `FUN_0005e19c` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5e238](0x5e238.c) | `FUN_0005e238` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5e324](0x5e324.c) | `FUN_0005e324` | 功能未能确认；可见对 btMalloc、linked\_list\_iterator\_init 的调用。 | 待确认 | — |
| [0x5e3ec](0x5e3ec.c) | `FUN_0005e3ec` | 功能未能确认；可见对 libMessageCancel、\_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x5e50c](0x5e50c.c) | `l2cap_can_send_packet_now` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5e5a4](0x5e5a4.c) | `l2cap_can_send_prepared_packet_now` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5e5f8](0x5e5f8.c) | `l2cap_can_send_fixed_channel_packet_now` | 将调用转交给 hci\_can\_send\_acl\_packet\_now，不传入参数。 | 已注释 | — |
| [0x5e5fc](0x5e5fc.c) | `l2cap_get_remote_mtu_for_local_cid` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5e644](0x5e644.c) | `l2cap_get_outgoing_buffer` | 功能未能确认；可见对 hci\_get\_outgoing\_packet\_buffer 的调用。 | 待确认 | — |
| [0x5e650](0x5e650.c) | `l2cap_reserve_packet_buffer` | 将调用转交给 hci\_reserve\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x5e654](0x5e654.c) | `l2cap_release_packet_buffer` | 将调用转交给 hci\_release\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x5e658](0x5e658.c) | `l2cap_send_prepared` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5e7d8](0x5e7d8.c) | `FUN_0005e7d8` | 功能未能确认；可见对 hci\_reserve\_packet\_buffer、hci\_get\_outgoing\_packet\_buffer 的调用。 | 待确认 | — |
| [0x5e860](0x5e860.c) | `FUN_0005e860` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5e9c0](0x5e9c0.c) | `l2cap_request_can_send_now_event` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5ea8c](0x5ea8c.c) | `l2cap_request_can_send_fix_channel_now_event` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5ead4](0x5ead4.c) | `FUN_0005ead4` | 功能未能确认；可见对 hci\_can\_send\_acl\_packet\_now、hci\_disconnect\_security\_block 的调用。 | 待确认 | — |
| [0x5f554](0x5f554.c) | `l2cap_create_ertm_channel` | 功能未能确认；可见对 linked\_list\_add、hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 待确认 | — |
| [0x5f658](0x5f658.c) | `FUN_0005f658` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5f6e8](0x5f6e8.c) | `FUN_0005f6e8` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5f788](0x5f788.c) | `l2cap_accept_ertm_connection` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5f850](0x5f850.c) | `l2cap_ertm_set_busy` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5f8b4](0x5f8b4.c) | `l2cap_ertm_set_ready` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5f914](0x5f914.c) | `FUN_0005f914` | 功能未能确认；可见对 little\_endian\_read\_16、gap\_get\_connection\_type 的调用。 | 待确认 | — |
| [0x5fcfc](0x5fcfc.c) | `l2cap_send_prepared_connectionless` | 功能未能确认；可见对 hci\_is\_packet\_buffer\_reserved、hci\_can\_send\_prepared\_acl\_packet\_now 的调用。 | 待确认 | — |
| [0x5fd60](0x5fd60.c) | `l2cap_send` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x5ffd4](0x5ffd4.c) | `l2cap_send_with_header` | 功能未能确认；可见对 software\_udf、linked\_list\_iterator\_init 的调用。 | 待确认 | — |
| [0x6007c](0x6007c.c) | `l2cap_send_connectionless` | 功能未能确认；可见对 hci\_can\_send\_acl\_packet\_now、hci\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x600b0](0x600b0.c) | `l2cap_max_mtu` | 直接返回常量 0x2a0。 | 已注释 | — |
| [0x600b8](0x600b8.c) | `FUN_000600b8` | 功能未能确认；可见对 little\_endian\_read\_16、linked\_list\_remove 的调用。 | 待确认 | — |
| [0x60616](0x60616.c) | `FUN_00060616` | 功能未能确认；可见对 little\_endian\_read\_16、hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x60f28](0x60f28.c) | `l2cap_max_le_mtu` | 直接返回常量 0x100。 | 已注释 | — |
| [0x60f30](0x60f30.c) | `l2cap_can_create_channel` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x60fa8](0x60fa8.c) | `l2cap_create_channel` | 功能未能确认；可见对 l2cap\_max\_mtu、linked\_list\_add 的调用。 | 待确认 | — |
| [0x610a0](0x610a0.c) | `l2cap_disconnect` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x610f4](0x610f4.c) | `l2cap_accept_connection` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x61140](0x61140.c) | `l2cap_decline_connection` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x61198](0x61198.c) | `l2cap_register_fixed_channel` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x611dc](0x611dc.c) | `l2cap_register_service` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x61250](0x61250.c) | `l2cap_unregister_service` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x612ac](0x612ac.c) | `l2cap_init` | 功能未能确认；可见对 linked\_list\_add、hci\_add\_event\_handler 的调用。 | 待确认 | — |
| [0x6132c](0x6132c.c) | `FUN_0006132c` | 功能未能确认；可见对 hci\_non\_flushable\_packet\_boundary\_flag\_supported、little\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x61424](0x61424.c) | `l2cap_debug_incoming_signal` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x61428](0x61428.c) | `l2cap_create_signaling_classic` | 将调用转交给 FUN\_0006132c。 | 已注释 | — |
| [0x61440](0x61440.c) | `l2cap_create_signaling_le` | 将调用转交给 FUN\_0006132c。 | 已注释 | — |
| [0x61458](0x61458.c) | `de_get_size_type` | 返回表达式 \*param\_1 &amp; 7 的值。 | 已注释 | — |
| [0x61460](0x61460.c) | `de_get_element_type` | 返回表达式 \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x61468](0x61468.c) | `de_get_header_size` | 功能未能确认；可见对 de\_get\_size\_type 的调用。 | 待确认 | — |
| [0x61484](0x61484.c) | `de_get_data_size` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_size\_type 的调用。 | 待确认 | — |
| [0x614cc](0x614cc.c) | `de_get_len` | 功能未能确认；可见对 de\_get\_header\_size、de\_get\_data\_size 的调用。 | 待确认 | — |
| [0x614e0](0x614e0.c) | `de_get_len_safe` | 功能未能确认；可见对 de\_get\_header\_size、de\_get\_data\_size 的调用。 | 待确认 | — |
| [0x6150c](0x6150c.c) | `de_element_get_uint8` | 功能未能确认；可见对 de\_get\_size\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x6152c](0x6152c.c) | `de_element_get_uint16` | 功能未能确认；可见对 de\_get\_size\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61558](0x61558.c) | `de_element_get_uint32` | 功能未能确认；可见对 de\_get\_size\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61584](0x61584.c) | `de_get_normalized_uuid` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_size\_type 的调用。 | 待确认 | — |
| [0x615e4](0x615e4.c) | `de_get_uuid32` | 功能未能确认；可见对 de\_get\_normalized\_uuid、uuid\_has\_bluetooth\_prefix 的调用。 | 待确认 | — |
| [0x61610](0x61610.c) | `de_store_descriptor_with_len` | 功能未能确认；可见对 big\_endian\_store\_16、big\_endian\_store\_32 的调用。 | 待确认 | — |
| [0x61640](0x61640.c) | `de_create_sequence` | 将调用转交给 de\_store\_descriptor\_with\_len。 | 已注释 | — |
| [0x6164c](0x6164c.c) | `de_push_sequence` | 功能未能确认；可见对 de\_get\_len、de\_store\_descriptor\_with\_len 的调用。 | 待确认 | — |
| [0x61668](0x61668.c) | `de_pop_sequence` | 功能未能确认；可见对 de\_get\_len、big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6168c](0x6168c.c) | `de_add_number` | 功能未能确认；可见对 big\_endian\_read\_16、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x616f4](0x616f4.c) | `de_add_data` | 功能未能确认；可见对 big\_endian\_read\_16、de\_store\_descriptor\_with\_len 的调用。 | 待确认 | — |
| [0x61748](0x61748.c) | `de_add_uuid128` | 功能未能确认；可见对 big\_endian\_read\_16、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x61780](0x61780.c) | `des_iterator_init` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x617b0](0x617b0.c) | `des_iterator_get_type` | 将调用转交给 de\_get\_element\_type。 | 已注释 | — |
| [0x617bc](0x617bc.c) | `des_iterator_get_size` | 功能未能确认；可见对 de\_get\_len、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x617dc](0x617dc.c) | `des_iterator_has_more` | 返回表达式 \*(ushort \*)(param\_1 + 4) &lt; \*(ushort \*)(param\_1 + 6) 的值。 | 已注释 | — |
| [0x617ec](0x617ec.c) | `des_iterator_get_element` | 功能未能确认；可见对 des\_iterator\_has\_more 的调用。 | 待确认 | — |
| [0x61800](0x61800.c) | `des_iterator_next` | 功能未能确认；可见对 de\_get\_len 的调用。 | 待确认 | — |
| [0x61818](0x61818.c) | `sdp_attribute_list_constains_id` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x6189c](0x6189c.c) | `sdp_append_attributes_in_attributeIDList` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61980](0x61980.c) | `sdp_filter_attributes_in_attributeIDList` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61adc](0x61adc.c) | `sdp_get_filtered_size` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61b8c](0x61b8c.c) | `sdp_get_attribute_value_for_attribute_id` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61c14](0x61c14.c) | `sdp_set_attribute_value_for_attribute_id` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61ce4](0x61ce4.c) | `sdp_record_contains_UUID128` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61d80](0x61d80.c) | `sdp_traversal_match_pattern` | 功能未能确认；可见对 de\_get\_normalized\_uuid、sdp\_record\_contains\_UUID128 的调用。 | 待确认 | — |
| [0x61db4](0x61db4.c) | `sdp_record_matches_service_search_pattern` | 功能未能确认；可见对 de\_get\_element\_type、de\_get\_header\_size 的调用。 | 待确认 | — |
| [0x61e24](0x61e24.c) | `sdp_service_search_pattern_for_uuid16` | 功能未能确认；可见对 big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x61e3c](0x61e3c.c) | `sdp_service_search_pattern_for_uuid128` | 功能未能确认。 | 待确认 | — |
| [0x61e68](0x61e68.c) | `sdp_attribute_search_pattern_for_uuid16` | 功能未能确认；可见对 big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x61e84](0x61e84.c) | `FUN_00061e84` | 功能未能确认；可见对 sdp\_get\_attribute\_value\_for\_attribute\_id、de\_get\_element\_type 的调用。 | 待确认 | — |
| [0x61efc](0x61efc.c) | `sdp_handle_service_search_request` | 功能未能确认；可见对 big\_endian\_read\_16、de\_get\_len\_safe 的调用。 | 待确认 | — |
| [0x620e0](0x620e0.c) | `sdp_handle_service_attribute_request` | 功能未能确认；可见对 big\_endian\_read\_16、big\_endian\_read\_32 的调用。 | 待确认 | — |
| [0x6224c](0x6224c.c) | `sdp_handle_service_search_attribute_request` | 功能未能确认；可见对 big\_endian\_read\_16、de\_get\_len 的调用。 | 待确认 | — |
| [0x62678](0x62678.c) | `sdp_decreate_service` | 功能未能确认；可见对 linked\_list\_remove、btFree 的调用。 | 待确认 | — |
| [0x626b0](0x626b0.c) | `sdp_create_service` | 功能未能确认；可见对 memcpy、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x6273c](0x6273c.c) | `sdp_create_rfcomm_service` | 功能未能确认；可见对 memcpy、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x62800](0x62800.c) | `Blueware_Sdp_DeInit` | 将调用转交给 l2cap\_unregister\_service。 | 已注释 | — |
| [0x62808](0x62808.c) | `Blueware_Sdp_Init` | 功能未能确认；可见对 get\_bt\_nvm\_database、l2cap\_register\_service 的调用。 | 待确认 | — |
| [0x62850](0x62850.c) | `FUN_00062850` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x628fc](0x628fc.c) | `de_state_init` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x62914](0x62914.c) | `de_state_size` | 功能未能确认；可见对 de\_get\_header\_size、de\_get\_data\_size 的调用。 | 待确认 | — |
| [0x62968](0x62968.c) | `sdp_parser_handle_attribute` | 功能未能确认；可见对 de\_element\_get\_uint16、btMalloc 的调用。 | 待确认 | — |
| [0x62dd4](0x62dd4.c) | `sdp_parser_handle_done` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x62e9c](0x62e9c.c) | `sdp_parser_handle_chunk` | 功能未能确认；可见对 de\_state\_size、de\_state\_init 的调用。 | 待确认 | — |
| [0x63010](0x63010.c) | `sdp_parser_init` | 功能未能确认；可见对 de\_state\_init、bw\_debug 的调用。 | 待确认 | — |
| [0x63098](0x63098.c) | `sdp_client_packet_handler` | 功能未能确认；可见对 bw\_debug、big\_endian\_read\_16 的调用。 | 待确认 | unresolved 间接跳转按调用表示 .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x637e4](0x637e4.c) | `lib_sdp_client_clean_queue` | 功能未能确认；可见对 bd\_addr\_to\_str、bw\_debug 的调用。 | 待确认 | — |
| [0x638cc](0x638cc.c) | `sdp_client_query` | 功能未能确认；可见对 bw\_debug、memcmp 的调用。 | 待确认 | — |
| [0x63cb4](0x63cb4.c) | `lib_sdp_client_query_uuid16` | 功能未能确认；可见对 sdp\_service\_search\_pattern\_for\_uuid16、sdp\_client\_query 的调用。 | 待确认 | — |
| [0x63cd8](0x63cd8.c) | `FUN_00063cd8` | 功能未能确认；可见对 little\_endian\_read\_16、btMalloc 的调用。 | 待确认 | — |
| [0x63d7c](0x63d7c.c) | `avrcp_cmd_opcode` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x63d88](0x63d88.c) | `avrcp_request_can_send_now` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x63d94](0x63d94.c) | `avrcp_get_next_cid` | 功能未能确认；可见将 1 写入 DAT\_0015ac74 的操作。 | 待确认 | — |
| [0x63db0](0x63db0.c) | `avrcp_packet_handler` | 功能未能确认；可见对 L2CAP\_EVENT\_DEBUG、reverse\_bd\_addr 的调用。 | 待确认 | — |
| [0x6401c](0x6401c.c) | `avrcp_query_remote_sdp` | 功能未能确认；可见对 sdp\_client\_query 的调用。 | 待确认 | — |
| [0x64044](0x64044.c) | `avrcp_connect` | 功能未能确认；可见对 avrcp\_get\_next\_cid、l2cap\_max\_mtu 的调用。 | 待确认 | — |
| [0x640a8](0x640a8.c) | `FUN_000640a8` | 功能未能确认；可见对 avrcp\_cmd\_opcode、btMalloc 的调用。 | 待确认 | — |
| [0x64850](0x64850.c) | `FUN_00064850` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x64c38](0x64c38.c) | `avrcp_controller_connection_for_bd_addr` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x64c5c](0x64c5c.c) | `lib_avrcp_controller_set_addressed_player` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x64ce4](0x64ce4.c) | `lib_avrcp_controller_play_item_for_scope` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x64d98](0x64d98.c) | `lib_avrcp_controller_query_shuffle_and_repeat_modes` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x64e24](0x64e24.c) | `lib_avrcp_controller_set_shuffle_mode` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x64ebc](0x64ebc.c) | `lib_avrcp_controller_set_repeat_mode` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x64f54](0x64f54.c) | `lib_avctp_controller_enable_notification` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x64f9c](0x64f9c.c) | `lib_avctp_controller_disable_notification` | 功能未能确认。 | 待确认 | — |
| [0x64fb8](0x64fb8.c) | `lib_avctp_controller_get_supported_events` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x65034](0x65034.c) | `lib_avctp_controller_get_play_status` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x650ac](0x650ac.c) | `lib_avctp_controller_get_now_playing_info` | 功能未能确认；可见对 big\_endian\_store\_24、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x65174](0x65174.c) | `lib_avctp_controller_play` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x651cc](0x651cc.c) | `lib_avctp_controller_stop` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x65224](0x65224.c) | `lib_avctp_controller_pause` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6527c](0x6527c.c) | `lib_avctp_controller_forward` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x652d4](0x652d4.c) | `lib_avctp_controller_backward` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6532c](0x6532c.c) | `lib_avctp_controller_volume_up` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x65384](0x65384.c) | `lib_avctp_controller_volume_down` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x653dc](0x653dc.c) | `lib_avctp_controller_mute` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x65434](0x65434.c) | `lib_avctp_controller_skip` | 功能未能确认；可见对 avrcp\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6548c](0x6548c.c) | `lib_avctp_controller_disconnect` | 功能未能确认；可见对 l2cap\_disconnect 的调用。 | 待确认 | — |
| [0x654ac](0x654ac.c) | `lib_avctp_controller_connect` | 功能未能确认；可见对 avrcp\_get\_next\_cid、l2cap\_max\_mtu 的调用。 | 待确认 | — |
| [0x654c4](0x654c4.c) | `lib_avctp_controller_can_perform_operation` | 功能未能确认。 | 待确认 | — |
| [0x654e0](0x654e0.c) | `lib_avctp_controller_query_remote_sdp` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x654e8](0x654e8.c) | `lib_avctp_controller_register_service` | 功能未能确认；可见对 l2cap\_register\_service、memcpy 的调用。 | 待确认 | — |
| [0x65514](0x65514.c) | `lib_avctp_controller_unregister_service` | 功能未能确认；可见对 sdp\_decreate\_service、l2cap\_unregister\_service 的调用。 | 待确认 | — |
| [0x65530](0x65530.c) | `lib_avctp_controller_init` | 功能未能确认；可见将 1 写入 DAT\_0015b06c 的操作。 | 待确认 | — |
| [0x6554c](0x6554c.c) | `FUN_0006554c` | 功能未能确认；可见对 big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6563c](0x6563c.c) | `avrcp_browsing_controller_configure_incoming_connection` | 功能未能确认；可见对 l2cap\_accept\_ertm\_connection 的调用。 | 待确认 | — |
| [0x65660](0x65660.c) | `FUN_00065660` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x65d60](0x65d60.c) | `lib_avbp_ct_get_media_players` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x65d90](0x65d90.c) | `lib_avbp_ct_set_browsed_player` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x65db8](0x65db8.c) | `lib_avbp_ct_browse_file_system` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x65de8](0x65de8.c) | `lib_avbp_ct_browse_now_playing_list` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x65e18](0x65e18.c) | `lib_avbp_ct_browse_now_playing_nr` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x65e44](0x65e44.c) | `lib_avbp_ct_change_path` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x65e90](0x65e90.c) | `lib_avbp_ct_connect` | 功能未能确认；可见对 avrcp\_controller\_connection\_for\_bd\_addr、avrcp\_get\_next\_cid 的调用。 | 待确认 | — |
| [0x65eec](0x65eec.c) | `lib_avbp_ct_disconnect` | 功能未能确认；可见对 l2cap\_disconnect 的调用。 | 待确认 | — |
| [0x65f10](0x65f10.c) | `lib_avbp_ct_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x65f60](0x65f60.c) | `FUN_00065f60` | 功能未能确认；可见对 libMessageCancel、btMalloc 的调用。 | 待确认 | — |
| [0x6609c](0x6609c.c) | `FUN_0006609c` | 功能未能确认；可见对 l2cap\_disconnect 的调用。 | 待确认 | — |
| [0x660c4](0x660c4.c) | `FUN_000660c4` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x661fc](0x661fc.c) | `FUN_000661fc` | 功能未能确认；可见对 l2cap\_disconnect、btMalloc 的调用。 | 待确认 | — |
| [0x662b8](0x662b8.c) | `FUN_000662b8` | 功能未能确认；可见对 l2cap\_send、l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x66388](0x66388.c) | `FUN_00066388` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x66818](0x66818.c) | `FUN_00066818` | 功能未能确认；可见对 l2cap\_disconnect、btMalloc 的调用。 | 待确认 | — |
| [0x668dc](0x668dc.c) | `FUN_000668dc` | 功能未能确认；检查函数指针 DAT\_00162e14 是否为空。 | 待确认 | — |
| [0x679e4](0x679e4.c) | `lib_avdtp_start` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x67a30](0x67a30.c) | `lib_avdtp_suspend` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x67a7c](0x67a7c.c) | `lib_avdtp_connect` | 功能未能确认；可见对 l2cap\_create\_channel、libMessageSendLater 的调用。 | 待确认 | — |
| [0x67b4c](0x67b4c.c) | `lib_avdtp_disconnect` | 功能未能确认；可见对 memcmp、l2cap\_disconnect 的调用。 | 待确认 | — |
| [0x67b78](0x67b78.c) | `lib_avdtp_register_service` | 功能未能确认；可见对 l2cap\_register\_service、memcpy 的调用。 | 待确认 | — |
| [0x67ba4](0x67ba4.c) | `lib_avdtp_unregister_service` | 功能未能确认；可见对 sdp\_decreate\_service、l2cap\_unregister\_service 的调用。 | 待确认 | — |
| [0x67bbc](0x67bbc.c) | `lib_avdtp_set_max_bitpool` | 功能未能确认；可见将 param\_1 写入 DAT\_00162c9f 的操作。 | 待确认 | — |
| [0x67bd4](0x67bd4.c) | `lib_avdtp_init` | 功能未能确认；可见将 1 写入 piVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x67c3c](0x67c3c.c) | `FUN_00067c3c` | 功能未能确认；可见将 0 写入 DAT\_00162e18 的操作。 | 待确认 | — |
| [0x67cb4](0x67cb4.c) | `hfp_get_connections` | 返回表达式 &amp;DAT\_00162e1c 的值。 | 已注释 | — |
| [0x67cc0](0x67cc0.c) | `FUN_00067cc0` | 功能未能确认；可见对 hfp\_get\_connections、linked\_list\_iterator\_init 的调用。 | 待确认 | — |
| [0x67db4](0x67db4.c) | `get_hfp_connection_context_for_bd_addr` | 读取 hfp\_connection\_context\_for\_bd\_addr。 | 已注释 | — |
| [0x67df4](0x67df4.c) | `get_hfp_connection_context_for_rfcomm_cid` | 读取 hfp\_connection\_context\_for\_rfcomm\_cid。 | 已注释 | — |
| [0x67e28](0x67e28.c) | `FUN_00067e28` | 功能未能确认；可见对 get\_hfp\_connection\_context\_for\_rfcomm\_cid、rfcomm\_create\_channel 的调用。 | 待确认 | — |
| [0x67f30](0x67f30.c) | `get_hfp_connection_context_for_acl_handle` | 读取 hfp\_connection\_context\_for\_acl\_handle。 | 已注释 | — |
| [0x67f64](0x67f64.c) | `get_hfp_connection_context_for_sco_handle` | 读取 hfp\_connection\_context\_for\_sco\_handle。 | 已注释 | — |
| [0x67f98](0x67f98.c) | `hfp_send_at_command` | 功能未能确认；可见对 rfcomm\_can\_send\_packet\_now、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x6805c](0x6805c.c) | `hfp_parameter_type` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x680a8](0x680a8.c) | `hfp_get_indicator_pos` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x680f4](0x680f4.c) | `hfp_sort_indicator_index` | 功能未能确认。 | 待确认 | — |
| [0x681dc](0x681dc.c) | `hfp_private_handle_event` | 功能未能确认；可见对 little\_endian\_read\_16、get\_hfp\_connection\_context\_for\_sco\_handle 的调用。 | 待确认 | — |
| [0x685f0](0x685f0.c) | `hfp_parse` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x68668](0x68668.c) | `hfp_release_audio_connection` | 功能未能确认；可见将 1 写入 param\_1 偏移 600 处的操作。 | 待确认 | — |
| [0x68678](0x68678.c) | `hfp_release_service_level_connection` | 功能未能确认；可见对 hfp\_release\_audio\_connection 的调用。 | 待确认 | — |
| [0x686a0](0x686a0.c) | `hfp_establish_service_level_connection` | 功能未能确认；可见对 get\_hfp\_connection\_context\_for\_bd\_addr、btMalloc 的调用。 | 待确认 | — |
| [0x6879c](0x6879c.c) | `hfp_setup_synchronous_connection` | 功能未能确认；可见对 hci\_get\_sco\_voice\_setting、hci\_send\_cmd 的调用。 | 待确认 | — |
| [0x68800](0x68800.c) | `hfp_init_link_settings` | 功能未能确认；可见对 libMessageCancel、hci\_extended\_sco\_link\_supported 的调用。 | 待确认 | — |
| [0x6885c](0x6885c.c) | `FUN_0006885c` | 功能未能确认；可见对 hfp\_get\_connections、linked\_list\_iterator\_init 的调用。 | 待确认 | — |
| [0x68958](0x68958.c) | `FUN_00068958` | 功能未能确认；可见对 store\_bit、libMessageCancel 的调用。 | 待确认 | — |
| [0x68a78](0x68a78.c) | `FUN_00068a78` | 功能未能确认；可见对 rfcomm\_can\_send\_packet\_now、sprintf 的调用。 | 待确认 | — |
| [0x692d0](0x692d0.c) | `FUN_000692d0` | 功能未能确认；可见对 get\_hfp\_connection\_context\_for\_rfcomm\_cid、bw\_debug 的调用。 | 待确认 | — |
| [0x6a558](0x6a558.c) | `hfp_hf_packet_handler` | 功能未能确认；可见对 get\_hfp\_connection\_context\_for\_rfcomm\_cid、hfp\_private\_handle\_event 的调用。 | 待确认 | — |
| [0x6a5c4](0x6a5c4.c) | `lib_hfp_hf_general_operations` | 功能未能确认；可见对 mem\_is\_zero、memcmp 的调用。 | 待确认 | — |
| [0x6a894](0x6a894.c) | `lib_hfp_hf_get_sco_packet_buf` | 将调用转交给 hci\_get\_outgoing\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x6a898](0x6a898.c) | `lib_hfp_hf_send_sco_data` | 功能未能确认；可见对 hci\_reserve\_packet\_buffer、get\_bt\_nvm\_database 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00056bce） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x6a8ac](0x6a8ac.c) | `lib_hfp_hf_register_service` | 将调用转交给 sdp\_create\_rfcomm\_service。 | 已注释 | — |
| [0x6a8c0](0x6a8c0.c) | `lib_hfp_hf_unregister_service` | 功能未能确认；可见对 sdp\_decreate\_service、rfcomm\_unregister\_service 的调用。 | 待确认 | — |
| [0x6a8f0](0x6a8f0.c) | `lib_hfp_hf_init` | 功能未能确认；可见对 hci\_add\_event\_handler、rfcomm\_register\_service 的调用。 | 待确认 | — |
| [0x6a9c4](0x6a9c4.c) | `FUN_0006a9c4` | 功能未能确认；可见对 btMalloc、linked\_list\_add 的调用。 | 待确认 | — |
| [0x6aac0](0x6aac0.c) | `FUN_0006aac0` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x6aba8](0x6aba8.c) | `FUN_0006aba8` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now、l2cap\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x6ac0c](0x6ac0c.c) | `FUN_0006ac0c` | 功能未能确认；可见对 memcmp、btMalloc 的调用。 | 待确认 | — |
| [0x6ad7c](0x6ad7c.c) | `FUN_0006ad7c` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ae3c](0x6ae3c.c) | `FUN_0006ae3c` | 功能未能确认；可见对 libMessageCancel、linked\_list\_remove 的调用。 | 待确认 | — |
| [0x6af32](0x6af32.c) | `FUN_0006af32` | 功能未能确认；可见对 l2cap\_disconnect 的调用。 | 待确认 | — |
| [0x6af4c](0x6af4c.c) | `FUN_0006af4c` | 功能未能确认；可见对 btMalloc、blueware\_create\_event 的调用。 | 待确认 | — |
| [0x6badc](0x6badc.c) | `FUN_0006badc` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6bc1c](0x6bc1c.c) | `FUN_0006bc1c` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event、libMessageCancel 的调用。 | 待确认 | — |
| [0x6bd40](0x6bd40.c) | `FUN_0006bd40` | 功能未能确认；可见对 reverse\_bd\_addr、little\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6c984](0x6c984.c) | `rfcomm_set_required_security_level` | 将 param\_1 写入 DAT\_00162e60。 | 已注释 | — |
| [0x6c990](0x6c990.c) | `rfcomm_can_send_packet_now` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now 的调用。 | 待确认 | — |
| [0x6c9c0](0x6c9c0.c) | `rfcomm_request_can_send_now_event` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6c9ec](0x6c9ec.c) | `rfcomm_get_max_frame_size` | 功能未能确认。 | 待确认 | — |
| [0x6ca0c](0x6ca0c.c) | `rfcomm_reserve_packet_buffer` | 将调用转交给 l2cap\_reserve\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x6ca10](0x6ca10.c) | `rfcomm_release_packet_buffer` | 将调用转交给 l2cap\_release\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x6ca14](0x6ca14.c) | `rfcomm_get_outgoing_buffer` | 功能未能确认；可见对 l2cap\_get\_outgoing\_buffer 的调用。 | 待确认 | — |
| [0x6ca20](0x6ca20.c) | `rfcomm_send_prepared` | 功能未能确认；可见对 l2cap\_can\_send\_prepared\_packet\_now、l2cap\_get\_outgoing\_buffer 的调用。 | 待确认 | — |
| [0x6cad0](0x6cad0.c) | `rfcomm_send` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now、rfcomm\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x6cb54](0x6cb54.c) | `rfcomm_send_local_line_status` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now、l2cap\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x6cbe0](0x6cbe0.c) | `rfcomm_send_modem_status` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now、l2cap\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x6cc6c](0x6cc6c.c) | `rfcomm_send_port_configuration` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now、l2cap\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x6cd2c](0x6cd2c.c) | `rfcomm_query_port_configuration` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now、l2cap\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x6cdb8](0x6cdb8.c) | `rfcomm_create_channel_with_initial_credits` | 将调用转交给 FUN\_0006ac0c，不传入参数。 | 已注释 | — |
| [0x6cdcc](0x6cdcc.c) | `rfcomm_create_channel` | 将调用转交给 FUN\_0006ac0c，不传入参数。 | 已注释 | — |
| [0x6cde0](0x6cde0.c) | `rfcomm_disconnect` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6ce08](0x6ce08.c) | `rfcomm_register_service_with_initial_credits` | 功能未能确认；可见对 btMalloc、linked\_list\_empty 的调用。 | 待确认 | — |
| [0x6ce90](0x6ce90.c) | `rfcomm_register_service` | 功能未能确认；可见对 btMalloc、linked\_list\_empty 的调用。 | 待确认 | — |
| [0x6cf14](0x6cf14.c) | `rfcomm_unregister_service` | 功能未能确认；可见对 linked\_list\_remove、btFree 的调用。 | 待确认 | — |
| [0x6cf5c](0x6cf5c.c) | `rfcomm_accept_connection` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6cfb4](0x6cfb4.c) | `rfcomm_decline_connection` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6cfe4](0x6cfe4.c) | `rfcomm_grant_credits` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6d014](0x6d014.c) | `Blueware_Rfcomm_Init` | 功能未能确认；可见将 2 写入 DAT\_00162e60 的操作。 | 待确认 | — |
| [0x6d034](0x6d034.c) | `FUN_0006d034` | 功能未能确认；可见对 reverse\_bd\_addr、bd\_addr\_to\_str 的调用。 | 待确认 | — |
| [0x6d2bc](0x6d2bc.c) | `FUN_0006d2bc` | 功能未能确认；检查函数指针 DAT\_00162ef8 是否为空。 | 待确认 | — |
| [0x6d6f8](0x6d6f8.c) | `FUN_0006d6f8` | 功能未能确认；检查函数指针 DAT\_00162ec4 是否为空。 | 待确认 | — |
| [0x6db28](0x6db28.c) | `FUN_0006db28` | 功能未能确认；检查函数指针 DAT\_00162e90 是否为空。 | 待确认 | — |
| [0x6df3c](0x6df3c.c) | `lib_serial_port_can_send` | 功能未能确认；可见对 rfcomm\_can\_send\_packet\_now 的调用。 | 待确认 | — |
| [0x6df44](0x6df44.c) | `lib_serial_port_send_data` | 功能未能确认；可见对 rfcomm\_send 的调用。 | 待确认 | — |
| [0x6df50](0x6df50.c) | `lib_serial_port_send_request` | 功能未能确认；可见对 rfcomm\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6df58](0x6df58.c) | `lib_serial_port_connect` | 功能未能确认；可见对 sdp\_client\_query 的调用。 | 待确认 | — |
| [0x6dfcc](0x6dfcc.c) | `lib_serial_port_disconnect` | 将调用转交给 rfcomm\_disconnect，不传入参数。 | 已注释 | — |
| [0x6dfd0](0x6dfd0.c) | `lib_serial_port_send_credits` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x6dff0](0x6dff0.c) | `lib_serial_port_register_service` | 功能未能确认；可见对 sdp\_create\_rfcomm\_service、bw\_debug 的调用。 | 待确认 | — |
| [0x6e0c8](0x6e0c8.c) | `lib_serial_port_unregister_service` | 功能未能确认；可见对 bw\_debug、rfcomm\_unregister\_service 的调用。 | 待确认 | — |
| [0x6e16c](0x6e16c.c) | `lib_serial_port_init` | 功能未能确认；可见对 bw\_debug 的调用。 | 待确认 | — |
| [0x6e22c](0x6e22c.c) | `FUN_0006e22c` | 功能未能确认；可见对 goep\_client\_get\_request\_opcode、obex\_iterator\_init\_with\_response\_packet 的调用。 | 待确认 | — |
| [0x6e65c](0x6e65c.c) | `lib_bip_pull_cover_art` | 功能未能确认；可见对 strlen、goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6e6dc](0x6e6dc.c) | `lib_bip_client_disconnect` | 功能未能确认；可见对 goep\_client\_disconnect 的调用。 | 待确认 | — |
| [0x6e6fc](0x6e6fc.c) | `lib_bip_client_connect` | 功能未能确认；可见对 goep\_client\_create\_connection 的调用。 | 待确认 | — |
| [0x6e754](0x6e754.c) | `lib_bip_client_abort` | 功能未能确认；可见对 goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6e768](0x6e768.c) | `lib_bip_client_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x6e784](0x6e784.c) | `FUN_0006e784` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6e9e0](0x6e9e0.c) | `goep_client_disconnect` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ea34](0x6ea34.c) | `goep_client_set_connection_id` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ea68](0x6ea68.c) | `goep_client_get_request_opcode` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6eaa0](0x6eaa0.c) | `goep_client_can_send` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6eaec](0x6eaec.c) | `goep_client_request_can_send_now` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6eb30](0x6eb30.c) | `goep_client_request_create_get` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ebc0](0x6ebc0.c) | `goep_client_request_create_put` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ec50](0x6ec50.c) | `goep_client_request_create_set_path` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ece8](0x6ece8.c) | `goep_client_request_create_abort` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ed78](0x6ed78.c) | `goep_client_request_create_disconnect` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ee08](0x6ee08.c) | `goep_client_header_add_byte` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ee70](0x6ee70.c) | `goep_client_header_add_word` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6eed8](0x6eed8.c) | `goep_client_header_add_variable` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ef44](0x6ef44.c) | `goep_client_header_add_srm_enable` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6ef9c](0x6ef9c.c) | `goep_client_header_add_target` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f004](0x6f004.c) | `goep_client_header_add_application_parameters` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f06c](0x6f06c.c) | `goep_client_header_add_challenge_response` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f0d4](0x6f0d4.c) | `goep_client_body_add_static` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f13c](0x6f13c.c) | `goep_client_header_add_name` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f198](0x6f198.c) | `goep_client_header_add_type` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f1f4](0x6f1f4.c) | `goep_client_execute` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f260](0x6f260.c) | `goep_client_packet_send` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f308](0x6f308.c) | `goep_client_request_create_connect` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x6f3ac](0x6f3ac.c) | `goep_get_next_cid` | 功能未能确认。 | 待确认 | — |
| [0x6f3c4](0x6f3c4.c) | `FUN_0006f3c4` | 功能未能确认；可见对 btMalloc、rfcomm\_create\_channel 的调用。 | 待确认 | — |
| [0x6f3c8](0x6f3c8.c) | `goep_client_create_connection` | 功能未能确认；可见对 btMalloc、rfcomm\_create\_channel 的调用。 | 待确认 | — |
| [0x6f49c](0x6f49c.c) | `obex_iterator_has_more` | 返回表达式 \*(ushort \*)(param\_1 + 4) &lt; \*(ushort \*)(param\_1 + 6) 的值。 | 已注释 | — |
| [0x6f4ac](0x6f4ac.c) | `obex_iterator_next` | 功能未能确认；可见对 big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6f4d8](0x6f4d8.c) | `obex_iterator_get_hi` | 返回表达式 \*(undefined1 \*)(\*param\_1 + (uint)\*(ushort \*)(param\_1 + 1)) 的值。 | 已注释 | — |
| [0x6f4e0](0x6f4e0.c) | `obex_iterator_get_data_8` | 返回表达式 \*(undefined1 \*)(\*param\_1 + (uint)\*(ushort \*)(param\_1 + 1) + 1) 的值。 | 已注释 | — |
| [0x6f4ec](0x6f4ec.c) | `obex_iterator_get_data_32` | 将调用转交给 big\_endian\_read\_32。 | 已注释 | — |
| [0x6f4f8](0x6f4f8.c) | `obex_iterator_get_data_len` | 功能未能确认；可见对 big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6f520](0x6f520.c) | `obex_iterator_get_data` | 功能未能确认。 | 待确认 | — |
| [0x6f534](0x6f534.c) | `obex_dump_packet` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6f538](0x6f538.c) | `obex_iterator_init_with_request_packet` | 功能未能确认。 | 待确认 | — |
| [0x6f568](0x6f568.c) | `obex_iterator_init_with_response_packet` | 功能未能确认；检查条件 param\_2 == 0x80。 | 待确认 | — |
| [0x6f584](0x6f584.c) | `obex_message_builder_header_add_byte` | 功能未能确认；可见对 big\_endian\_read\_16、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x6f5c0](0x6f5c0.c) | `obex_message_builder_header_add_word` | 功能未能确认；可见对 big\_endian\_store\_32、big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6f60c](0x6f60c.c) | `obex_message_builder_header_add_variable` | 功能未能确认；可见对 big\_endian\_store\_16、big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6f698](0x6f698.c) | `obex_message_builder_request_create_connect` | 功能未能确认；可见对 big\_endian\_store\_16、big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6f6fc](0x6f6fc.c) | `obex_message_builder_request_create_get` | 功能未能确认；可见对 big\_endian\_store\_16、obex\_message\_builder\_header\_add\_word 的调用。 | 待确认 | — |
| [0x6f730](0x6f730.c) | `obex_message_builder_request_create_put` | 功能未能确认；可见对 big\_endian\_store\_16、obex\_message\_builder\_header\_add\_word 的调用。 | 待确认 | — |
| [0x6f764](0x6f764.c) | `obex_message_builder_request_create_set_path` | 功能未能确认；可见对 big\_endian\_store\_16、big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6f7d0](0x6f7d0.c) | `obex_message_builder_request_create_abort` | 功能未能确认；可见对 big\_endian\_store\_16、obex\_message\_builder\_header\_add\_word 的调用。 | 待确认 | — |
| [0x6f804](0x6f804.c) | `obex_message_builder_request_create_disconnect` | 功能未能确认；可见对 big\_endian\_store\_16、obex\_message\_builder\_header\_add\_word 的调用。 | 待确认 | — |
| [0x6f838](0x6f838.c) | `obex_message_builder_header_add_srm_enable` | 将调用转交给 obex\_message\_builder\_header\_add\_byte。 | 已注释 | — |
| [0x6f840](0x6f840.c) | `obex_message_builder_header_add_target` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f854](0x6f854.c) | `obex_message_builder_header_add_application_parameters` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f868](0x6f868.c) | `obex_message_builder_header_add_challenge_response` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f87c](0x6f87c.c) | `obex_message_builder_body_add_static` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f894](0x6f894.c) | `obex_message_builder_header_add_name` | 功能未能确认；可见对 strlen、big\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x6f908](0x6f908.c) | `obex_message_builder_header_add_type` | 功能未能确认；可见对 strlen、big\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x6f9a4](0x6f9a4.c) | `FUN_0006f9a4` | 功能未能确认；可见对 little\_endian\_read\_16、btMalloc 的调用。 | 待确认 | — |
| [0x6fa68](0x6fa68.c) | `lib_pbap_pull_phonebook_size` | 功能未能确认；可见对 goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6fa90](0x6fa90.c) | `lib_pbap_pull_phonebook_first` | 功能未能确认；可见对 goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6facc](0x6facc.c) | `lib_pbap_pull_phonebook_continue` | 功能未能确认；可见对 goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6fae4](0x6fae4.c) | `lib_pbap_lookup_by_number` | 功能未能确认；可见对 goep\_client\_request\_can\_send\_now、bw\_debug 的调用。 | 待确认 | — |
| [0x6fb30](0x6fb30.c) | `lib_pbap_lookup_by_number_continue` | 功能未能确认；可见对 goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6fb44](0x6fb44.c) | `lib_pbap_get_phonebook_data` | 功能未能确认。 | 待确认 | — |
| [0x6fb58](0x6fb58.c) | `lib_pbap_client_socket_send` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x6fb6c](0x6fb6c.c) | `lib_pbap_client_socket_can_send` | 功能未能确认；可见对 goep\_client\_can\_send、goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x6fb90](0x6fb90.c) | `lib_pbap_client_disconnect` | 功能未能确认；可见对 goep\_client\_disconnect 的调用。 | 待确认 | — |
| [0x6fbb0](0x6fbb0.c) | `FUN_0006fbb0` | 功能未能确认；检查函数指针 DAT\_001722cc 是否为空。 | 待确认 | — |
| [0x706ac](0x706ac.c) | `lib_pbap_client_sdp_search` | 功能未能确认；可见对 sdp\_client\_query 的调用。 | 待确认 | — |
| [0x706fc](0x706fc.c) | `lib_pbap_client_connect` | 功能未能确认；可见对 goep\_client\_create\_connection 的调用。 | 待确认 | — |
| [0x70774](0x70774.c) | `lib_pbap_client_abort` | 功能未能确认；可见对 goep\_client\_request\_can\_send\_now 的调用。 | 待确认 | — |
| [0x70788](0x70788.c) | `lib_pbap_client_register_service` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x7079c](0x7079c.c) | `lib_pbap_client_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x708d4](0x708d4.c) | `att_dispatch_register_client` | 功能未能确认；可见将 param\_1 写入 DAT\_00174ae0 的操作。 | 待确认 | — |
| [0x708f0](0x708f0.c) | `att_dispatch_register_server` | 功能未能确认；可见将 param\_1 写入 DAT\_00174ad8 的操作。 | 待确认 | — |
| [0x7090c](0x7090c.c) | `lib_gatt_client_can_send_now` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x70914](0x70914.c) | `lib_gatt_server_can_send_now` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x7091c](0x7091c.c) | `lib_gatt_client_send_request` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x70938](0x70938.c) | `lib_gatt_server_send_request` | 功能未能确认；可见对 linked\_list\_iterator\_init、linked\_list\_iterator\_has\_next 的调用。 | 待确认 | — |
| [0x70954](0x70954.c) | `FUN_00070954` | 功能未能确认；检查函数指针 DAT\_00174b00 是否为空。 | 待确认 | — |
| [0x71b14](0x71b14.c) | `le_server_uuid_for_handle` | 功能未能确认；可见对 little\_endian\_read\_16 的调用。 | 待确认 | — |
| [0x71b64](0x71b64.c) | `le_server_notify` | 功能未能确认；可见对 lib\_gatt\_server\_can\_send\_now、l2cap\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x71bcc](0x71bcc.c) | `lib_le_server_init` | 功能未能确认；可见对 hci\_add\_event\_handler、att\_dispatch\_register\_server 的调用。 | 待确认 | — |
| [0x71c08](0x71c08.c) | `FUN_00071c08` | 功能未能确认；可见对 l2cap\_max\_le\_mtu、l2cap\_reserve\_packet\_buffer 的调用。 | 待确认 | — |
| [0x71cac](0x71cac.c) | `FUN_00071cac` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x71d08](0x71d08.c) | `FUN_00071d08` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071d74） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x71d80](0x71d80.c) | `FUN_00071d80` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x71de4](0x71de4.c) | `FUN_00071de4` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x71e7c](0x71e7c.c) | `FUN_00071e7c` | 功能未能确认；可见对 little\_endian\_read\_16、uuid\_add\_bluetooth\_prefix 的调用。 | 待确认 | — |
| [0x71f58](0x71f58.c) | `FUN_00071f58` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x72064](0x72064.c) | `FUN_00072064` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x72108](0x72108.c) | `FUN_00072108` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x72898](0x72898.c) | `FUN_00072898` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x72bb4](0x72bb4.c) | `FUN_00072bb4` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x73f0c](0x73f0c.c) | `gatt_client_gatt_client_ready` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x73f48](0x73f48.c) | `gatt_client_get_mtu` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x73f90](0x73f90.c) | `gatt_client_listen_for_characteristic_value_updates` | 功能未能确认；可见对 linked\_list\_add 的调用。 | 待确认 | — |
| [0x73fac](0x73fac.c) | `gatt_client_stop_listening_for_characteristic_value_updates` | 将调用转交给 linked\_list\_remove。 | 已注释 | — |
| [0x73fc0](0x73fc0.c) | `gatt_client_discover_primary_services` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x7402c](0x7402c.c) | `gatt_client_discover_primary_services_by_uuid16` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x740bc](0x740bc.c) | `gatt_client_discover_primary_services_by_uuid128` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74158](0x74158.c) | `gatt_client_discover_characteristics_for_service` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x741e0](0x741e0.c) | `gatt_client_find_included_services_for_service` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74260](0x74260.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid16` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x742fc](0x742fc.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid128` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x743ac](0x743ac.c) | `gatt_client_discover_characteristics_for_service_by_uuid16` | 功能未能确认。 | 待确认 | — |
| [0x743c0](0x743c0.c) | `gatt_client_discover_characteristics_for_service_by_uuid128` | 功能未能确认。 | 待确认 | — |
| [0x743d4](0x743d4.c) | `gatt_client_discover_characteristic_descriptors` | 功能未能确认；检查函数指针 DAT\_00174d2c 是否为空。 | 待确认 | — |
| [0x744a4](0x744a4.c) | `gatt_client_read_value_of_characteristics_by_uuid16` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74554](0x74554.c) | `gatt_client_read_value_of_characteristics_by_uuid128` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x7461c](0x7461c.c) | `gatt_client_read_long_value_of_characteristic_using_value_handle_with_offset` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x7469c](0x7469c.c) | `gatt_client_read_long_value_of_characteristic_using_value_handle` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x746a4](0x746a4.c) | `gatt_client_read_long_value_of_characteristic` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x746ac](0x746ac.c) | `gatt_client_read_multiple_characteristic_values` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x7472c](0x7472c.c) | `gatt_client_write_value_of_characteristic_without_response` | 功能未能确认；可见对 hci\_connection\_for\_handle、lib\_gatt\_client\_can\_send\_now 的调用。 | 待确认 | — |
| [0x747d4](0x747d4.c) | `gatt_client_read_value_of_characteristic_using_value_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74848](0x74848.c) | `lib_gatt_client_read_value_of_characteristic` | 将调用转交给 gatt\_client\_read\_value\_of\_characteristic\_using\_value\_handle，不传入参数。 | 已注释 | — |
| [0x74850](0x74850.c) | `lib_gatt_client_exchange_mtu` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x74890](0x74890.c) | `lib_gatt_client_is_ready` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x748cc](0x748cc.c) | `lib_gatt_client_write_without_response` | 功能未能确认；可见对 l2cap\_max\_le\_mtu、hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x74994](0x74994.c) | `gatt_client_write_value_of_characteristic` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74a18](0x74a18.c) | `gatt_client_write_long_value_of_characteristic_with_offset` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74aa4](0x74aa4.c) | `gatt_client_write_long_value_of_characteristic` | 将调用转交给 gatt\_client\_write\_long\_value\_of\_characteristic\_with\_offset，不传入参数。 | 已注释 | — |
| [0x74ab8](0x74ab8.c) | `gatt_client_reliable_write_long_value_of_characteristic` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74b40](0x74b40.c) | `gatt_client_write_client_characteristic_configuration` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74bf8](0x74bf8.c) | `gatt_client_read_characteristic_descriptor_using_descriptor_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74c68](0x74c68.c) | `lib_gatt_client_read_value_of_characteristic_for_descriptor` | 功能未能确认。 | 待确认 | — |
| [0x74c70](0x74c70.c) | `gatt_client_read_characteristic_descriptor` | 功能未能确认。 | 待确认 | — |
| [0x74c78](0x74c78.c) | `gatt_client_read_long_characteristic_descriptor_using_descriptor_handle_with_offset` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74cf8](0x74cf8.c) | `gatt_client_read_long_characteristic_descriptor_using_descriptor_handle` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x74d00](0x74d00.c) | `gatt_client_read_long_characteristic_descriptor` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x74d08](0x74d08.c) | `lib_gatt_client_write_using_handle` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74d94](0x74d94.c) | `gatt_client_write_characteristic_descriptor` | 调用 lib\_gatt\_client\_write\_using\_handle 并返回其结果。 | 已注释 | — |
| [0x74da8](0x74da8.c) | `gatt_client_write_long_characteristic_descriptor_using_descriptor_handle_with_offset` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74e34](0x74e34.c) | `gatt_client_write_long_characteristic_descriptor_using_descriptor_handle` | 功能未能确认。 | 待确认 | — |
| [0x74e48](0x74e48.c) | `gatt_client_write_long_characteristic_descriptor` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x74e50](0x74e50.c) | `gatt_client_prepare_write` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74edc](0x74edc.c) | `gatt_client_execute_write` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74f3c](0x74f3c.c) | `gatt_client_cancel_write` | 功能未能确认；可见对 hci\_connection\_for\_handle、libMessageSendLater 的调用。 | 待确认 | — |
| [0x74f9c](0x74f9c.c) | `gatt_client_deserialize_service` | 功能未能确认；可见对 little\_endian\_read\_16、uuid\_has\_bluetooth\_prefix 的调用。 | 待确认 | — |
| [0x74fd8](0x74fd8.c) | `gatt_client_deserialize_characteristic` | 功能未能确认；可见对 little\_endian\_read\_16、uuid\_has\_bluetooth\_prefix 的调用。 | 待确认 | — |
| [0x7502c](0x7502c.c) | `gatt_client_deserialize_characteristic_descriptor` | 功能未能确认；可见对 little\_endian\_read\_16、uuid\_has\_bluetooth\_prefix 的调用。 | 待确认 | — |
| [0x75064](0x75064.c) | `gatt_client_send_mtu_negotiation` | 功能未能确认；可见对 hci\_connection\_for\_handle 的调用。 | 待确认 | — |
| [0x750a4](0x750a4.c) | `gatt_client_request_can_write_without_response_event` | 功能未能确认；可见对 hci\_connection\_for\_handle、lib\_gatt\_client\_send\_request 的调用。 | 待确认 | — |
| [0x750f0](0x750f0.c) | `lib_le_central_init` | 功能未能确认；可见对 hci\_add\_event\_handler、linked\_list\_iterator\_init 的调用。 | 待确认 | — |
| [0x75130](0x75130.c) | `transport_dump_raw` | 功能未能确认；可见对 hci\_get\_state、get\_global\_config 的调用。 | 待确认 | — |
| [0x75580](0x75580.c) | `FUN_00075580` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x755c8](0x755c8.c) | `FUN_000755c8` | 功能未能确认；检查函数指针 DAT\_00174dfc 是否为空。 | 待确认 | — |
| [0x7580c](0x7580c.c) | `hci_get_h4_transport_instance` | 功能未能确认。 | 待确认 | — |
| [0x75a00](0x75a00.c) | `FUN_00075a00` | 功能未能确认；可见对 Blueware\_Active\_Thread 的调用。 | 待确认 | — |
| [0x75a3c](0x75a3c.c) | `FUN_00075a3c` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x75a84](0x75a84.c) | `FUN_00075a84` | 功能未能确认；可见对 bw\_debug、libMessageCancel 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00075ae8） .text Thumb，入口 ldr r1, \[pc, #0x64\]。核对间接跳转目标及返回寄存器 |
| [0x75afc](0x75afc.c) | `FUN_00075afc` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00076014） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x76538](0x76538.c) | `FUN_00076538` | 功能未能确认；可见对 get\_bt\_nvm\_database、transport\_dump\_raw 的调用。 | 待确认 | — |
| [0x76694](0x76694.c) | `FUN_00076694` | 功能未能确认；可见对 get\_fifo\_instance、bw\_debug 的调用。 | 待确认 | — |
| [0x77258](0x77258.c) | `hci_get_h5_transport_instance` | 功能未能确认。 | 待确认 | — |
| [0x77264](0x77264.c) | `FUN_00077264` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x77274](0x77274.c) | `FUN_00077274` | 功能未能确认；可见对 btstack\_hid\_report\_id\_declared、btstack\_hid\_get\_report\_size\_for\_id 的调用。 | 待确认 | — |
| [0x77314](0x77314.c) | `lib_hid_device_report_can_send` | 功能未能确认；可见对 l2cap\_can\_send\_packet\_now 的调用。 | 待确认 | — |
| [0x77328](0x77328.c) | `lib_hid_device_request_can_send_now_event` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x77340](0x77340.c) | `lib_hid_device_send_interrupt_message` | 功能未能确认；可见对 l2cap\_send、l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x77364](0x77364.c) | `lib_hid_device_send_control_message` | 功能未能确认；可见对 l2cap\_send、l2cap\_request\_can\_send\_now\_event 的调用。 | 待确认 | — |
| [0x7738c](0x7738c.c) | `lib_hid_device_connect` | 功能未能确认；可见对 l2cap\_max\_mtu、l2cap\_create\_channel 的调用。 | 待确认 | — |
| [0x773e0](0x773e0.c) | `lib_hid_device_disconnect` | 功能未能确认；可见对 l2cap\_disconnect 的调用。 | 待确认 | — |
| [0x77424](0x77424.c) | `FUN_00077424` | 功能未能确认；可见对 l2cap\_request\_can\_send\_now\_event、btstack\_hid\_report\_id\_declared 的调用。 | 待确认 | — |
| [0x77c24](0x77c24.c) | `lib_hid_device_register_service` | 功能未能确认；可见对 l2cap\_register\_service、memcpy 的调用。 | 待确认 | — |
| [0x77c68](0x77c68.c) | `lib_hid_device_unregister_service` | 功能未能确认；可见对 sdp\_decreate\_service、l2cap\_unregister\_service 的调用。 | 待确认 | — |
| [0x77c84](0x77c84.c) | `lib_hid_device_init` | 功能未能确认。 | 待确认 | — |
| [0x77cc0](0x77cc0.c) | `btstack_hid_parse_descriptor_item` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x77d98](0x77d98.c) | `FUN_00077d98` | 功能未能确认；可见对 btstack\_hid\_parse\_descriptor\_item 的调用。 | 待确认 | — |
| [0x77f98](0x77f98.c) | `btstack_hid_parser_init` | 功能未能确认；可见对 btstack\_hid\_parse\_descriptor\_item 的调用。 | 待确认 | — |
| [0x77fcc](0x77fcc.c) | `btstack_hid_parser_has_more` | 返回表达式 \*(int \*)(param\_1 + 0x14) == 1 的值。 | 已注释 | — |
| [0x77fdc](0x77fdc.c) | `btstack_hid_parser_get_field` | 功能未能确认；可见对 SUB168、VectorAdd 的调用。 | 待确认 | — |
| [0x78338](0x78338.c) | `btstack_hid_get_report_size_for_id` | 功能未能确认；可见对 btstack\_hid\_parse\_descriptor\_item 的调用。 | 待确认 | — |
| [0x78404](0x78404.c) | `btstack_hid_id_valid` | 功能未能确认；可见对 btstack\_hid\_parse\_descriptor\_item 的调用。 | 待确认 | — |
| [0x78468](0x78468.c) | `btstack_hid_report_id_declared` | 功能未能确认；可见对 btstack\_hid\_parse\_descriptor\_item 的调用。 | 待确认 | — |
| [0x784b0](0x784b0.c) | `FUN_000784b0` | 功能未能确认；可见对 little\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x785fc](0x785fc.c) | `csr_btchipset_test_mode` | 功能未能确认；可见对 hci\_can\_send\_command\_packet\_now、hci\_send\_bccmd\_packet 的调用。 | 待确认 | — |
| [0x786d4](0x786d4.c) | `FUN_000786d4` | 功能未能确认；可见对 little\_endian\_read\_16、bw\_debug 的调用。 | 待确认 | — |
| [0x7897c](0x7897c.c) | `csr_pskey_read` | 功能未能确认；可见对 btMalloc、hci\_send\_bccmd\_packet 的调用。 | 待确认 | — |
| [0x789ec](0x789ec.c) | `csr_pskey_write` | 功能未能确认；可见对 btMalloc、hci\_send\_bccmd\_packet 的调用。 | 待确认 | — |
| [0x78e50](0x78e50.c) | `hci_get_btchipset_csr_instance` | 功能未能确认。 | 待确认 | — |
| [0x78e5c](0x78e5c.c) | `csr8x11_dsp_manager_run` | 功能未能确认；可见对 hci\_can\_send\_command\_packet\_now、little\_endian\_store\_16 的调用。 | 待确认 | — |
| [0x79764](0x79764.c) | `csr8x11_dsp_manager_packet_handler` | 功能未能确认；检查函数指针 DAT\_00179c0c 是否为空。 | 待确认 | — |
| [0x79c4c](0x79c4c.c) | `csr8x11_dsp_manager_stop` | 功能未能确认；可见对 libMessageCancel、csr8x11\_dsp\_manager\_run 的调用。 | 待确认 | — |
| [0x79c80](0x79c80.c) | `csr8x11_dsp_manager_start` | 功能未能确认；可见对 libMessageCancel、libMessageSendLater 的调用。 | 待确认 | — |
| [0x79d04](0x79d04.c) | `FUN_00079d04` | 功能未能确认；可见对 csr8x11\_dsp\_manager\_start、libMessageSendLater 的调用。 | 待确认 | — |
| [0x79ee8](0x79ee8.c) | `FUN_00079ee8` | 功能未能确认；可见对 bw\_debug、get\_global\_config 的调用。 | 待确认 | — |
| [0x7a380](0x7a380.c) | `hci_get_btchipset_qca_instance` | 功能未能确认。 | 待确认 | — |
| [0x7a38c](0x7a38c.c) | `FUN_0007a38c` | 功能未能确认；可见对 little\_endian\_read\_16、bw\_debug 的调用。 | 待确认 | — |
| [0x7a40c](0x7a40c.c) | `FUN_0007a40c` | 功能未能确认；可见对 get\_global\_config、strtol 的调用。 | 待确认 | — |
| [0x7a73c](0x7a73c.c) | `get_patch_entry` | 读取 patch\_entry。 | 已注释 | — |
| [0x7a790](0x7a790.c) | `FUN_0007a790` | 功能未能确认；可见对 builtin\_strncpy、get\_bt\_nvm\_database 的调用。 | 待确认 | — |
| [0x7ac80](0x7ac80.c) | `rtl_override_vendor_setting` | 功能未能确认；可见对 get\_global\_config、strcpy 的调用。 | 待确认 | — |
| [0x7b0dc](0x7b0dc.c) | `hci_get_btchipset_rtl_instance` | 功能未能确认。 | 待确认 | — |
| [0x7b0e8](0x7b0e8.c) | `FUN_0007b0e8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x7b22c](0x7b22c.c) | `FUN_0007b22c` | 功能未能确认；可见对 libMessageCancel 的调用。 | 待确认 | — |
| [0x7b304](0x7b304.c) | `FUN_0007b304` | 功能未能确认；可见对 libMessageSendLater 的调用。 | 待确认 | — |
| [0x7b488](0x7b488.c) | `print_sbc_header` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x7b48c](0x7b48c.c) | `rtl_coex_hci_process_evt` | 功能未能确认；可见将 2 写入 piVar14 偏移 2 处的操作。 | 待确认 | — |
| [0x7b960](0x7b960.c) | `l2_process_frame` | 功能未能确认；可见对 print\_sbc\_header 的调用。 | 待确认 | — |
| [0x7beac](0x7beac.c) | `rtl_coex_hci_process_acl` | 功能未能确认；可见对 print\_sbc\_header 的调用。 | 待确认 | — |
| [0x7bedc](0x7bedc.c) | `rtl_coex_hci_process_txacl` | 功能未能确认；可见对 print\_sbc\_header 的调用。 | 待确认 | — |
| [0x7bf0c](0x7bf0c.c) | `coext_init` | 功能未能确认；可见对 libMessageSendLater 的调用。 | 待确认 | — |
| [0x7bf50](0x7bf50.c) | `FUN_0007bf50` | 功能未能确认；可见对 func\_0xffd6ff5e、func\_0xffcebf62 的调用。 | 待确认 | — |
| [0x7bf64](0x7bf64.c) | `coext_deinit` | 功能未能确认；可见对 libMessageCancel 的调用。 | 待确认 | — |
| [0x7c3f8](0x7c3f8.c) | `FUN_0007c3f8` | 功能未能确认；可见对 read\_folder、bw\_debug 的调用。 | 待确认 | — |
| [0x7cad2](0x7cad2.c) | `FUN_0007cad2` | 功能未能确认；检查函数指针 DAT\_000d80ac 是否为空。 | 待确认 | unresolved 跳转目标未完全恢复（0x0007cb1e） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x7cb50](0x7cb50.c) | `FUN_0007cb50` | 功能未能确认；可见对 bw\_debug、memcpy 的调用。 | 待确认 | — |
| [0x7cca0](0x7cca0.c) | `hci_get_btchipset_vnd_fd` | 返回全局数据 DAT\_000d8094。 | 已注释 | — |
| [0x7ccac](0x7ccac.c) | `hci_get_btchipset_vnd_instance` | 返回表达式 &amp;DAT\_000d58e0 的值。 | 已注释 | — |
| [0x7ccb8](0x7ccb8.c) | `OI_CODEC_SBC_Alloc` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x7cd30](0x7cd30.c) | `OI_SBC_MaxBitpool` | 功能未能确认。 | 待确认 | — |
| [0x7cd4c](0x7cd4c.c) | `internal_CalculateFramelen` | 功能未能确认。 | 待确认 | — |
| [0x7cd8c](0x7cd8c.c) | `internal_CalculateBitrate` | 功能未能确认；可见对 internal\_CalculateFramelen、\_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x7cdac](0x7cdac.c) | `OI_SBC_CalculateFrameAndHeaderlen` | 功能未能确认；可见对 internal\_CalculateFramelen 的调用。 | 待确认 | — |
| [0x7cdd0](0x7cdd0.c) | `computeBitneed` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x7ced0](0x7ced0.c) | `adjustToFitBitpool` | 功能未能确认；可见对 SUB168、VectorTableLookup 的调用。 | 待确认 | — |
| [0x7d0d0](0x7d0d0.c) | `allocAdjustedBits` | 功能未能确认；检查条件 param\_2 &lt; 0x10。 | 待确认 | — |
| [0x7d108](0x7d108.c) | `allocExcessBits` | 功能未能确认；检查条件 \*param\_1 &lt; 0x10。 | 待确认 | — |
| [0x7d11c](0x7d11c.c) | `oneChannelBitAllocation` | 功能未能确认；可见对 adjustToFitBitpool、allocAdjustedBits 的调用。 | 待确认 | — |
| [0x7d224](0x7d224.c) | `monoBitAllocation` | 功能未能确认；可见对 computeBitneed、oneChannelBitAllocation 的调用。 | 待确认 | — |
| [0x7d344](0x7d344.c) | `OI_SBC_ComputeBitAllocation` | 功能未能确认；可见对 computeBitneed、oneChannelBitAllocation 的调用。 | 待确认 | — |
| [0x7d354](0x7d354.c) | `OI_CODEC_SBC_CalculateBitrate` | 将调用转交给 internal\_CalculateBitrate，不传入参数。 | 已注释 | — |
| [0x7d358](0x7d358.c) | `OI_CODEC_SBC_CalculateBitpool` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x7d390](0x7d390.c) | `OI_CODEC_SBC_CalculatePcmBytes` | 功能未能确认。 | 待确认 | — |
| [0x7d3a8](0x7d3a8.c) | `OI_CODEC_SBC_CalculateFramelen` | 将调用转交给 internal\_CalculateFramelen，不传入参数。 | 已注释 | — |
| [0x7d3ac](0x7d3ac.c) | `OI_BITSTREAM_ReadInit` | 功能未能确认；可见将 8 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x7d3cc](0x7d3cc.c) | `OI_BITSTREAM_ReadUINT` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7d404](0x7d404.c) | `OI_BITSTREAM_ReadUINT4Aligned` | 功能未能确认；可见将 0xc 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x7d438](0x7d438.c) | `OI_BITSTREAM_ReadUINT8Aligned` | 功能未能确认。 | 待确认 | — |
| [0x7d450](0x7d450.c) | `internal_DecoderReset` | 功能未能确认；可见对 OI\_CODEC\_SBC\_Alloc、OI\_SBC\_ExpandFrameFields 的调用。 | 待确认 | — |
| [0x7d4b0](0x7d4b0.c) | `OI_SBC_ReadHeader_mSBC` | 功能未能确认；可见将 16000 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x7d4e8](0x7d4e8.c) | `OI_SBC_ReadHeader` | 功能未能确认。 | 待确认 | — |
| [0x7d568](0x7d568.c) | `OI_SBC_ReadScalefactors` | 功能未能确认；可见对 OI\_BITSTREAM\_ReadInit、OI\_BITSTREAM\_ReadUINT4Aligned 的调用。 | 待确认 | — |
| [0x7d79c](0x7d79c.c) | `OI_SBC_ReadSamples` | 功能未能确认；可见对 OI\_SBC\_Dequant 的调用。 | 待确认 | — |
| [0x7da70](0x7da70.c) | `OI_CODEC_SBC_DecoderReset` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x7da80](0x7da80.c) | `OI_CODEC_mSBC_DecoderReset` | 功能未能确认；可见对 OI\_CODEC\_SBC\_DecoderReset 的调用。 | 待确认 | — |
| [0x7da9c](0x7da9c.c) | `OI_CODEC_SBC_SkipFrame` | 功能未能确认；可见对 OI\_SBC\_ReadHeader、OI\_SBC\_CalculateFrameAndHeaderlen 的调用。 | 待确认 | — |
| [0x7db4c](0x7db4c.c) | `OI_CODEC_SBC_FrameCount` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7dbdc](0x7dbdc.c) | `OI_SBC_ReadSamplesJoint` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000be4de） .text Thumb，入口 ldrb r2, \[r0, #9\]。核对非连续块和共享尾段 |
| [0x7dbf0](0x7dbf0.c) | `internal_DecodeRaw` | 功能未能确认；可见对 OI\_CODEC\_SBC\_CalculateFramelen、OI\_SBC\_ReadScalefactors 的调用。 | 待确认 | — |
| [0x7dd38](0x7dd38.c) | `OI_CODEC_SBC_DecodeFrame` | 功能未能确认；可见对 OI\_SBC\_ReadHeader、OI\_SBC\_ReadHeader\_mSBC 的调用。 | 待确认 | — |
| [0x7df00](0x7df00.c) | `lib_sbc_decode_frame` | 功能未能确认；可见对 OI\_CODEC\_SBC\_DecodeFrame 的调用。 | 待确认 | — |
| [0x7df34](0x7df34.c) | `lib_sbc_decoder_finish` | 功能未能确认；可见对 btFree 的调用。 | 待确认 | — |
| [0x7df74](0x7df74.c) | `lib_sbc_decoder_init` | 功能未能确认；可见对 lib\_sbc\_decoder\_finish、btMalloc 的调用。 | 待确认 | — |
| [0x7dff0](0x7dff0.c) | `OI_SBC_Dequant` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 待确认 | — |
| [0x7e02c](0x7e02c.c) | `OI_SBC_CalculateChecksum_mSBC` | 功能未能确认。 | 待确认 | — |
| [0x7e0f4](0x7e0f4.c) | `OI_SBC_CalculateChecksum` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7e190](0x7e190.c) | `OI_SBC_ExpandFrameFields` | 功能未能确认。 | 待确认 | — |
| [0x7e1c4](0x7e1c4.c) | `shift_buffer` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7e1e0](0x7e1e0.c) | `SynthWindow80_generated` | 功能未能确认。 | 待确认 | — |
| [0x7e83c](0x7e83c.c) | `default_mul_32s_32s_hi` | 功能未能确认。 | 待确认 | — |
| [0x7e868](0x7e868.c) | `dct2_8` | 功能未能确认；可见对 default\_mul\_32s\_32s\_hi 的调用。 | 待确认 | — |
| [0x7e998](0x7e998.c) | `OI_SBC_SynthFrame_80` | 功能未能确认；可见对 shift\_buffer、dct2\_8 的调用。 | 待确认 | — |
| [0x7ea74](0x7ea74.c) | `default_mul_16s_32s_hi` | 功能未能确认。 | 待确认 | — |
| [0x7ea88](0x7ea88.c) | `OI_SBC_SynthFrame` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 间接跳转按调用表示 .text Thumb，入口 push {r4, r5, r6}。核对间接跳转目标及返回寄存器 |
| [0x7eab8](0x7eab8.c) | `SynthWindow40_int32_int32_symmetry_with_sum` | 功能未能确认。 | 待确认 | — |
| [0x7ecac](0x7ecac.c) | `cosineModulateSynth4` | 功能未能确认；可见对 default\_mul\_16s\_32s\_hi 的调用。 | 待确认 | — |
| [0x7ed44](0x7ed44.c) | `OI_SBC_SynthFrame_4SB` | 功能未能确认；可见对 shift\_buffer、cosineModulateSynth4 的调用。 | 待确认 | — |
| [0x7ee20](0x7ee20.c) | `WebRtcAec_Free` | 功能未能确认；可见对 WebRtc\_FreeBuffer、WebRtcAec\_FreeAec 的调用。 | 待确认 | — |
| [0x7ee48](0x7ee48.c) | `WebRtcAec_Create` | 功能未能确认；可见对 WebRtcAec\_CreateAec、WebRtcAec\_CreateResampler 的调用。 | 待确认 | — |
| [0x7eea8](0x7eea8.c) | `WebRtcAec_BufferFarend` | 功能未能确认；可见对 WebRtcAec\_ResampleLinear、WebRtcAec\_system\_delay 的调用。 | 待确认 | — |
| [0x7f080](0x7f080.c) | `WebRtcAec_Process` | 功能未能确认；可见对 WebRtcAec\_delay\_correction\_enabled、memcpy 的调用。 | 待确认 | — |
| [0x7f760](0x7f760.c) | `WebRtcAec_set_config` | 功能未能确认；可见对 WebRtcAec\_SetConfigCore 的调用。 | 待确认 | — |
| [0x7f7c4](0x7f7c4.c) | `WebRtcAec_Init` | 功能未能确认；可见对 WebRtcAec\_InitAec、WebRtcAec\_InitResampler 的调用。 | 待确认 | — |
| [0x7f8fc](0x7f8fc.c) | `WebRtcAec_get_echo_status` | 功能未能确认；可见对 WebRtcAec\_echo\_state 的调用。 | 待确认 | — |
| [0x7f934](0x7f934.c) | `WebRtcAec_GetMetrics` | 功能未能确认；可见对 WebRtcAec\_GetEchoStats 的调用。 | 待确认 | — |
| [0x7fb20](0x7fb20.c) | `WebRtcAec_GetDelayMetrics` | 功能未能确认；可见对 WebRtcAec\_GetDelayMetricsCore 的调用。 | 待确认 | — |
| [0x7fb5c](0x7fb5c.c) | `WebRtcAec_get_error_code` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x7fb60](0x7fb60.c) | `WebRtcAec_aec_core` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x7fb68](0x7fb68.c) | `WebRtcAec_CreateResampler` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x7fb80](0x7fb80.c) | `WebRtcAec_InitResampler` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x7fbb8](0x7fbb8.c) | `WebRtcAec_FreeResampler` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7fbc4](0x7fbc4.c) | `WebRtcAec_ResampleLinear` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 待确认 | — |
| [0x7fd88](0x7fd88.c) | `WebRtcAec_GetSkew` | 功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。 | 待确认 | — |
| [0x7ff78](0x7ff78.c) | `FUN_0007ff78` | 功能未能确认；可见调用方 aec\_rdft\_forward\_128。 | 待确认 | — |
| [0x80f68](0x80f68.c) | `aec_rdft_forward_128` | 功能未能确认；函数体调用了 FUN\_0007ff78。 | 待确认 | — |
| [0x81048](0x81048.c) | `aec_rdft_inverse_128` | 功能未能确认；函数体调用了 FUN\_0007ff78。 | 待确认 | — |
| [0x81138](0x81138.c) | `aec_rdft_init` | 功能未能确认；可见对 VectorTranspose 的调用。 | 待确认 | — |
| [0x817a0](0x817a0.c) | `FUN_000817a0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8186c](0x8186c.c) | `FUN_0008186c` | 功能未能确认；可见对 powf 的调用。 | 待确认 | — |
| [0x818f8](0x818f8.c) | `FUN_000818f8` | 功能未能确认；可见对 aec\_rdft\_inverse\_128、aec\_rdft\_forward\_128 的调用。 | 待确认 | — |
| [0x81b60](0x81b60.c) | `FUN_00081b60` | 功能未能确认；可见对 WebRtc\_ReadBuffer、VectorCopyLong 的调用。 | 待确认 | — |
| [0x83ee4](0x83ee4.c) | `WebRtcAec_FreeAec` | 功能未能确认；可见对 WebRtc\_FreeBuffer、WebRtc\_FreeDelayEstimator 的调用。 | 待确认 | — |
| [0x83f3c](0x83f3c.c) | `WebRtcAec_CreateAec` | 功能未能确认；可见对 WebRtc\_CreateBuffer、WebRtc\_CreateDelayEstimatorFarend 的调用。 | 待确认 | — |
| [0x83fd8](0x83fd8.c) | `WebRtcAec_InitAec` | 功能未能确认；可见对 WebRtc\_InitBuffer、WebRtc\_InitDelayEstimatorFarend 的调用。 | 待确认 | — |
| [0x84608](0x84608.c) | `WebRtcAec_MoveFarReadPtr` | 功能未能确认；可见对 WebRtc\_MoveReadPtr 的调用。 | 待确认 | — |
| [0x84638](0x84638.c) | `WebRtcAec_BufferFarendPartition` | 功能未能确认；可见对 WebRtc\_available\_write、WebRtcAec\_MoveFarReadPtr 的调用。 | 待确认 | — |
| [0x84a78](0x84a78.c) | `WebRtcAec_ProcessFrame` | 功能未能确认；可见对 WebRtc\_WriteBuffer、WebRtcAec\_MoveFarReadPtr 的调用。 | 待确认 | — |
| [0x84b64](0x84b64.c) | `WebRtcAec_GetDelayMetricsCore` | 功能未能确认；可见对 \_\_assert\_fail、VectorAdd 的调用。 | 待确认 | — |
| [0x84cd0](0x84cd0.c) | `WebRtcAec_echo_state` | 读取并返回 param\_1 偏移 0xd682 处的字段。 | 已注释 | — |
| [0x84cd8](0x84cd8.c) | `WebRtcAec_GetEchoStats` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x84d94](0x84d94.c) | `WebRtcAec_SetConfigCore` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x84ef4](0x84ef4.c) | `WebRtcAec_enable_delay_correction` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xd8fc 处的操作。 | 待确认 | — |
| [0x84f0c](0x84f0c.c) | `WebRtcAec_delay_correction_enabled` | 读取并返回 param\_1 偏移 0xd8fc 处的字段。 | 已注释 | — |
| [0x84f14](0x84f14.c) | `WebRtcAec_system_delay` | 读取并返回 param\_1 偏移 0xd694 处的字段。 | 已注释 | — |
| [0x84f1c](0x84f1c.c) | `WebRtcAec_SetSystemDelay` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x84f50](0x84f50.c) | `WebRtcAgc_CalculateGainTable` | 功能未能确认；可见对 WebRtcSpl\_DivW32W16ResW16、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x852e0](0x852e0.c) | `WebRtcAgc_InitVad` | 功能未能确认；可见将 0x3c00000000030000 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x85320](0x85320.c) | `WebRtcAgc_InitDigital` | 功能未能确认；可见对 WebRtcAgc\_InitVad 的调用。 | 待确认 | — |
| [0x85354](0x85354.c) | `WebRtcAgc_ProcessVad` | 功能未能确认；可见对 VectorUnzip、VectorCopyLong 的调用。 | 待确认 | — |
| [0x85590](0x85590.c) | `WebRtcAgc_AddFarendToDigital` | 功能未能确认；可见对 WebRtcAgc\_ProcessVad 的调用。 | 待确认 | — |
| [0x8559c](0x8559c.c) | `WebRtcAgc_ProcessDigital` | 功能未能确认；可见对 memcpy、WebRtcAgc\_ProcessVad 的调用。 | 待确认 | — |
| [0x863d0](0x863d0.c) | `WebRtcAgc_AddMic` | 功能未能确认；可见对 \_\_assert\_fail、\_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x86730](0x86730.c) | `WebRtcAgc_AddFarend` | 功能未能确认；可见对 WebRtcAgc\_AddFarendToDigital 的调用。 | 待确认 | — |
| [0x867a8](0x867a8.c) | `WebRtcAgc_VirtualMic` | 功能未能确认；可见对 WebRtcAgc\_AddMic 的调用。 | 待确认 | — |
| [0x86a9c](0x86a9c.c) | `WebRtcAgc_UpdateAgcThresholds` | 功能未能确认；可见对 WebRtcSpl\_DivW32W16ResW16 的调用。 | 待确认 | — |
| [0x86b28](0x86b28.c) | `WebRtcAgc_SaturationCtrl` | 功能未能确认。 | 待确认 | — |
| [0x86c14](0x86c14.c) | `WebRtcAgc_ZeroCtrl` | 功能未能确认；可见对 VectorAdd、VectorPairwiseAdd 的调用。 | 待确认 | — |
| [0x86cc8](0x86cc8.c) | `WebRtcAgc_SpeakerInactiveCtrl` | 功能未能确认；可见将 0x5dc 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x86d10](0x86d10.c) | `WebRtcAgc_ExpCurve` | 功能未能确认；检查条件 param\_1 &lt; 0x147c。 | 待确认 | — |
| [0x86d68](0x86d68.c) | `WebRtcAgc_ProcessAnalog` | 功能未能确认；可见对 WebRtcAgc\_SaturationCtrl、WebRtcAgc\_ZeroCtrl 的调用。 | 待确认 | — |
| [0x87238](0x87238.c) | `WebRtcAgc_Process` | 功能未能确认；可见对 memcpy、WebRtcAgc\_ProcessDigital 的调用。 | 待确认 | — |
| [0x8741c](0x8741c.c) | `WebRtcAgc_set_config` | 功能未能确认；可见对 WebRtcAgc\_UpdateAgcThresholds、WebRtcAgc\_CalculateGainTable 的调用。 | 待确认 | — |
| [0x874a8](0x874a8.c) | `WebRtcAgc_get_config` | 功能未能确认；可见将 0x4653 写入 param\_1 偏移 0x1a 处的操作。 | 待确认 | — |
| [0x874e8](0x874e8.c) | `WebRtcAgc_Create` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x87510](0x87510.c) | `WebRtcAgc_Free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x8751c](0x8751c.c) | `WebRtcAgc_Init` | 功能未能确认；可见对 WebRtcAgc\_InitDigital、WebRtcAgc\_InitVad 的调用。 | 待确认 | — |
| [0x876c8](0x876c8.c) | `WebRtcNs_Create` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x876e8](0x876e8.c) | `WebRtcNs_Free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x876f4](0x876f4.c) | `WebRtcNs_Init` | 将调用转交给 WebRtcNs\_InitCore，不传入参数。 | 已注释 | — |
| [0x876f8](0x876f8.c) | `WebRtcNs_set_policy` | 将调用转交给 WebRtcNs\_set\_policy\_core，不传入参数。 | 已注释 | — |
| [0x876fc](0x876fc.c) | `WebRtcNs_Process` | 将调用转交给 WebRtcNs\_ProcessCore，不传入参数。 | 已注释 | — |
| [0x87700](0x87700.c) | `WebRtcNs_prior_speech_probability` | 功能未能确认。 | 待确认 | — |
| [0x87718](0x87718.c) | `WebRtcNs_set_feature_extraction_parameters` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x877f0](0x877f0.c) | `WebRtcNs_set_policy_core` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x87870](0x87870.c) | `WebRtcNs_InitCore` | 功能未能确认；可见对 WebRtc\_rdft、SUB168 的调用。 | 待确认 | — |
| [0x87ba4](0x87ba4.c) | `WebRtcNs_NoiseEstimation` | 功能未能确认；可见对 logf、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x87e08](0x87e08.c) | `WebRtcNs_FeatureParameterExtraction` | 功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。 | 待确认 | — |
| [0x882ac](0x882ac.c) | `WebRtcNs_ComputeSpectralFlatness` | 功能未能确认；可见对 NAN、logf 的调用。 | 待确认 | — |
| [0x8834c](0x8834c.c) | `WebRtcNs_ComputeSpectralDifference` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x88434](0x88434.c) | `WebRtcNs_SpeechNoiseProb` | 功能未能确认；可见对 logf、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x88678](0x88678.c) | `WebRtcNs_ProcessCore` | 功能未能确认；可见对 VectorCopyLong、FixedToFP 的调用。 | 待确认 | — |
| [0x89818](0x89818.c) | `FUN_00089818` | 功能未能确认；可见对 VectorAdd 的调用。 | 待确认 | — |
| [0x89a40](0x89a40.c) | `FUN_00089a40` | 功能未能确认；可见调用方 WebRtc\_cdft。 | 待确认 | — |
| [0x89d3c](0x89d3c.c) | `FUN_00089d3c` | 功能未能确认；可见调用方 WebRtc\_cdft。 | 待确认 | — |
| [0x8a2a4](0x8a2a4.c) | `FUN_0008a2a4` | 功能未能确认；检查条件 param\_1 &lt; 9。 | 待确认 | — |
| [0x8a400](0x8a400.c) | `FUN_0008a400` | 功能未能确认；可见对 VectorSignedToFloat、cosf 的调用。 | 待确认 | — |
| [0x8a4ac](0x8a4ac.c) | `WebRtc_cdft` | 功能未能确认；可见对 VectorAdd 的调用。 | 待确认 | — |
| [0x8a89c](0x8a89c.c) | `WebRtc_rdft` | 功能未能确认；可见对 VectorSignedToFloat、cosf 的调用。 | 待确认 | — |
| [0x8ac38](0x8ac38.c) | `FUN_0008ac38` | 功能未能确认；可见对 \_\_assert\_fail、WebRtc\_MeanEstimatorFix 的调用。 | 待确认 | — |
| [0x8acd8](0x8acd8.c) | `WebRtc_FreeDelayEstimatorFarend` | 功能未能确认；可见对 WebRtc\_FreeBinaryDelayEstimatorFarend 的调用。 | 待确认 | — |
| [0x8acfc](0x8acfc.c) | `WebRtc_CreateDelayEstimatorFarend` | 功能未能确认；可见对 WebRtc\_CreateBinaryDelayEstimatorFarend、WebRtc\_FreeDelayEstimatorFarend 的调用。 | 待确认 | — |
| [0x8ad40](0x8ad40.c) | `WebRtc_InitDelayEstimatorFarend` | 功能未能确认；可见对 WebRtc\_InitBinaryDelayEstimatorFarend 的调用。 | 待确认 | — |
| [0x8ad68](0x8ad68.c) | `WebRtc_AddFarSpectrumFix` | 功能未能确认；可见对 WebRtc\_AddBinaryFarSpectrum 的调用。 | 待确认 | — |
| [0x8ada8](0x8ada8.c) | `WebRtc_AddFarSpectrumFloat` | 功能未能确认；可见对 WebRtc\_AddBinaryFarSpectrum 的调用。 | 待确认 | — |
| [0x8ae48](0x8ae48.c) | `WebRtc_FreeDelayEstimator` | 功能未能确认；可见对 WebRtc\_FreeBinaryDelayEstimator 的调用。 | 待确认 | — |
| [0x8ae6c](0x8ae6c.c) | `WebRtc_CreateDelayEstimator` | 功能未能确认；可见对 WebRtc\_CreateBinaryDelayEstimator、WebRtc\_FreeDelayEstimator 的调用。 | 待确认 | — |
| [0x8aeb4](0x8aeb4.c) | `WebRtc_InitDelayEstimator` | 功能未能确认；可见对 WebRtc\_InitBinaryDelayEstimator 的调用。 | 待确认 | — |
| [0x8aedc](0x8aedc.c) | `WebRtc_enable_robust_validation` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8af14](0x8af14.c) | `WebRtc_is_robust_validation_enabled` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8af48](0x8af48.c) | `WebRtc_DelayEstimatorProcessFix` | 功能未能确认；可见对 \_\_assert\_fail、memmove 的调用。 | 待确认 | — |
| [0x8af80](0x8af80.c) | `WebRtc_DelayEstimatorProcessFloat` | 功能未能确认；可见对 NAN、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8b01c](0x8b01c.c) | `WebRtc_last_delay` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8b02c](0x8b02c.c) | `WebRtc_last_delay_quality` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8b03c](0x8b03c.c) | `WebRtc_CreateBuffer` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x8b07c](0x8b07c.c) | `WebRtc_InitBuffer` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x8b0a8](0x8b0a8.c) | `WebRtc_FreeBuffer` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8b0c0](0x8b0c0.c) | `WebRtc_available_read` | 功能未能确认。 | 待确认 | — |
| [0x8b0dc](0x8b0dc.c) | `WebRtc_available_write` | 功能未能确认；可见对 WebRtc\_available\_read 的调用。 | 待确认 | — |
| [0x8b0ec](0x8b0ec.c) | `WebRtc_WriteBuffer` | 功能未能确认；可见对 WebRtc\_available\_write、memcpy 的调用。 | 待确认 | — |
| [0x8b168](0x8b168.c) | `WebRtc_MoveReadPtr` | 功能未能确认；可见对 WebRtc\_available\_write、WebRtc\_available\_read 的调用。 | 待确认 | — |
| [0x8b1ac](0x8b1ac.c) | `WebRtc_ReadBuffer` | 功能未能确认；可见对 WebRtc\_available\_read、memcpy 的调用。 | 待确认 | — |
| [0x8b238](0x8b238.c) | `WebRtc_FreeBinaryDelayEstimatorFarend` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8b258](0x8b258.c) | `WebRtc_CreateBinaryDelayEstimatorFarend` | 功能未能确认；可见对 WebRtc\_FreeBinaryDelayEstimatorFarend 的调用。 | 待确认 | — |
| [0x8b29c](0x8b29c.c) | `WebRtc_InitBinaryDelayEstimatorFarend` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8b2e0](0x8b2e0.c) | `WebRtc_AddBinaryFarSpectrum` | 功能未能确认；可见对 \_\_assert\_fail、memmove 的调用。 | 待确认 | — |
| [0x8b368](0x8b368.c) | `WebRtc_FreeBinaryDelayEstimator` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8b394](0x8b394.c) | `WebRtc_CreateBinaryDelayEstimator` | 功能未能确认；可见对 WebRtc\_FreeBinaryDelayEstimator 的调用。 | 待确认 | — |
| [0x8b41c](0x8b41c.c) | `WebRtc_InitBinaryDelayEstimator` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8b4b4](0x8b4b4.c) | `WebRtc_binary_last_delay` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8b4dc](0x8b4dc.c) | `WebRtc_binary_last_delay_quality` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x8b50c](0x8b50c.c) | `WebRtc_MeanEstimatorFix` | 功能未能确认。 | 待确认 | — |
| [0x8b52c](0x8b52c.c) | `WebRtc_ProcessBinarySpectrum` | 功能未能确认；可见对 \_\_assert\_fail、memmove 的调用。 | 待确认 | — |
| [0x8bb90](0x8bb90.c) | `WebRtcSpl_Resample48khzTo16khz` | 功能未能确认；可见对 WebRtcSpl\_LPBy2ShortToInt、WebRtcSpl\_Resample48khzTo32khz 的调用。 | 待确认 | — |
| [0x8bc30](0x8bc30.c) | `WebRtcSpl_ResetResample48khzTo16khz` | 功能未能确认。 | 待确认 | — |
| [0x8bc6c](0x8bc6c.c) | `WebRtcSpl_Resample16khzTo48khz` | 功能未能确认；可见对 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_Resample32khzTo24khz 的调用。 | 待确认 | — |
| [0x8bd08](0x8bd08.c) | `WebRtcSpl_ResetResample16khzTo48khz` | 功能未能确认。 | 待确认 | — |
| [0x8bd3c](0x8bd3c.c) | `WebRtcSpl_Resample48khzTo8khz` | 功能未能确认；可见对 WebRtcSpl\_DownBy2ShortToInt、WebRtcSpl\_LPBy2IntToInt 的调用。 | 待确认 | — |
| [0x8bdec](0x8bdec.c) | `WebRtcSpl_ResetResample48khzTo8khz` | 功能未能确认。 | 待确认 | — |
| [0x8be40](0x8be40.c) | `WebRtcSpl_Resample8khzTo48khz` | 功能未能确认；可见对 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_Resample32khzTo24khz 的调用。 | 待确认 | — |
| [0x8bef4](0x8bef4.c) | `WebRtcSpl_ResetResample8khzTo48khz` | 功能未能确认。 | 待确认 | — |
| [0x8bf38](0x8bf38.c) | `WebRtcSpl_CreateRealFFTC` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x8bf50](0x8bf50.c) | `WebRtcSpl_FreeRealFFTC` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x8bf58](0x8bf58.c) | `WebRtcSpl_RealForwardFFTC` | 功能未能确认；可见对 WebRtcSpl\_ComplexBitReverse、WebRtcSpl\_ComplexFFT 的调用。 | 待确认 | — |
| [0x8c090](0x8c090.c) | `WebRtcSpl_RealInverseFFTC` | 功能未能确认；可见对 memcpy、WebRtcSpl\_ComplexBitReverse 的调用。 | 待确认 | — |
| [0x8c1c4](0x8c1c4.c) | `WebRtcSpl_VectorBitShiftW16` | 功能未能确认；可见对 VectorCopyLong、VectorShiftLeft 的调用。 | 待确认 | — |
| [0x8c380](0x8c380.c) | `WebRtcSpl_VectorBitShiftW32` | 功能未能确认；可见对 VectorShiftLeft、FloatVectorNeg 的调用。 | 待确认 | — |
| [0x8c498](0x8c498.c) | `WebRtcSpl_VectorBitShiftW32ToW16` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8c514](0x8c514.c) | `WebRtcSpl_ScaleVector` | 功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。 | 待确认 | — |
| [0x8c618](0x8c618.c) | `WebRtcSpl_ScaleVectorWithSat` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8c65c](0x8c65c.c) | `WebRtcSpl_ScaleAndAddVectors` | 功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。 | 待确认 | — |
| [0x8c838](0x8c838.c) | `WebRtcSpl_ScaleAndAddVectorsWithRoundC` | 功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。 | 待确认 | — |
| [0x8ca54](0x8ca54.c) | `WebRtcSpl_ComplexFFT` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x8cc08](0x8cc08.c) | `WebRtcSpl_ComplexIFFT` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x8ce20](0x8ce20.c) | `WebRtcSpl_Resample48khzTo32khz` | 功能未能确认；可见对 SUB168、VectorMultiplyAccumulate 的调用。 | 待确认 | — |
| [0x8d2e0](0x8d2e0.c) | `WebRtcSpl_Resample32khzTo24khz` | 功能未能确认；可见对 SUB168、VectorMultiplyAccumulate 的调用。 | 待确认 | — |
| [0x8d738](0x8d738.c) | `WebRtcSpl_Resample44khzTo32khz` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8da70](0x8da70.c) | `WebRtcSpl_DownsampleFastC` | 功能未能确认；可见对 VectorTableLookup、VectorMultiply 的调用。 | 待确认 | — |
| [0x8dc30](0x8dc30.c) | `WebRtcSpl_DownBy2IntToShort` | 功能未能确认；可见对 SUB168、VectorAdd 的调用。 | 待确认 | — |
| [0x8dfa8](0x8dfa8.c) | `WebRtcSpl_DownBy2ShortToInt` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8e078](0x8e078.c) | `WebRtcSpl_UpBy2ShortToInt` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8e144](0x8e144.c) | `WebRtcSpl_UpBy2IntToInt` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8e228](0x8e228.c) | `WebRtcSpl_UpBy2IntToShort` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8e350](0x8e350.c) | `WebRtcSpl_LPBy2ShortToInt` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8e504](0x8e504.c) | `WebRtcSpl_LPBy2IntToInt` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x8e6e0](0x8e6e0.c) | `WebRtcSpl_MemSetW16` | 功能未能确认；检查条件 param\_3 != 6。 | 待确认 | — |
| [0x8e73c](0x8e73c.c) | `WebRtcSpl_MemSetW32` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 1 处的操作。 | 待确认 | — |
| [0x8e780](0x8e780.c) | `WebRtcSpl_MemCpyReversedOrder` | 功能未能确认；可见对 VectorTableLookup 的调用。 | 待确认 | — |
| [0x8e878](0x8e878.c) | `WebRtcSpl_CopyFromEndW16` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x8e890](0x8e890.c) | `WebRtcSpl_ZerosArrayW16` | 功能未能确认；可见对 WebRtcSpl\_MemSetW16 的调用。 | 待确认 | — |
| [0x8e8a0](0x8e8a0.c) | `WebRtcSpl_ZerosArrayW32` | 功能未能确认；可见对 WebRtcSpl\_MemSetW32 的调用。 | 待确认 | — |
| [0x8e8b0](0x8e8b0.c) | `WebRtcSpl_OnesArrayW16` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x8e930](0x8e930.c) | `WebRtcSpl_OnesArrayW32` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x8e988](0x8e988.c) | `WebRtcSpl_ReflCoefToLpc` | 功能未能确认；可见对 VectorTableLookup、VectorMultiply 的调用。 | 待确认 | — |
| [0x8eb28](0x8eb28.c) | `WebRtcSpl_DivU32U16` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x8eb38](0x8eb38.c) | `WebRtcSpl_DivW32W16` | 功能未能确认；可见对 \_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x8eb48](0x8eb48.c) | `WebRtcSpl_DivW32W16ResW16` | 功能未能确认；可见对 \_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x8eb5c](0x8eb5c.c) | `WebRtcSpl_DivResultInQ31` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x8eba0](0x8eba0.c) | `WebRtcSpl_DivW32HiLow` | 功能未能确认；可见对 WebRtcSpl\_DivW32W16 的调用。 | 待确认 | — |
| [0x8ebfc](0x8ebfc.c) | `WebRtcSpl_IncreaseSeed` | 将 \*param\_1 \* 0x10dcd + 1 &amp; 0x7fffffff 写入 \*param\_1。 | 已注释 | — |
| [0x8ec18](0x8ec18.c) | `WebRtcSpl_RandU` | 功能未能确认；可见对 WebRtcSpl\_IncreaseSeed 的调用。 | 待确认 | — |
| [0x8ec24](0x8ec24.c) | `WebRtcSpl_RandN` | 功能未能确认；可见对 WebRtcSpl\_IncreaseSeed 的调用。 | 待确认 | — |
| [0x8ec3c](0x8ec3c.c) | `WebRtcSpl_RandUArray` | 功能未能确认；可见对 WebRtcSpl\_RandU 的调用。 | 待确认 | — |
| [0x8ec5c](0x8ec5c.c) | `WebRtcSpl_AllPassQMF` | 功能未能确认；检查条件 \*param\_1 &lt; 0。 | 待确认 | — |
| [0x8eef4](0x8eef4.c) | `WebRtcSpl_AnalysisQMF` | 功能未能确认；可见对 VectorShiftLongLeft、WebRtcSpl\_AllPassQMF 的调用。 | 待确认 | — |
| [0x8efe4](0x8efe4.c) | `WebRtcSpl_SynthesisQMF` | 功能未能确认；可见对 VectorCopyLong、VectorAdd 的调用。 | 待确认 | — |
| [0x8f0f0](0x8f0f0.c) | `WebRtcSpl_Energy` | 功能未能确认；可见对 WebRtcSpl\_GetScalingSquare、FloatVectorNeg 的调用。 | 待确认 | — |
| [0x8f1ec](0x8f1ec.c) | `WebRtcSpl_CrossCorrelationC` | 功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。 | 待确认 | — |
| [0x8f364](0x8f364.c) | `WebRtcSpl_DotProductWithScale` | 功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。 | 待确认 | — |
| [0x8f4a8](0x8f4a8.c) | `FUN_0008f4a8` | 功能未能确认；可见调用方 WebRtcSpl\_32khzTo22khzIntToInt。 | 待确认 | — |
| [0x8f568](0x8f568.c) | `FUN_0008f568` | 功能未能确认；可见调用方 WebRtcSpl\_Resample16khzTo22khz。 | 待确认 | — |
| [0x8f668](0x8f668.c) | `WebRtcSpl_Resample22khzTo16khz` | 功能未能确认；可见对 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_Resample44khzTo32khz 的调用。 | 待确认 | — |
| [0x8f704](0x8f704.c) | `WebRtcSpl_ResetResample22khzTo16khz` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x8f70c](0x8f70c.c) | `WebRtcSpl_Resample16khzTo22khz` | 功能未能确认；可见对 WebRtcSpl\_UpBy2ShortToInt 的调用。 | 待确认 | — |
| [0x8f954](0x8f954.c) | `WebRtcSpl_ResetResample16khzTo22khz` | 功能未能确认。 | 待确认 | — |
| [0x8f96c](0x8f96c.c) | `WebRtcSpl_Resample22khzTo8khz` | 功能未能确认；可见对 WebRtcSpl\_LPBy2ShortToInt、WebRtcSpl\_Resample44khzTo32khz 的调用。 | 待确认 | — |
| [0x8fa08](0x8fa08.c) | `WebRtcSpl_ResetResample22khzTo8khz` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x8fa10](0x8fa10.c) | `WebRtcSpl_ResetResample8khzTo22khz` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x8fa18](0x8fa18.c) | `WebRtcSpl_32khzTo22khzIntToInt` | 功能未能确认；函数体调用了 FUN\_0008f4a8。 | 待确认 | — |
| [0x8fc50](0x8fc50.c) | `WebRtcSpl_Resample8khzTo22khz` | 功能未能确认；可见对 WebRtcSpl\_UpBy2ShortToInt、WebRtcSpl\_32khzTo22khzIntToInt 的调用。 | 待确认 | — |
| [0x8fcec](0x8fcec.c) | `WebRtcSpl_ComplexBitReverse` | 功能未能确认；检查条件 param\_2 == 8。 | 待确认 | — |
| [0x8fd7c](0x8fd7c.c) | `WebRtcSpl_SqrtLocal` | 功能未能确认。 | 待确认 | — |
| [0x8fdd0](0x8fdd0.c) | `WebRtcSpl_Sqrt` | 功能未能确认；可见对 WebRtcSpl\_SqrtLocal 的调用。 | 待确认 | — |
| [0x8fe78](0x8fe78.c) | `WebRtcSpl_Init` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x8fe8c](0x8fe8c.c) | `WebRtcSpl_DownsampleBy2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x90008](0x90008.c) | `WebRtcSpl_UpsampleBy2` | 功能未能确认。 | 待确认 | — |
| [0x90188](0x90188.c) | `WebRtcSpl_GetScalingSquare` | 功能未能确认；可见对 SUB168、VectorCompareGreaterThanOrEqual 的调用。 | 待确认 | — |
| [0x903e8](0x903e8.c) | `WebRtcSpl_SqrtFloor` | 功能未能确认；检查条件 param\_1 &lt; 0x40000000。 | 待确认 | — |
| [0x9053c](0x9053c.c) | `FUN_0009053c` | 功能未能确认；可见对 VectorSub、VectorAdd 的调用。 | 待确认 | — |
| [0x906d8](0x906d8.c) | `FUN_000906d8` | 功能未能确认；可见对 \_\_assert\_fail、WebRtcSpl\_Energy 的调用。 | 待确认 | — |
| [0x907b0](0x907b0.c) | `WebRtcVad_CalculateFeatures` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x90c48](0x90c48.c) | `WebRtcVad_GaussianProbability` | 功能未能确认；可见对 WebRtcSpl\_DivW32W16 的调用。 | 待确认 | — |
| [0x90cb4](0x90cb4.c) | `WebRtcVad_Create` | 功能未能确认；可见对 WebRtcSpl\_Init 的调用。 | 待确认 | — |
| [0x90ce4](0x90ce4.c) | `WebRtcVad_Free` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x90cf8](0x90cf8.c) | `WebRtcVad_Init` | 将调用转交给 WebRtcVad\_InitCore。 | 已注释 | — |
| [0x90cfc](0x90cfc.c) | `WebRtcVad_set_mode` | 功能未能确认；可见对 WebRtcVad\_set\_mode\_core 的调用。 | 待确认 | — |
| [0x90d10](0x90d10.c) | `WebRtcVad_ValidRateAndFrameLength` | 功能未能确认；检查条件 param\_1 == 8000。 | 待确认 | — |
| [0x90d68](0x90d68.c) | `WebRtcVad_Process` | 功能未能确认；可见对 WebRtcVad\_ValidRateAndFrameLength、WebRtcVad\_CalcVad48khz 的调用。 | 待确认 | — |
| [0x90df8](0x90df8.c) | `WebRtcVad_set_mode_core` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x90f20](0x90f20.c) | `WebRtcVad_InitCore` | 功能未能确认；可见对 WebRtcSpl\_ResetResample48khzTo8khz、WebRtcVad\_set\_mode\_core 的调用。 | 待确认 | — |
| [0x910c4](0x910c4.c) | `WebRtcVad_CalcVad8khz` | 功能未能确认；可见对 WebRtcVad\_CalculateFeatures、WebRtcVad\_GaussianProbability 的调用。 | 待确认 | — |
| [0x91788](0x91788.c) | `WebRtcVad_CalcVad48khz` | 功能未能确认；可见对 WebRtcSpl\_Resample48khzTo8khz、WebRtcVad\_CalcVad8khz 的调用。 | 待确认 | — |
| [0x9180c](0x9180c.c) | `WebRtcVad_CalcVad32khz` | 功能未能确认；可见对 WebRtcVad\_Downsampling、WebRtcVad\_CalcVad8khz 的调用。 | 待确认 | — |
| [0x91844](0x91844.c) | `WebRtcVad_CalcVad16khz` | 功能未能确认；可见对 WebRtcVad\_Downsampling、WebRtcVad\_CalcVad8khz 的调用。 | 待确认 | — |
| [0x91868](0x91868.c) | `WebRtcVad_Downsampling` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x918d8](0x918d8.c) | `WebRtcVad_FindMinimum` | 功能未能确认；可见对 \_\_assert\_fail、memmove 的调用。 | 待确认 | — |
| [0x91b34](0x91b34.c) | `lib_webrtc_process` | 功能未能确认；可见对 WebRtcAec\_Process、WebRtcNs\_Process 的调用。 | 待确认 | — |
| [0x91c14](0x91c14.c) | `lib_webrtc_buffer_farend` | 功能未能确认；可见对 WebRtcAec\_BufferFarend 的调用。 | 待确认 | — |
| [0x91c4c](0x91c4c.c) | `lib_resample_pcm_48_to_8` | 功能未能确认；可见对 WebRtcSpl\_Resample48khzTo8khz 的调用。 | 待确认 | — |
| [0x91c90](0x91c90.c) | `lib_resample_pcm_8_to_48` | 功能未能确认；可见对 WebRtcSpl\_Resample8khzTo48khz 的调用。 | 待确认 | — |
| [0x91cdc](0x91cdc.c) | `lib_resampler_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x91d20](0x91d20.c) | `lib_resampler_finish` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x91d24](0x91d24.c) | `lib_webrtc_finish` | 功能未能确认；可见对 WebRtcAec\_Free、WebRtcNs\_Free 的调用。 | 待确认 | — |
| [0x91d84](0x91d84.c) | `lib_webrtc_init` | 功能未能确认；可见对 lib\_webrtc\_finish、WebRtcAec\_Create 的调用。 | 待确认 | — |
| [0x91e88](0x91e88.c) | `cvsd_plc_rcos` | 功能未能确认；检查条件 param\_1 &lt; 9。 | 待确认 | — |
| [0x91ea8](0x91ea8.c) | `cvsd_plc_pattern_match` | 功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。 | 待确认 | — |
| [0x91f4c](0x91f4c.c) | `cvsd_plc_amplitude_match` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x91fe8](0x91fe8.c) | `cvsd_plc_crop_sample` | 功能未能确认。 | 待确认 | — |
| [0x92028](0x92028.c) | `lib_cvsd_plc_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x9203c](0x9203c.c) | `lib_cvsd_plc_process_data` | 功能未能确认；可见对 VectorSignedToFloat、cvsd\_plc\_crop\_sample 的调用。 | 待确认 | — |
| [0x92b1c](0x92b1c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa227c](0xa227c.c) | `FUN_000a227c` | BW2231 内嵌 QCA 补丁 0x19b08，调用多个安装函数，按顺序把补丁内的 Thumb 指针写入回调表。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa246c](0xa246c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e8a` | BW2231 内嵌 QCA 补丁 0x19cf8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097e8a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2478](0xa2478.c) | `<EXTERNAL>::thunk_EXT_FUN_10000a6c` | BW2231 内嵌 QCA 补丁 0x19d04 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10000a6c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2484](0xa2484.c) | `<EXTERNAL>::thunk_EXT_FUN_1009775c` | BW2231 内嵌 QCA 补丁 0x19d10 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1009775c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2490](0xa2490.c) | `<EXTERNAL>::thunk_EXT_FUN_10005492` | BW2231 内嵌 QCA 补丁 0x19d1c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005492，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa249c](0xa249c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff74` | BW2231 内嵌 QCA 补丁 0x19d28 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001ff74，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa24a8](0xa24a8.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff94` | BW2231 内嵌 QCA 补丁 0x19d34 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001ff94，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa24b4](0xa24b4.c) | `FUN_000a24b4` | BW2231 内嵌 QCA 补丁 0x19d40，初始化两个半字参数，标志为 1 时把暂存字节移到另一记录并清空状态，最后以 2 调用通知槽。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa260c](0xa260c.c) | `FUN_000a260c` | BW2231 内嵌 QCA 补丁 0x19e98，把活动项上限限制为 10，区分 0xffff、0xff 哨兵与指定编号，查找记录并按日志标志报告结果。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa279e](0xa279e.c) | `FUN_000a279e` | BW2231 内嵌 QCA 补丁 0x1a02a，按第二参数分派厂商消息，0x6d 分支检查输入 +3 并用 +4 的值乘以 1000 计算计时参数，收尾时交还输入消息。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2bca](0xa2bca.c) | `FUN_000a2bca` | BW2231 内嵌 QCA 补丁 0x1a456，暂时清除 0x2948 记录 +2 字节，调用中间处理后恢复原值，再转到收尾处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2be8](0xa2be8.c) | `FUN_000a2be8` | BW2231 内嵌 QCA 补丁 0x1a474，申请类型 0xfd56 的响应，检查输入 +4 的类型和当前状态，将状态码和输入 +3 写到响应 +5 与 +6 后提交。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2fce](0xa2fce.c) | `FUN_000a2fce` | BW2231 内嵌 QCA 补丁 0x1a85a，先经表槽查找输入项，成功时从关联对象取值交给另一回调，失败时输出 0x7f，返回查询状态。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2ff8](0xa2ff8.c) | `FUN_000a2ff8` | BW2231 内嵌 QCA 补丁 0x1a884，按输入 +3 选择 0 至 6 的子命令，组装长度可变的 0xfd70 响应并提交，越界路径设置错误状态。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa46d8](0xa46d8.c) | `FUN_000a46d8` | BW2231 内嵌 QCA 补丁 0x1bf64，按编号定位 0xc0004068 起的配置字，依据第二参数与编号是否小于 32 选择寄存器组，用单位置位掩码更新输出。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4ab0](0xa4ab0.c) | `FUN_000a4ab0` | BW2231 内嵌 QCA 补丁 0x1c33c，首次使用时在 0x28f54 建立四个 8 字节表项，遍历编号 0 至 3，匹配后从该项 +4 尾跳到回调。 | 内层指令已复核、重点复核、只读候选 | conditional 补丁内的间接尾跳取决于函数指针 表中初始指针依次为 0x1c15b、0x1c28f、0x1c229、0x1c1b1。已初始化路径直接用表中当前指针，运行时值待核 |
| [0xa4b8e](0xa4b8e.c) | `FUN_000a4b8e` | BW2231 内嵌 QCA 补丁 0x1c41a，将两组四字节时长合并成八项表，依据总和和配置字节初始化序号并提交编号 0x19 的通知。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4c14](0xa4c14.c) | `FUN_000a4c14` | BW2231 内嵌 QCA 补丁 0x1c4a0，在八项时长表内跳过零值，按下标奇偶切换输出，并用当前值乘 50 设定下一次间隔。全零时取消并归零。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4cc0](0xa4cc0.c) | `FUN_000a4cc0` | BW2231 内嵌 QCA 补丁 0x1c54c，未启用时清 0xc0002080 的低 11 位，启用后计算两组有符号差，限制到 −16 至 15 并写入低位字段。配置值为零时按条件记录信息。 | 内层指令已复核、重点复核、只读候选 | conditional 配置字节为空时经 0x1089c 槽输出信息 BX r3 的条件分支从 0x1089c 读取函数指针，实际输出目标取决于当前表值 |
| [0xa4df0](0xa4df0.c) | `FUN_000a4df0` | BW2231 内嵌 QCA 补丁 0x1c67c，将连续四个字复制到栈上，交给外部入口处理后调用收尾函数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4e10](0xa4e10.c) | `FUN_000a4e10` | BW2231 内嵌 QCA 补丁 0x1c69c，分别检查两组六字节地址是否有非零内容，符合条件时把对应地址交给同一处理入口。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4e7a](0xa4e7a.c) | `FUN_000a4e7a` | BW2231 内嵌 QCA 补丁 0x1c706，将 0x1c67d 和 0x1c69d 两个 Thumb 指针分别写入 0x13038、0x13068，登记两个回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5490](0xa5490.c) | `FUN_000a5490` | BW2231 内嵌 QCA 补丁 0x1cd1c，先检查 0x251c 的状态位，按共享记录和多组参数更新 0x370c 的阈值与标志，末尾将 +0x12 置 1。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5e6c](0xa5e6c.c) | `FUN_000a5e6c` | BW2231 内嵌 QCA 补丁 0x1d6f8，检查全局使能位，累计输入状态并用逐次清最低置位的方法统计位数，再按结果调整标志并提交回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5f7c](0xa5f7c.c) | `FUN_000a5f7c` | BW2231 内嵌 QCA 补丁 0x1d808，空指针直接返回，否则将首字节置零，在 +2、+4 和 +6 依次写半字 0x1000、0、0。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5f90](0xa5f90.c) | `FUN_000a5f90` | BW2231 内嵌 QCA 补丁 0x1d81c，将链表中多段数据顺序合并到缓冲，根据状态选择暂存区并处理尾部半字，返回输出半字数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa6106](0xa6106.c) | `FUN_000a6106` | BW2231 内嵌 QCA 补丁 0x1d992，按链表各节点的长度从连续缓冲中分发数据，维护尾部半字与处理状态，返回已处理的半字数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa6392](0xa6392.c) | `FUN_000a6392` | BW2231 内嵌 QCA 补丁 0x1dc1e，检查分段位、长度与对象标志，核对内外长度并更新 +0x8c 的位图，部分路径发送 0x20000 通知。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa7dca](0xa7dca.c) | `FUN_000a7dca` | BW2231 内嵌 QCA 补丁 0x1f656，依据 +0xc 的总长遍历变长字段，按类型选择 2、4 或 16 字节的标识长度并查找匹配项。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa7ea8](0xa7ea8.c) | `FUN_000a7ea8` | BW2231 内嵌 QCA 补丁 0x1f734，筛选地址类型及最高两位，组装地址的三字节片段供回调计算，比对返回的三个字节后给出匹配结果。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa82e0](0xa82e0.c) | `FUN_000a82e0` | BW2231 内嵌 QCA 补丁 0x1fb6c，记录对象编号和输入状态，按 0x5b、0x5e 等类型分派，更新输出标志并按条件提交 0x10000 事件。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8784](0xa8784.c) | `FUN_000a8784` | BW2231 内嵌 QCA 补丁 0x20010，同时检查全局字节大于 7 和回调返回记录的位 5，仅在条件满足时转交首参数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa87a4](0xa87a4.c) | `FUN_000a87a4` | BW2231 内嵌 QCA 补丁 0x20030，查询回调返回零时，按 +0xad 的编号在状态表中置位掩码 2 并转交原函数，否则提交 0x6e 通知。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8e5e](0xa8e5e.c) | `FUN_000a8e5e` | BW2231 内嵌 QCA 补丁 0x206ea，按对象 +0xad 的字节编号，将回调返回值写入四字节步长的表项，再转交对象。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8e7a](0xa8e7a.c) | `FUN_000a8e7a` | BW2231 内嵌 QCA 补丁 0x20706，若 +0x28 有关联对象则将配置字节写入其下级记录 +0x26，再依次调用原处理和补充处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8ea8](0xa8ea8.c) | `FUN_000a8ea8` | BW2231 内嵌 QCA 补丁 0x20734，单条 BX LR 立即返回，保留传入的寄存器和内存。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8fda](0xa8fda.c) | `FUN_000a8fda` | BW2231 内嵌 QCA 补丁 0x20866，以 +0xad 的编号查 8 字节表，要求编号小于 23，类型 1 时将计算值翻倍，类型 3 时限制乘数不超过 16。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa90fe](0xa90fe.c) | `FUN_000a90fe` | BW2231 内嵌 QCA 补丁 0x2098a，反复通过表槽获取消息，依据关联对象和消息类型调整标志并转发，每项处理后释放，空队列时结束。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa994e](0xa994e.c) | `FUN_000a994e` | BW2231 内嵌 QCA 补丁 0x211da，结合地址表开关、索引 0xff 和对象 +0x3c 的标志选择来源，更新 +0x3d 起的六字节地址。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa99c6](0xa99c6.c) | `FUN_000a99c6` | BW2231 内嵌 QCA 补丁 0x21252，以索引同时访问 0x48 和 8 字节记录，检查标志并用地址字段查询编号，按结果更新对应项目。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9be6](0xa9be6.c) | `FUN_000a9be6` | BW2231 内嵌 QCA 补丁 0x21472，记录当前查询结果，从指定编号起处理最多十项地址记录，再按状态决定是否继续刷新后续项。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9c64](0xa9c64.c) | `FUN_000a9c64` | BW2231 内嵌 QCA 补丁 0x214f0，原处理返回零时仅保留下级记录 +0x1a 的低位，刷新地址并调用空回调 0x20734。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9eb2](0xa9eb2.c) | `FUN_000a9eb2` | BW2231 内嵌 QCA 补丁 0x2173e，检查关联记录 +0x8e 的标志后读取对象状态，值变化时更新 +0xe5，并通过两个表槽继续处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9f6e](0xa9f6e.c) | `FUN_000a9f6e` | BW2231 内嵌 QCA 补丁 0x217fa，申请 0x8c 字节工作区，经回调填充候选项后遍历计算限制值，最后经表槽回收缓冲。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaa37a](0xaa37a.c) | `FUN_000aa37a` | BW2231 内嵌 QCA 补丁 0x21c06，先调用原处理，若第二参数 +0x29 为零则把第一参数 +0x10 的关联项交给回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaacfa](0xaacfa.c) | `FUN_000aacfa` | BW2231 内嵌 QCA 补丁 0x22586，检查配置字节的位 1，决定使用 0x14bdc 槽回调还是原处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab36a](0xab36a.c) | `FUN_000ab36a` | BW2231 内嵌 QCA 补丁 0x22bf6，配置状态为 1 时先处理 0x28c0 记录，再将 0x2894、输入和零提交到下一回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab38c](0xab38c.c) | `FUN_000ab38c` | BW2231 内嵌 QCA 补丁 0x22c18，检查第二参数 +8 的引用和 +0x24 的标志，按比较结果更新引用值，最后转交原处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab486](0xab486.c) | `FUN_000ab486` | BW2231 内嵌 QCA 补丁 0x22d12，检查多级关联指针和 +0x85 的标志，在目标记录非空时调用附加处理，最后经表槽清理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab4be](0xab4be.c) | `FUN_000ab4be` | BW2231 内嵌 QCA 补丁 0x22d4a，清除共享记录的两个字，依据参数 +4 是否为空设置状态，处理关联项并通过表槽释放消息。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab732](0xab732.c) | `FUN_000ab732` | BW2231 内嵌 QCA 补丁 0x22fbe，判断对象是否仍为当前消息，按状态和全局模式选择通知或重新入队，失配时清理并释放。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab9cc](0xab9cc.c) | `FUN_000ab9cc` | BW2231 内嵌 QCA 补丁 0x23258，核对消息指针和 +0xe 的状态，经分派表处理后写入关联对象的下一项，失配时释放原消息。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xabcb8](0xabcb8.c) | `FUN_000abcb8` | BW2231 内嵌 QCA 补丁 0x23544，根据关联记录的低位在默认长度 0x148 和计算长度间选择，换算后按 28 位回绕范围进行时间比较。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xabd20](0xabd20.c) | `FUN_000abd20` | BW2231 内嵌 QCA 补丁 0x235ac，调用原处理后检查两个状态字段的位 6，条件满足时在共享标志字节置位掩码 4。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xac3c2](0xac3c2.c) | `FUN_000ac3c2` | BW2231 内嵌 QCA 补丁 0x23c4e，先调用原处理，再沿输入的两级引用取 +0x110 指针并重新计算长度与时间限制。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xac3d8](0xac3d8.c) | `FUN_000ac3d8` | BW2231 内嵌 QCA 补丁 0x23c64，先调用原处理，再沿输入的两级引用取 +0x110 指针并重新计算长度与时间限制。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xadf02](0xadf02.c) | `FUN_000adf02` | BW2231 内嵌 QCA 补丁 0x2578e，原调用完成后检查 +0x121、+0x124、关联状态及全局标志，满足组合条件时清除 0x28fe1 标记。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae090](0xae090.c) | `FUN_000ae090` | BW2231 内嵌 QCA 补丁 0x2591c，按输入低七位计算位图字节和位偏移，命令 0x2010 时清空整表，其他路径按掩码更新两组位图。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae180](0xae180.c) | `FUN_000ae180` | BW2231 内嵌 QCA 补丁 0x25a0c，重置位图、记录计数与容量，按回调状态在计算长度和默认 0x148 间选择并保存。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae206](0xae206.c) | `FUN_000ae206` | BW2231 内嵌 QCA 补丁 0x25a92，检查输出与数据指针，初始化两块各 29 字节的数据区，按类型与分段标志写入一段或两段数据。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae288](0xae288.c) | `FUN_000ae288` | BW2231 内嵌 QCA 补丁 0x25b14，按类型构造临时记录，再查询已有项目，按字节返回匹配编号或 0xff。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae3c0](0xae3c0.c) | `FUN_000ae3c0` | BW2231 内嵌 QCA 补丁 0x25c4c，构造 60 字节临时记录，按需分配存储区，写入记录后更新总项数及分类计数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae4ee](0xae4ee.c) | `FUN_000ae4ee` | BW2231 内嵌 QCA 补丁 0x25d7a，检出 0x43e 头时先调整输入位置，再填入输出指针、类型和数据字段，经回调换算编号。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae5b0](0xae5b0.c) | `FUN_000ae5b0` | BW2231 内嵌 QCA 补丁 0x25e3c，按需初始化六字节地址数组和八字节项目表，查询编号，命中后清零相应记录。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae696](0xae696.c) | `FUN_000ae696` | BW2231 内嵌 QCA 补丁 0x25f22，构造比较值并在已排序的八字节表中二分查找，返回匹配下标或 0xff。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae972](0xae972.c) | `FUN_000ae972` | BW2231 内嵌 QCA 补丁 0x261fe，第二参数为 1 时换算 3200 与输入字段的比值，将结果限制在 10 至 65535 并同步到两个半字。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaea12](0xaea12.c) | `FUN_000aea12` | BW2231 内嵌 QCA 补丁 0x2629e，按模式检查每个八字节记录的 +6 或 +7 字段，将保留项向前压紧并重写有效项数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaea68](0xaea68.c) | `FUN_000aea68` | BW2231 内嵌 QCA 补丁 0x262f4，对八字节记录表执行二分查找，命中时取记录 +6 字节，否则返回 0xff。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf30c](0xaf30c.c) | `FUN_000af30c` | BW2231 内嵌 QCA 补丁 0x26b98，按全局状态决定是否扫描双向链表，检查各节点及关联字段并把匹配项转交处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf3aa](0xaf3aa.c) | `FUN_000af3aa` | BW2231 内嵌 QCA 补丁 0x26c36，保留其余参数，将第三参数转换为是否等于零的布尔值，再调用下层函数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf994](0xaf994.c) | `<EXTERNAL>::thunk_EXT_FUN_1000fbdc` | BW2231 内嵌 QCA 补丁 0x27220 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000fbdc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9a0](0xaf9a0.c) | `<EXTERNAL>::thunk_EXT_FUN_10066af8` | BW2231 内嵌 QCA 补丁 0x2722c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10066af8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9ac](0xaf9ac.c) | `<EXTERNAL>::thunk_EXT_FUN_100977a4` | BW2231 内嵌 QCA 补丁 0x27238 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100977a4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9b8](0xaf9b8.c) | `<EXTERNAL>::thunk_EXT_FUN_10097b0c` | BW2231 内嵌 QCA 补丁 0x27244 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097b0c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9c4](0xaf9c4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001182e` | BW2231 内嵌 QCA 补丁 0x27250 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001182e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9d0](0xaf9d0.c) | `<EXTERNAL>::thunk_EXT_FUN_100162d6` | BW2231 内嵌 QCA 补丁 0x2725c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100162d6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9dc](0xaf9dc.c) | `<EXTERNAL>::thunk_EXT_FUN_10014018` | BW2231 内嵌 QCA 补丁 0x27268 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10014018，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9e8](0xaf9e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1001636e` | BW2231 内嵌 QCA 补丁 0x27274 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001636e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9f4](0xaf9f4.c) | `<EXTERNAL>::thunk_EXT_FUN_10097f84` | BW2231 内嵌 QCA 补丁 0x27280 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097f84，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa00](0xafa00.c) | `<EXTERNAL>::thunk_EXT_FUN_1001414c` | BW2231 内嵌 QCA 补丁 0x2728c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001414c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa0c](0xafa0c.c) | `<EXTERNAL>::thunk_EXT_FUN_10011700` | BW2231 内嵌 QCA 补丁 0x27298 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10011700，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa18](0xafa18.c) | `<EXTERNAL>::thunk_EXT_FUN_10097d08` | BW2231 内嵌 QCA 补丁 0x272a4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097d08，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa24](0xafa24.c) | `<EXTERNAL>::thunk_EXT_FUN_10000cc6` | BW2231 内嵌 QCA 补丁 0x272b0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10000cc6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa30](0xafa30.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b24` | BW2231 内嵌 QCA 补丁 0x272bc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099b24，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa3c](0xafa3c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e86` | BW2231 内嵌 QCA 补丁 0x272c8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097e86，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa48](0xafa48.c) | `<EXTERNAL>::thunk_EXT_FUN_10005574` | BW2231 内嵌 QCA 补丁 0x272d4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005574，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa54](0xafa54.c) | `<EXTERNAL>::thunk_EXT_FUN_10040e20` | BW2231 内嵌 QCA 补丁 0x272e0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10040e20，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa60](0xafa60.c) | `<EXTERNAL>::thunk_EXT_FUN_100048a0` | BW2231 内嵌 QCA 补丁 0x272ec 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100048a0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa6c](0xafa6c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d52c` | BW2231 内嵌 QCA 补丁 0x272f8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003d52c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa78](0xafa78.c) | `<EXTERNAL>::thunk_EXT_FUN_100974ca` | BW2231 内嵌 QCA 补丁 0x27304 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100974ca，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa84](0xafa84.c) | `<EXTERNAL>::thunk_EXT_FUN_1001493e` | BW2231 内嵌 QCA 补丁 0x27310 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001493e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa90](0xafa90.c) | `<EXTERNAL>::thunk_EXT_FUN_1000550c` | BW2231 内嵌 QCA 补丁 0x2731c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000550c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa9c](0xafa9c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001489c` | BW2231 内嵌 QCA 补丁 0x27328 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001489c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafaa8](0xafaa8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a12a` | BW2231 内嵌 QCA 补丁 0x27334 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000a12a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafab4](0xafab4.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a090` | BW2231 内嵌 QCA 补丁 0x27340 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000a090，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafac0](0xafac0.c) | `<EXTERNAL>::thunk_EXT_FUN_10007650` | BW2231 内嵌 QCA 补丁 0x2734c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10007650，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafacc](0xafacc.c) | `<EXTERNAL>::thunk_EXT_FUN_10009d02` | BW2231 内嵌 QCA 补丁 0x27358 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10009d02，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafad8](0xafad8.c) | `<EXTERNAL>::thunk_EXT_FUN_10007a36` | BW2231 内嵌 QCA 补丁 0x27364 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10007a36，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafae4](0xafae4.c) | `<EXTERNAL>::thunk_EXT_FUN_10008eba` | BW2231 内嵌 QCA 补丁 0x27370 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10008eba，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafaf0](0xafaf0.c) | `<EXTERNAL>::thunk_EXT_FUN_1002293e` | BW2231 内嵌 QCA 补丁 0x2737c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002293e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafafc](0xafafc.c) | `<EXTERNAL>::thunk_EXT_FUN_1002313c` | BW2231 内嵌 QCA 补丁 0x27388 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002313c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb08](0xafb08.c) | `<EXTERNAL>::thunk_EXT_FUN_100240b0` | BW2231 内嵌 QCA 补丁 0x27394 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100240b0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb14](0xafb14.c) | `<EXTERNAL>::thunk_EXT_FUN_10023e32` | BW2231 内嵌 QCA 补丁 0x273a0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10023e32，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb20](0xafb20.c) | `<EXTERNAL>::thunk_EXT_FUN_10023960` | BW2231 内嵌 QCA 补丁 0x273ac 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10023960，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb2c](0xafb2c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002343c` | BW2231 内嵌 QCA 补丁 0x273b8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002343c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb38](0xafb38.c) | `<EXTERNAL>::thunk_EXT_FUN_10021876` | BW2231 内嵌 QCA 补丁 0x273c4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10021876，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb44](0xafb44.c) | `<EXTERNAL>::thunk_EXT_FUN_10024b60` | BW2231 内嵌 QCA 补丁 0x273d0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10024b60，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb50](0xafb50.c) | `<EXTERNAL>::thunk_EXT_FUN_10024ce6` | BW2231 内嵌 QCA 补丁 0x273dc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10024ce6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb5c](0xafb5c.c) | `<EXTERNAL>::thunk_EXT_FUN_10021eea` | BW2231 内嵌 QCA 补丁 0x273e8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10021eea，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb68](0xafb68.c) | `<EXTERNAL>::thunk_EXT_FUN_10017b6e` | BW2231 内嵌 QCA 补丁 0x273f4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10017b6e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb74](0xafb74.c) | `<EXTERNAL>::thunk_EXT_FUN_10015426` | BW2231 内嵌 QCA 补丁 0x27400 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10015426，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb80](0xafb80.c) | `<EXTERNAL>::thunk_EXT_FUN_10005f4e` | BW2231 内嵌 QCA 补丁 0x2740c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005f4e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb8c](0xafb8c.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b0a` | BW2231 内嵌 QCA 补丁 0x27418 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099b0a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb98](0xafb98.c) | `<EXTERNAL>::thunk_EXT_FUN_10097c68` | BW2231 内嵌 QCA 补丁 0x27424 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097c68，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafba4](0xafba4.c) | `<EXTERNAL>::thunk_EXT_FUN_10097dd0` | BW2231 内嵌 QCA 补丁 0x27430 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097dd0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbb0](0xafbb0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a7de` | BW2231 内嵌 QCA 补丁 0x2743c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a7de，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbbc](0xafbbc.c) | `<EXTERNAL>::thunk_EXT_FUN_10099ac8` | BW2231 内嵌 QCA 补丁 0x27448 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099ac8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbc8](0xafbc8.c) | `<EXTERNAL>::thunk_EXT_FUN_10046c90` | BW2231 内嵌 QCA 补丁 0x27454 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10046c90，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbd4](0xafbd4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d498` | BW2231 内嵌 QCA 补丁 0x27460 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003d498，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbe0](0xafbe0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d774` | BW2231 内嵌 QCA 补丁 0x2746c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003d774，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbec](0xafbec.c) | `<EXTERNAL>::thunk_EXT_FUN_10005eb6` | BW2231 内嵌 QCA 补丁 0x27478 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005eb6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbf8](0xafbf8.c) | `<EXTERNAL>::thunk_EXT_FUN_10006b3e` | BW2231 内嵌 QCA 补丁 0x27484 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10006b3e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc04](0xafc04.c) | `<EXTERNAL>::thunk_EXT_FUN_1001f1f0` | BW2231 内嵌 QCA 补丁 0x27490 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001f1f0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc10](0xafc10.c) | `<EXTERNAL>::thunk_EXT_FUN_1007727c` | BW2231 内嵌 QCA 补丁 0x2749c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007727c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc1c](0xafc1c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e3c` | BW2231 内嵌 QCA 补丁 0x274a8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097e3c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc28](0xafc28.c) | `<EXTERNAL>::thunk_EXT_FUN_100774e2` | BW2231 内嵌 QCA 补丁 0x274b4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100774e2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc34](0xafc34.c) | `<EXTERNAL>::thunk_EXT_FUN_10077a64` | BW2231 内嵌 QCA 补丁 0x274c0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10077a64，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc40](0xafc40.c) | `<EXTERNAL>::thunk_EXT_FUN_10077b8e` | BW2231 内嵌 QCA 补丁 0x274cc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10077b8e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc4c](0xafc4c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007820c` | BW2231 内嵌 QCA 补丁 0x274d8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007820c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc58](0xafc58.c) | `<EXTERNAL>::thunk_EXT_FUN_100783d4` | BW2231 内嵌 QCA 补丁 0x274e4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100783d4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc64](0xafc64.c) | `<EXTERNAL>::thunk_EXT_FUN_10077d7e` | BW2231 内嵌 QCA 补丁 0x274f0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10077d7e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc70](0xafc70.c) | `<EXTERNAL>::thunk_EXT_FUN_10078074` | BW2231 内嵌 QCA 补丁 0x274fc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10078074，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc7c](0xafc7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1008d30c` | BW2231 内嵌 QCA 补丁 0x27508 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1008d30c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc88](0xafc88.c) | `<EXTERNAL>::thunk_EXT_FUN_1008c974` | BW2231 内嵌 QCA 补丁 0x27514 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1008c974，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc94](0xafc94.c) | `<EXTERNAL>::thunk_EXT_FUN_10041364` | BW2231 内嵌 QCA 补丁 0x27520 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10041364，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafca0](0xafca0.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ce8c` | BW2231 内嵌 QCA 补丁 0x2752c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004ce8c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcac](0xafcac.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c9a0` | BW2231 内嵌 QCA 补丁 0x27538 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004c9a0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcb8](0xafcb8.c) | `<EXTERNAL>::thunk_EXT_FUN_10025fc2` | BW2231 内嵌 QCA 补丁 0x27544 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10025fc2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcc4](0xafcc4.c) | `<EXTERNAL>::thunk_EXT_FUN_10099aa6` | BW2231 内嵌 QCA 补丁 0x27550 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099aa6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcd0](0xafcd0.c) | `<EXTERNAL>::thunk_EXT_FUN_10026386` | BW2231 内嵌 QCA 补丁 0x2755c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10026386，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcdc](0xafcdc.c) | `<EXTERNAL>::thunk_EXT_FUN_100268ea` | BW2231 内嵌 QCA 补丁 0x27568 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100268ea，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafce8](0xafce8.c) | `<EXTERNAL>::thunk_EXT_FUN_10066ef6` | BW2231 内嵌 QCA 补丁 0x27574 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10066ef6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcf4](0xafcf4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006538e` | BW2231 内嵌 QCA 补丁 0x27580 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006538e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd00](0xafd00.c) | `<EXTERNAL>::thunk_EXT_FUN_100656f2` | BW2231 内嵌 QCA 补丁 0x2758c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100656f2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd0c](0xafd0c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006517c` | BW2231 内嵌 QCA 补丁 0x27598 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006517c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd18](0xafd18.c) | `<EXTERNAL>::thunk_EXT_FUN_10065100` | BW2231 内嵌 QCA 补丁 0x275a4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10065100，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd24](0xafd24.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c1ee` | BW2231 内嵌 QCA 补丁 0x275b0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004c1ee，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd30](0xafd30.c) | `<EXTERNAL>::thunk_EXT_FUN_100556ec` | BW2231 内嵌 QCA 补丁 0x275bc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100556ec，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd3c](0xafd3c.c) | `<EXTERNAL>::thunk_EXT_FUN_10058a70` | BW2231 内嵌 QCA 补丁 0x275c8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10058a70，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd48](0xafd48.c) | `<EXTERNAL>::thunk_EXT_FUN_10058c2e` | BW2231 内嵌 QCA 补丁 0x275d4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10058c2e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd54](0xafd54.c) | `<EXTERNAL>::thunk_EXT_FUN_10055416` | BW2231 内嵌 QCA 补丁 0x275e0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10055416，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd60](0xafd60.c) | `<EXTERNAL>::thunk_EXT_FUN_10059c56` | BW2231 内嵌 QCA 补丁 0x275ec 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10059c56，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd6c](0xafd6c.c) | `<EXTERNAL>::thunk_EXT_FUN_10059f2c` | BW2231 内嵌 QCA 补丁 0x275f8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10059f2c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd78](0xafd78.c) | `<EXTERNAL>::thunk_EXT_FUN_1006a340` | BW2231 内嵌 QCA 补丁 0x27604 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006a340，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd84](0xafd84.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d134` | BW2231 内嵌 QCA 补丁 0x27610 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007d134，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd90](0xafd90.c) | `<EXTERNAL>::thunk_EXT_FUN_10083b40` | BW2231 内嵌 QCA 补丁 0x2761c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10083b40，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd9c](0xafd9c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d80e` | BW2231 内嵌 QCA 补丁 0x27628 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007d80e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafda8](0xafda8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d598` | BW2231 内嵌 QCA 补丁 0x27634 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007d598，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdb4](0xafdb4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e5de` | BW2231 内嵌 QCA 补丁 0x27640 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e5de，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdc0](0xafdc0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f910` | BW2231 内嵌 QCA 补丁 0x2764c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007f910，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdcc](0xafdcc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e312` | BW2231 内嵌 QCA 补丁 0x27658 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e312，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdd8](0xafdd8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007db46` | BW2231 内嵌 QCA 补丁 0x27664 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007db46，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafde4](0xafde4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007ad06` | BW2231 内嵌 QCA 补丁 0x27670 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007ad06，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdf0](0xafdf0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e0fa` | BW2231 内嵌 QCA 补丁 0x2767c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e0fa，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdfc](0xafdfc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f694` | BW2231 内嵌 QCA 补丁 0x27688 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007f694，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe08](0xafe08.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e37a` | BW2231 内嵌 QCA 补丁 0x27694 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e37a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe14](0xafe14.c) | `<EXTERNAL>::thunk_EXT_FUN_1007dfce` | BW2231 内嵌 QCA 补丁 0x276a0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007dfce，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe20](0xafe20.c) | `<EXTERNAL>::thunk_EXT_FUN_1007b06c` | BW2231 内嵌 QCA 补丁 0x276ac 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007b06c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe2c](0xafe2c.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e9f6` | BW2231 内嵌 QCA 补丁 0x276b8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e9f6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe38](0xafe38.c) | `<EXTERNAL>::thunk_EXT_FUN_10035f1a` | BW2231 内嵌 QCA 补丁 0x276c4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10035f1a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe44](0xafe44.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a80e` | BW2231 内嵌 QCA 补丁 0x276d0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a80e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe50](0xafe50.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aba2` | BW2231 内嵌 QCA 补丁 0x276dc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007aba2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe5c](0xafe5c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a88a` | BW2231 内嵌 QCA 补丁 0x276e8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a88a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe68](0xafe68.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aa86` | BW2231 内嵌 QCA 补丁 0x276f4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007aa86，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe74](0xafe74.c) | `<EXTERNAL>::thunk_EXT_FUN_10052af2` | BW2231 内嵌 QCA 补丁 0x27700 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10052af2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe80](0xafe80.c) | `<EXTERNAL>::thunk_EXT_FUN_10054c46` | BW2231 内嵌 QCA 补丁 0x2770c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10054c46，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe8c](0xafe8c.c) | `<EXTERNAL>::thunk_EXT_FUN_10058ef6` | BW2231 内嵌 QCA 补丁 0x27718 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10058ef6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe98](0xafe98.c) | `<EXTERNAL>::thunk_EXT_FUN_10052762` | BW2231 内嵌 QCA 补丁 0x27724 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10052762，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafea4](0xafea4.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e5f0` | BW2231 内嵌 QCA 补丁 0x27730 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e5f0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafeb0](0xafeb0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005da6c` | BW2231 内嵌 QCA 补丁 0x2773c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005da6c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafebc](0xafebc.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e65a` | BW2231 内嵌 QCA 补丁 0x27748 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e65a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafec8](0xafec8.c) | `<EXTERNAL>::thunk_EXT_FUN_100526d4` | BW2231 内嵌 QCA 补丁 0x27754 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100526d4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafed4](0xafed4.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e468` | BW2231 内嵌 QCA 补丁 0x27760 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e468，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafee0](0xafee0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005cd08` | BW2231 内嵌 QCA 补丁 0x2776c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005cd08，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafeec](0xafeec.c) | `<EXTERNAL>::thunk_EXT_FUN_1005eaa4` | BW2231 内嵌 QCA 补丁 0x27778 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005eaa4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafef8](0xafef8.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d806` | BW2231 内嵌 QCA 补丁 0x27784 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004d806，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff04](0xaff04.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d7c6` | BW2231 内嵌 QCA 补丁 0x27790 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004d7c6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff10](0xaff10.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ecda` | BW2231 内嵌 QCA 补丁 0x2779c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004ecda，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff1c](0xaff1c.c) | `<EXTERNAL>::thunk_EXT_FUN_10003e92` | BW2231 内嵌 QCA 补丁 0x277a8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10003e92，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff28](0xaff28.c) | `<EXTERNAL>::thunk_EXT_FUN_100035dc` | BW2231 内嵌 QCA 补丁 0x277b4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100035dc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff34](0xaff34.c) | `<EXTERNAL>::thunk_EXT_FUN_1003826a` | BW2231 内嵌 QCA 补丁 0x277c0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003826a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff40](0xaff40.c) | `<EXTERNAL>::thunk_EXT_FUN_1004e544` | BW2231 内嵌 QCA 补丁 0x277cc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004e544，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff4c](0xaff4c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004eac8` | BW2231 内嵌 QCA 补丁 0x277d8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004eac8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff58](0xaff58.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ef3c` | BW2231 内嵌 QCA 补丁 0x277e4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004ef3c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff64](0xaff64.c) | `<EXTERNAL>::thunk_EXT_FUN_1006174a` | BW2231 内嵌 QCA 补丁 0x277f0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006174a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff70](0xaff70.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c78a` | BW2231 内嵌 QCA 补丁 0x277fc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007c78a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff7c](0xaff7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c902` | BW2231 内嵌 QCA 补丁 0x27808 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007c902，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff88](0xaff88.c) | `<EXTERNAL>::thunk_EXT_FUN_10053120` | BW2231 内嵌 QCA 补丁 0x27814 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10053120，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff94](0xaff94.c) | `<EXTERNAL>::thunk_EXT_FUN_1005313e` | BW2231 内嵌 QCA 补丁 0x27820 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005313e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffa0](0xaffa0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005314c` | BW2231 内嵌 QCA 补丁 0x2782c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005314c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffac](0xaffac.c) | `<EXTERNAL>::thunk_EXT_FUN_1005497e` | BW2231 内嵌 QCA 补丁 0x27838 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005497e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffb8](0xaffb8.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b54` | BW2231 内嵌 QCA 补丁 0x27844 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099b54，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffc4](0xaffc4.c) | `<EXTERNAL>::thunk_EXT_FUN_10060a50` | BW2231 内嵌 QCA 补丁 0x27850 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10060a50，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffd0](0xaffd0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007bd90` | BW2231 内嵌 QCA 补丁 0x2785c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007bd90，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffdc](0xaffdc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a91c` | BW2231 内嵌 QCA 补丁 0x27868 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a91c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffe8](0xaffe8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a9c4` | BW2231 内嵌 QCA 补丁 0x27874 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a9c4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafff4](0xafff4.c) | `<EXTERNAL>::thunk_EXT_FUN_10054efe` | BW2231 内嵌 QCA 补丁 0x27880 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10054efe，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0000](0xb0000.c) | `<EXTERNAL>::thunk_EXT_FUN_10034524` | BW2231 内嵌 QCA 补丁 0x2788c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10034524，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb000c](0xb000c.c) | `<EXTERNAL>::thunk_EXT_FUN_10034486` | BW2231 内嵌 QCA 补丁 0x27898 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10034486，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0018](0xb0018.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d94` | BW2231 内嵌 QCA 补丁 0x278a4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10031d94，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0024](0xb0024.c) | `<EXTERNAL>::thunk_EXT_FUN_1006bcfc` | BW2231 内嵌 QCA 补丁 0x278b0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006bcfc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0030](0xb0030.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eeba` | BW2231 内嵌 QCA 补丁 0x278bc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006eeba，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb003c](0xb003c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ed28` | BW2231 内嵌 QCA 补丁 0x278c8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ed28，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0048](0xb0048.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f0be` | BW2231 内嵌 QCA 补丁 0x278d4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006f0be，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0054](0xb0054.c) | `<EXTERNAL>::thunk_EXT_FUN_100702ce` | BW2231 内嵌 QCA 补丁 0x278e0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100702ce，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0060](0xb0060.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e762` | BW2231 内嵌 QCA 补丁 0x278ec 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006e762，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb006c](0xb006c.c) | `<EXTERNAL>::thunk_EXT_FUN_100702b4` | BW2231 内嵌 QCA 补丁 0x278f8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100702b4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0078](0xb0078.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f566` | BW2231 内嵌 QCA 补丁 0x27904 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006f566，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0084](0xb0084.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ef7a` | BW2231 内嵌 QCA 补丁 0x27910 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ef7a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0090](0xb0090.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e886` | BW2231 内嵌 QCA 补丁 0x2791c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006e886，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb009c](0xb009c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eb58` | BW2231 内嵌 QCA 补丁 0x27928 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006eb58，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00a8](0xb00a8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ec54` | BW2231 内嵌 QCA 补丁 0x27934 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ec54，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00b4](0xb00b4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d248` | BW2231 内嵌 QCA 补丁 0x27940 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006d248，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00c0](0xb00c0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d5d2` | BW2231 内嵌 QCA 补丁 0x2794c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006d5d2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00cc](0xb00cc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ab8c` | BW2231 内嵌 QCA 补丁 0x27958 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ab8c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00d8](0xb00d8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ac0c` | BW2231 内嵌 QCA 补丁 0x27964 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ac0c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00e4](0xb00e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ac22` | BW2231 内嵌 QCA 补丁 0x27970 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ac22，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00f0](0xb00f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003338c` | BW2231 内嵌 QCA 补丁 0x2797c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003338c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00fc](0xb00fc.c) | `<EXTERNAL>::thunk_EXT_FUN_1003031a` | BW2231 内嵌 QCA 补丁 0x27988 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003031a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0108](0xb0108.c) | `<EXTERNAL>::thunk_EXT_FUN_100702f0` | BW2231 内嵌 QCA 补丁 0x27994 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100702f0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0114](0xb0114.c) | `<EXTERNAL>::thunk_EXT_FUN_1000ffc0` | BW2231 内嵌 QCA 补丁 0x279a0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000ffc0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0120](0xb0120.c) | `<EXTERNAL>::thunk_EXT_FUN_10032072` | BW2231 内嵌 QCA 补丁 0x279ac 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10032072，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb012c](0xb012c.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d14` | BW2231 内嵌 QCA 补丁 0x279b8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10031d14，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0138](0xb0138.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d7a` | BW2231 内嵌 QCA 补丁 0x279c4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10031d7a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0144](0xb0144.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d472` | BW2231 内嵌 QCA 补丁 0x279d0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002d472，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0150](0xb0150.c) | `<EXTERNAL>::thunk_EXT_FUN_10010150` | BW2231 内嵌 QCA 补丁 0x279dc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10010150，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb015c](0xb015c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003171a` | BW2231 内嵌 QCA 补丁 0x279e8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003171a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0168](0xb0168.c) | `<EXTERNAL>::thunk_EXT_FUN_10033e14` | BW2231 内嵌 QCA 补丁 0x279f4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10033e14，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0174](0xb0174.c) | `<EXTERNAL>::thunk_EXT_FUN_100303a4` | BW2231 内嵌 QCA 补丁 0x27a00 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100303a4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0180](0xb0180.c) | `<EXTERNAL>::thunk_EXT_FUN_1003083c` | BW2231 内嵌 QCA 补丁 0x27a0c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003083c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb018c](0xb018c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002c17e` | BW2231 内嵌 QCA 补丁 0x27a18 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002c17e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0198](0xb0198.c) | `<EXTERNAL>::thunk_EXT_FUN_100306e4` | BW2231 内嵌 QCA 补丁 0x27a24 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100306e4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01a4](0xb01a4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003001a` | BW2231 内嵌 QCA 补丁 0x27a30 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003001a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01b0](0xb01b0.c) | `<EXTERNAL>::thunk_EXT_FUN_10032422` | BW2231 内嵌 QCA 补丁 0x27a3c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10032422，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xb01bc](0xb01bc.c) | `<EXTERNAL>::thunk_EXT_FUN_100325dc` | BW2231 内嵌 QCA 补丁 0x27a48 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100325dc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01c8](0xb01c8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003264c` | BW2231 内嵌 QCA 补丁 0x27a54 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003264c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01d4](0xb01d4.c) | `<EXTERNAL>::thunk_EXT_FUN_10033966` | BW2231 内嵌 QCA 补丁 0x27a60 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10033966，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01e0](0xb01e0.c) | `<EXTERNAL>::thunk_EXT_FUN_10033ed6` | BW2231 内嵌 QCA 补丁 0x27a6c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10033ed6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01ec](0xb01ec.c) | `<EXTERNAL>::thunk_EXT_FUN_100331c4` | BW2231 内嵌 QCA 补丁 0x27a78 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100331c4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01f8](0xb01f8.c) | `<EXTERNAL>::thunk_EXT_FUN_1002b4e0` | BW2231 内嵌 QCA 补丁 0x27a84 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002b4e0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0204](0xb0204.c) | `<EXTERNAL>::thunk_EXT_FUN_1002c2c4` | BW2231 内嵌 QCA 补丁 0x27a90 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002c2c4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0210](0xb0210.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f7b4` | BW2231 内嵌 QCA 补丁 0x27a9c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006f7b4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb021c](0xb021c.c) | `<EXTERNAL>::thunk_EXT_FUN_10070f28` | BW2231 内嵌 QCA 补丁 0x27aa8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10070f28，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0228](0xb0228.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e0fc` | BW2231 内嵌 QCA 补丁 0x27ab4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006e0fc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0234](0xb0234.c) | `<EXTERNAL>::thunk_EXT_FUN_100715ac` | BW2231 内嵌 QCA 补丁 0x27ac0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100715ac，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0240](0xb0240.c) | `<EXTERNAL>::thunk_EXT_FUN_10070e18` | BW2231 内嵌 QCA 补丁 0x27acc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10070e18，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb024c](0xb024c.c) | `<EXTERNAL>::thunk_EXT_FUN_10071b32` | BW2231 内嵌 QCA 补丁 0x27ad8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10071b32，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0258](0xb0258.c) | `<EXTERNAL>::thunk_EXT_FUN_100362ec` | BW2231 内嵌 QCA 补丁 0x27ae4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100362ec，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0264](0xb0264.c) | `<EXTERNAL>::thunk_EXT_FUN_10036fe6` | BW2231 内嵌 QCA 补丁 0x27af0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10036fe6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0270](0xb0270.c) | `<EXTERNAL>::thunk_EXT_FUN_10036b24` | BW2231 内嵌 QCA 补丁 0x27afc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10036b24，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb027c](0xb027c.c) | `<EXTERNAL>::thunk_EXT_FUN_100358c0` | BW2231 内嵌 QCA 补丁 0x27b08 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100358c0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0288](0xb0288.c) | `<EXTERNAL>::thunk_EXT_FUN_10037712` | BW2231 内嵌 QCA 补丁 0x27b14 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10037712，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0294](0xb0294.c) | `<EXTERNAL>::thunk_EXT_FUN_1003812e` | BW2231 内嵌 QCA 补丁 0x27b20 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003812e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02a0](0xb02a0.c) | `<EXTERNAL>::thunk_EXT_FUN_10038e2e` | BW2231 内嵌 QCA 补丁 0x27b2c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10038e2e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02ac](0xb02ac.c) | `<EXTERNAL>::thunk_EXT_FUN_100381ee` | BW2231 内嵌 QCA 补丁 0x27b38 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100381ee，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02b8](0xb02b8.c) | `<EXTERNAL>::thunk_EXT_FUN_10038242` | BW2231 内嵌 QCA 补丁 0x27b44 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10038242，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02c4](0xb02c4.c) | `<EXTERNAL>::thunk_EXT_FUN_10062252` | BW2231 内嵌 QCA 补丁 0x27b50 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10062252，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02d0](0xb02d0.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d858` | BW2231 内嵌 QCA 补丁 0x27b5c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000d858，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02dc](0xb02dc.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d278` | BW2231 内嵌 QCA 补丁 0x27b68 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000d278，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02e8](0xb02e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000bf78` | BW2231 内嵌 QCA 补丁 0x27b74 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000bf78，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02f4](0xb02f4.c) | `<EXTERNAL>::thunk_EXT_FUN_10039f00` | BW2231 内嵌 QCA 补丁 0x27b80 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10039f00，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0300](0xb0300.c) | `<EXTERNAL>::thunk_EXT_FUN_1000e2c8` | BW2231 内嵌 QCA 补丁 0x27b8c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000e2c8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb030c](0xb030c.c) | `<EXTERNAL>::thunk_EXT_FUN_10039cdc` | BW2231 内嵌 QCA 补丁 0x27b98 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10039cdc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0318](0xb0318.c) | `<EXTERNAL>::thunk_EXT_FUN_10024e44` | BW2231 内嵌 QCA 补丁 0x27ba4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10024e44，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
