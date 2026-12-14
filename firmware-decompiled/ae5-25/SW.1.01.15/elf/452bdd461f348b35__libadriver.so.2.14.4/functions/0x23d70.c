// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpHandsfree::init、audioPrint、AudioGetSysTimeMs、AUDIF_CmdProcess、AUDIF_Set_DumpPtr，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_00023dde，根据条件分支处理。
// 名称：init
// 地址：0x23d70
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::init(audio_driver_config*) */

undefined4 __thiscall SpHandsfree::init(SpHandsfree *this,audio_driver_config *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  *(undefined4 *)(this + 0x14) = 3;
  if (param_1 != (audio_driver_config *)0x0) {
    iVar3 = *(int *)param_1;
    if (((iVar3 != *(int *)(param_1 + 0xc)) || (*(int *)(param_1 + 8) != *(int *)(param_1 + 0x14)))
       || (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x10))) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpHandsfree.cpp","init",0x47,
                 "input param should be same with output\n");
      return 0xfffff450;
    }
    if (iVar3 != 24000 && (iVar3 != 8000 && iVar3 != 16000)) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpHandsfree.cpp","init",0x4c,
                 "only support 8k/16k/24k\n");
      return 0xfffff450;
    }
    if (*(int *)(param_1 + 4) != 0 || *(int *)(param_1 + 8) != 1) {
      return 0xfffff450;
    }
    uVar2 = 0;
    if (iVar3 != 8000) {
      if (iVar3 != 16000) goto LAB_00023dde;
      uVar2 = 2;
    }
    *(undefined4 *)(this + 0x14) = uVar2;
  }
LAB_00023dde:
  uVar1 = AudioGetSysTimeMs();
  AUDIF_CmdProcess(0x25,(void *)0x1,(void *)0x0);
  AUDIF_CmdProcess(0x24,(void *)0x1,(void *)0x6);
  AUDIF_Set_DumpPtr(3,0);
  *(undefined4 *)(this + 0x1c) = 0;
  AUDIF_Set_BarrierPtr(3,0);
  AUDIF_Set_DumpPtr(6,0);
  AUDIF_Set_BarrierPtr(6,0);
  *(undefined4 *)(this + 0x18) = 0;
  AUDIF_CmdProcess(0x25,(void *)0x2,(void *)0x0);
  local_2c = 0;
  local_30 = 1;
  local_24 = 1;
  uStack_20 = 1;
  local_28 = 1;
  local_1c = 1;
  uStack_18 = 1;
  local_14 = 0;
  AUDIF_CmdProcess(0x29,&local_30,(void *)0x0);
  local_3c = 0;
  uStack_38 = 0;
  AUDIF_CmdProcess(0x28,*(void **)(this + 0x14),&local_3c);
  uVar2 = AUDIF_Get_Bsbuf_Base(3);
  *(undefined4 *)(this + 4) = uVar2;
  uVar2 = AUDIF_Get_Bsbuf_Size(3);
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar2;
  uVar2 = AUDIF_Get_Bsbuf_Base(6);
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = AUDIF_Get_Bsbuf_Size(6);
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar4 = AudioGetSysTimeMs();
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpHandsfree.cpp","init",0xae,
             "init time=%dms\n",(uint)uVar4 - uVar1,
             ((int)((ulonglong)uVar4 >> 0x20) - ((int)uVar1 >> 0x1f)) - (uint)((uint)uVar4 < uVar1))
  ;
  return 0;
}
