// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpAdcWithAec::init、audioPrint、AudioGetSysTimeMs、AUDIF_DpsCmd、AUDIF_Set_DumpPtr，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x18f10
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::init(audio_driver_config*) */

undefined4 __thiscall SpAdcWithAec::init(SpAdcWithAec *this,audio_driver_config *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_2c;
  undefined4 uStack_28;

  *(undefined4 *)(this + 0x14) = 2;
  if (param_1 != (audio_driver_config *)0x0) {
    iVar3 = *(int *)param_1;
    if (((iVar3 != *(int *)(param_1 + 0xc)) || (*(int *)(param_1 + 8) != *(int *)(param_1 + 0x14)))
       || (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x10))) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcWithAec.cpp","init",0x47,
                 "input param should be same with output\n");
      return 0xfffff450;
    }
    if (iVar3 != 24000 && (iVar3 != 8000 && iVar3 != 16000)) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcWithAec.cpp","init",0x4c,
                 "only support 8k/16k/24k\n");
      return 0xfffff450;
    }
    if (*(int *)(param_1 + 4) != 0 || *(int *)(param_1 + 8) != 1) {
      return 0xfffff450;
    }
    if (iVar3 == 8000) {
      *(undefined4 *)(this + 0x14) = 0;
    }
    else if (iVar3 == 24000) {
      *(undefined4 *)(this + 0x14) = 3;
    }
  }
  uVar1 = AudioGetSysTimeMs();
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcWithAec.cpp","init",0x70,"disable dps\n"
            );
  iVar3 = AUDIF_DpsCmd(4,(void *)0x0,(void *)0x0);
  if (iVar3 != 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcWithAec.cpp","init",0x73,
               "disable dps failed\n");
  }
  AUDIF_Set_DumpPtr(3,0);
  *(undefined4 *)(this + 0x1c) = 0;
  AUDIF_Set_BarrierPtr(3,0);
  AUDIF_Set_DumpPtr(6,0);
  AUDIF_Set_BarrierPtr(6,0);
  *(undefined4 *)(this + 0x18) = 0;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcWithAec.cpp","init",0x7e,"init asr\n");
  AUDIF_CmdProcess(0x43,(void *)0x0,(void *)0x0);
  AUDIF_CmdProcess(0x44,(void *)0x0,(void *)0x0);
  local_2c = 0;
  uStack_28 = 0;
  AUDIF_CmdProcess(0x28,*(void **)(this + 0x14),&local_2c);
  uVar2 = AUDIF_Get_Bsbuf_Base(3);
  *(undefined4 *)(this + 4) = uVar2;
  uVar2 = AUDIF_Get_Bsbuf_Size(3);
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar2;
  uVar2 = AUDIF_Get_Bsbuf_Base(6);
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = AUDIF_Get_Bsbuf_Size(6);
  *(undefined4 *)(this + 0x10) = uVar2;
  AUDIF_CmdProcess(0x43,(void *)0x1,(void *)0x0);
  uVar4 = AudioGetSysTimeMs();
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcWithAec.cpp","init",0xbd,
             "init time=%dms\n",(uint)uVar4 - uVar1,
             ((int)((ulonglong)uVar4 >> 0x20) - ((int)uVar1 >> 0x1f)) - (uint)((uint)uVar4 < uVar1))
  ;
  return 0;
}
