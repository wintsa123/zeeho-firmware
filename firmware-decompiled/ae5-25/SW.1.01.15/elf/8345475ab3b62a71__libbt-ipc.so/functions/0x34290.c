// 功能：SCO 上行 PCM 推入 FIFO 8：8kHz 时对输入帧做 CVSD PLC 解码后写入，16kHz 的 0x3f 帧写入 0 字节占位。
// 名称：aud_sco_push_pcm_data
// 地址：0x34290
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 aud_sco_push_pcm_data(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uStack_222;
  undefined2 local_220 [128];
  undefined1 auStack_120 [260];

  if ((DAT_000fa4c0 == 1) && (DAT_000fc4e8 != '\0')) {
    iVar2 = get_fifo_instance();
    iVar2 = (**(code **)(iVar2 + 4))(8);
    if (iVar2 != 0) {
      if (DAT_000fa4c4 == 8000) {
        uVar4 = ((param_2 + -3) - (param_2 + -3 >> 0x1f) & 0x1ffU) >> 1;
        iVar2 = get_fifo_instance();
        uVar3 = (**(code **)(iVar2 + 0x14))(8);
        if (uVar3 < uVar4 << 1) {
          iVar2 = get_fifo_instance();
          (**(code **)(iVar2 + 0x1c))(8,0,uVar4 << 1);
          DAT_000fc4fc = DAT_000fc4fc + 1;
        }
        if (uVar4 != 0) {
          puVar5 = &uStack_222;
          iVar2 = 3;
          do {
            uVar1 = little_endian_read_16(param_1,iVar2);
            iVar2 = iVar2 + 2;
            puVar5 = puVar5 + 1;
            *puVar5 = uVar1;
          } while ((uVar4 - 1 & 0xff) * 2 + 5 != iVar2);
        }
        lib_cvsd_plc_process_data((*(byte *)(param_1 + 1) & 0x3f) >> 4,local_220,uVar4,auStack_120);
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0x18))(8,auStack_120,uVar4 << 1);
        return 1;
      }
      if (param_2 == 0x3f && DAT_000fa4c4 == 16000) {
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0x14))(8);
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0x18))(8,auStack_120,0);
        return 1;
      }
    }
  }
  return 0;
}
