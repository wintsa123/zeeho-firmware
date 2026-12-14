// 功能：实现 IPC_MwCallBk_TimeStampCallBkFunc_Handler：处理相关业务逻辑；调用 __android_log_print、SMI，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_MwCallBk_TimeStampCallBkFunc_Handler
// 地址：0x175e4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_MwCallBk_TimeStampCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(param_1 + 0x14);
  if (pcVar2 == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc8;
    return 0;
  }
  if (*(int *)(param_1 + 0x2c) == 10) {
    __android_log_print(3,"FilePlayerServer",
                        "\n\n\n [Attention] : S+ Send PE_BD_TimeStampEvent_FirstDemuxStart to SMI \n\n\n"
                       );
    pcVar2 = *(code **)(param_1 + 0x14);
  }
  else if (*(int *)(param_1 + 0x2c) == 0xb) {
    __android_log_print(3,"FilePlayerServer",
                        "\n\n\n [Attention] : S+ Send PE_BD_TimeStampEvent_DataStarvedEvent to SMI , ClipID [%d]\n\n\n"
                        ,*(undefined4 *)(param_1 + 0x30));
    pcVar2 = *(code **)(param_1 + 0x14);
  }
  uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                    *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                    *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                    *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 4) = uVar1;
  if (*(int *)(param_1 + 0x2c) == 10) {
    __android_log_print(3,"FilePlayerServer",
                        "\n\n\n [Attention] : S+ Send PE_BD_TimeStampEvent_FirstDemuxStart to SMI (Finished)\n\n\n"
                       );
    return 0;
  }
  if (*(int *)(param_1 + 0x2c) == 0xb) {
    __android_log_print(3,"FilePlayerServer",
                        "\n\n\n [Attention] : S+ Send PE_BD_TimeStampEvent_DataStarvedEvent to SMI , ClipID [%d]  (Finished)\n\n\n"
                        ,*(undefined4 *)(param_1 + 0x30));
    return 0;
  }
  return 0;
}
