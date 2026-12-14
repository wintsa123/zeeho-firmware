// 功能：实现 notify：处理相关业务逻辑；调用 playback::ClientPlayer::notify、operator_new、Parameter::Parameter、Parameter::readLongLong、Parameter::readInt，使用字符串 "<3>[-lplayback][%s %s %s %d] ERR:"，并访问全局量 LAB_0001440e，按多分支选择处理路径。
// 名称：notify
// 地址：0x142e4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::notify(unsigned int, void*, int) */

undefined4 __thiscall
playback::ClientPlayer::notify(ClientPlayer *this,uint param_1,void *param_2,int param_3)

{
  Parameter *pPVar1;
  ShareMemory *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined1 local_34;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  switch(param_1) {
  case 1:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = 0xff;
    Parameter::readLongLong((longlong *)pPVar1);
    pcVar5 = *(code **)(*(int *)this + 0x68);
    goto LAB_0001440e;
  case 2:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = 0xff;
    Parameter::readLongLong((longlong *)pPVar1);
    pcVar5 = *(code **)(*(int *)this + 0x6c);
LAB_0001440e:
    (*pcVar5)(this,pcVar5,(undefined4)local_30,local_30._4_4_);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    return 0;
  case 3:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xd0,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x70);
    goto LAB_00014482;
  case 4:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xdb,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x74);
    goto LAB_00014482;
  case 5:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xe6,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x78);
    goto LAB_00014482;
  case 6:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xf2,
               "read error\n");
    }
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xf4,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x7c);
    goto LAB_0001435a;
  case 7:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = local_30 & 0xffffffffffffff00;
    Parameter::readBool((bool *)pPVar1);
    (**(code **)(*(int *)this + 0x80))(this,local_30._0_1_);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 8:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0x117,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x84);
LAB_00014482:
    (*pcVar5)(this,(undefined4)local_30);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    return 0;
  case 9:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = 0;
    Parameter::readDouble((double *)pPVar1);
    (**(code **)(*(int *)this + 0x88))((int)local_30,this);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 0xd:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0x100,
               "read error\n");
    }
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0x102,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x98);
LAB_0001435a:
    (*pcVar5)(this,0,(undefined4)local_30);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 0xe:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    uVar2 = Parameter::readString();
    Parameter::readChar((char *)pPVar1);
    Parameter::readInt((int *)pPVar1);
    (**(code **)(*(int *)this + 0x9c))(this,uVar2,local_34,(undefined4)local_30);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 0xf:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    uStack_1c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = (ulonglong)uStack_1c << 0x20;
    local_20 = 0;
    Parameter::read(pPVar1,(int)&local_30);
    this_00 = operator_new(0x34);
    XOSAL::ShareMemory::ShareMemory(this_00,(Info_t *)&local_30,false);
    pcVar5 = *(code **)(*(int *)this + 0xa0);
    uVar2 = XOSAL::ShareMemory::data();
    uVar3 = XOSAL::ShareMemory::size();
    (*pcVar5)(this,uVar2,uVar3);
    XOSAL::ShareMemory::~ShareMemory(this_00);
    operator_delete(this_00,0x34);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
  }
  return 0;
}
