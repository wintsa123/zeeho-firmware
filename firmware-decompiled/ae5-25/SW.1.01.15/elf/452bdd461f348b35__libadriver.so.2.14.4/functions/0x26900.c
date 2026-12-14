// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpSnd::init、PerformanceChecker::PerformanceChecker、audioPrint、exit、AUDTrkMgr_Track_Create，使用字符串 "spaudif_8388/SpSnd.cpp"，并访问全局量 DAT_0002fae4，按多分支选择处理路径。
// 名称：init
// 地址：0x26900
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::init(unsigned char&, audio::audio_decoder_parameter_t*, ShareMemory**) */

undefined4 __thiscall
SpSnd::init(SpSnd *this,uchar *param_1,audio_decoder_parameter_t *param_2,ShareMemory **param_3)

{
  int iVar1;
  ShareMemory *this_00;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_6c;
  int iStack_68;
  undefined1 uStack_64;
  PerformanceChecker aPStack_60 [24];
  undefined4 local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  PerformanceChecker::PerformanceChecker
            (aPStack_60,"spaudif_8388/SpSnd.cpp","init",0x116,0x14,(char *)0x0);
  if (param_2 == (audio_decoder_parameter_t *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpSnd.cpp","init",0x11c,"NULL != param\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_6c = 0;
  iStack_68 = iStack_44 << 8;
  uStack_64 = (undefined1)((uint)iStack_44 >> 0x18);
  local_38 = 0;
  local_30 = 0;
  uStack_34 = iStack_44;
  uStack_2c = iStack_44;
  if (*(int *)param_2 == 0) {
    uVar2 = *(uint *)(param_2 + 4);
    iVar6 = *(int *)(param_2 + 8);
    local_48 = 1;
    local_40 = uVar2 & 0xffff;
    uVar4 = local_40;
    uVar5 = (uVar2 & 0xffff) - 1 & 0xffff;
    if (uVar5 < 6) {
      uVar3 = (ushort)*(undefined4 *)(this + 0x1c);
      local_40 = CONCAT22(*(undefined2 *)(&DAT_0002fae4 + uVar5 * 2),(short)uVar2);
      uStack_34._2_2_ = (undefined2)((uint)iStack_44 >> 0x10);
      switch(uVar2 & 0xffff) {
      case 3:
        uStack_2c = CONCAT22(uStack_34._2_2_,0x20);
      case 2:
        uStack_34 = CONCAT22(uStack_34._2_2_,2);
        local_38 = CONCAT22(1,uVar3);
        if (*(int *)(this + 0x18) == 0xc) {
          uStack_34 = CONCAT22(uStack_34._2_2_,8);
          local_38 = CONCAT22(4,uVar3);
        }
        else if (*(int *)(this + 0x18) == 0xf) {
          uStack_34 = CONCAT22(uStack_34._2_2_,10);
          local_38 = CONCAT22(5,uVar3);
        }
        break;
      case 6:
        uStack_2c = CONCAT22(uStack_34._2_2_,0x20);
      case 5:
        local_30 = 0x100000;
      case 4:
        uStack_34 = 0x40002;
        local_38 = CONCAT22(1,uVar3);
        local_30 = CONCAT22(local_30._2_2_,8);
        break;
      default:
        iVar1 = *(int *)(this + 0x18);
        local_38 = CONCAT22(3,uVar3);
        if ((iVar1 == 0xc) || (iVar1 == 0xf)) {
          local_38 = CONCAT22((short)iVar1,uVar3);
        }
      }
    }
    else {
      uVar3 = (ushort)*(uint *)(this + 0x1c);
      local_38 = *(uint *)(this + 0x1c) & 0xffff;
      local_40 = uVar4;
    }
    local_3c = CONCAT22(1,(short)*(uint *)(param_2 + 0xc));
    uVar2 = uVar2 & 0xffff;
    uVar4 = (uint)uVar3;
    uVar5 = *(uint *)(param_2 + 0xc) & 0xffff;
    iStack_44 = iVar6;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpSnd.cpp","init",0x15d,
               "samplerate:%d, channel num:%d, bit num:%d, mixer_id:%d\n",iVar6,uVar2,uVar5,uVar4);
    iVar1 = AUDTrkMgr_Track_Create((AudioTrackParam_t *)&local_48,(AudioTrackInfo_t *)&local_6c);
    if (iVar1 == 0) {
      uVar4 = CONCAT13((undefined1)iStack_68,local_6c._1_3_);
      this_00 = operator_new(0x34);
      ShareMemory::ShareMemory
                (this_00,(uchar *)(uVar4 & 0x3fffffff),CONCAT13(uStack_64,iStack_68._1_3_),true);
      *param_1 = (uchar)local_6c._0_1_;
      *param_3 = this_00;
      PerformanceChecker::~PerformanceChecker(aPStack_60);
      return 0;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpSnd.cpp","init",0x162,
               "FATAL ERROR:create track fail\n",iVar6,uVar2,uVar5,uVar4);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpSnd.cpp","init",0x127,
               "not support param(%d)\n",*(int *)param_2);
  }
  PerformanceChecker::~PerformanceChecker(aPStack_60);
  return 0xffffdcdb;
}
