// 功能：实现 transform：转换、编码或序列化数据；调用 block、playback::ServerPlayer::transform、operator_new、Parameter::Parameter、Parameter::readInt，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，并访问全局量 LAB_00014442，按多分支选择处理路径。
// 名称：transform
// 地址：0x1415c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001457a) */
/* playback::ServerPlayer::transform(Parameter*) */

Parameter * __thiscall playback::ServerPlayer::transform(ServerPlayer *this,Parameter *param_1)

{
  Parameter *this_00;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 extraout_r1;
  code *pcVar5;
  undefined4 extraout_s1;

  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  iVar1 = Parameter::readInt((int *)param_1);
  if (iVar1 != 0) {
    return this_00;
  }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(0x1441a) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x14))(this + 4);
    Parameter::writeInt((int)this_00);
    break;
  case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
    Parameter::readLongLong((longlong *)param_1);
    (**(code **)(*(int *)(this + 4) + 0x18))(this + 4,*(code **)(*(int *)(this + 4) + 0x18),0,0);
    Parameter::writeInt((int)this_00);
    break;
  case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x20))(this + 4);
    Parameter::writeInt((int)this_00);
    break;
  case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x24))(this + 4);
    Parameter::writeInt((int)this_00);
    break;
  case 4:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x28))(this + 4);
    Parameter::writeInt((int)this_00);
    break;
  case 5:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x1c))(this + 4);
    Parameter::writeInt((int)this_00);
    break;
  case 6:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x10))(this + 4);
    Parameter::writeBool(SUB41(this_00,0));
    break;
  case 7:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar2 = Parameter::readString();
    (*(code *)**(undefined4 **)(this + 4))(this + 4,uVar2);
    Parameter::writeInt((int)this_00);
    break;
  case 8:
                    /* WARNING: This code block may not be properly labeled as switch case */
    Parameter::readBool((bool *)param_1);
    Parameter::readBool((bool *)param_1);
    (**(code **)(*(int *)(this + 4) + 8))(this + 4,0,0);
    Parameter::writeInt((int)this_00);
    break;
  case 9:
                    /* WARNING: This code block may not be properly labeled as switch case */
    pcVar5 = *(code **)(*(int *)(this + 4) + 0x2c);
    goto LAB_00014442;
  case 10:
                    /* WARNING: This code block may not be properly labeled as switch case */
    pcVar5 = *(code **)(*(int *)(this + 4) + 0x30);
LAB_00014442:
    (*pcVar5)(this + 4);
    Parameter::writeLongLong(CONCAT44(extraout_r1,this_00));
    break;
  case 0xb:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar2 = (**(code **)(*(int *)(this + 4) + 0x40))(this + 4);
    Parameter::writeDouble((double)CONCAT44(extraout_s1,uVar2));
    break;
  case 0xc:
                    /* WARNING: This code block may not be properly labeled as switch case */
    Parameter::readDouble((double *)param_1);
    (**(code **)(*(int *)(this + 4) + 0x3c))(0,this + 4);
    Parameter::writeInt((int)this_00);
    break;
  case 0xd:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","transform",0x126,
               "readInt error\n");
    }
    (**(code **)(*(int *)(this + 4) + 0x38))(this + 4,0);
    Parameter::writeInt((int)this_00);
    break;
  case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","transform",0x117,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","transform",0x11b,
               "readInt error\n");
    }
    (**(code **)(*(int *)(this + 4) + 0x34))(this + 4,0,0);
    Parameter::writeInt((int)this_00);
    break;
  case 0xf:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0xc))(this + 4);
    Parameter::writeBool(SUB41(this_00,0));
    break;
  case 0x10:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar2 = Parameter::readString();
    (**(code **)(*(int *)(this + 4) + 4))(this + 4,uVar2);
    Parameter::writeInt((int)this_00);
    break;
  case 0x11:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar2 = Parameter::readString();
    uVar3 = Parameter::readString();
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","transform",0x145,
               "readInt error\n");
    }
    pvVar4 = operator_new__(0);
    memset(pvVar4,0,0);
    iVar1 = Parameter::read(param_1,(int)pvVar4);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","transform",0x14a,
               "read error\n");
    }
    (**(code **)(*(int *)(this + 4) + 0x50))(this + 4,uVar2,uVar3,pvVar4,0);
    Parameter::writeInt((int)this_00);
    operator_delete__(pvVar4);
    break;
  case 0x12:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar2 = Parameter::readString();
    uVar3 = Parameter::readString();
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","transform",0x159,
               "readInt error\n");
    }
    pvVar4 = operator_new__(0);
    memset(pvVar4,0,0);
    (**(code **)(*(int *)(this + 4) + 0x54))(this + 4,uVar2,uVar3,pvVar4,0);
    Parameter::writeInt((int)this_00);
    Parameter::write(this_00,(int)pvVar4);
    operator_delete__(pvVar4);
    break;
  case 0x13:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerPlayer.cpp","transform",0x16e,
               "readInt error\n");
    }
    (**(code **)(*(int *)(this + 4) + 0x44))(this + 4,0);
    Parameter::writeInt((int)this_00);
    break;
  case 0x14:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x48))(this + 4);
    Parameter::writeInt((int)this_00);
    break;
  case 0x15:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 4) + 0x4c))(this + 4);
  }
  return this_00;
}
