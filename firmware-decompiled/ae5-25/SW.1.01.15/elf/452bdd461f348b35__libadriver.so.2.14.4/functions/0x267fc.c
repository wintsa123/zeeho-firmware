// 功能：功能未能确认；可见对 audioPrint、AudioGetSysTimeMs 的调用。
// 名称：init
// 地址：0x267fc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::init(audio_driver_config*) */

undefined4 SpSnd::init(audio_driver_config *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  if (*(int *)(param_1 + 4) == 1) {
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpSnd.cpp","init",0x51,
               "auxiliary don\'t need to init dsp.\n");
    return 0;
  }
  uVar1 = AudioGetSysTimeMs();
  AUDIF_Set_DumpPtr(10,0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  AUDIF_Set_BarrierPtr(10,0);
  iVar2 = AUDIF_Get_Bsbuf_Base(10);
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpSnd.cpp","init",0x5f,
               "NULL != mShareBufAddr\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar3 = AUDIF_Get_Bsbuf_Size(10);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar4 = AudioGetSysTimeMs();
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpSnd.cpp","init",100,"init time = %dms\n",
             (uint)uVar4 - uVar1,
             ((int)((ulonglong)uVar4 >> 0x20) - ((int)uVar1 >> 0x1f)) - (uint)((uint)uVar4 < uVar1))
  ;
  return 0;
}
