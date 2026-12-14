// 功能：实现 transform：转换、编码或序列化数据；调用 block、video::ServerRender::transform、operator_new、Parameter::Parameter、Parameter::readInt，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，并访问全局量 LAB_000133d2，按多分支选择处理路径。
// 名称：transform
// 地址：0x13300
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000137d0) */
/* video::ServerRender::transform(Parameter*) */

Parameter * __thiscall video::ServerRender::transform(ServerRender *this,Parameter *param_1)

{
  Parameter *this_00;
  int iVar1;
  code *pcVar2;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0 [32];

  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  iVar1 = Parameter::readInt((int *)param_1);
  if (iVar1 != 0) {
    return this_00;
  }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(0x13624) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (*(code *)**(undefined4 **)this)(this);
    Parameter::writeString((char *)this_00);
    break;
  case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0[0] = 0;
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x33,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x37,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x3b,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x3f,
               "readInt error\n");
    }
    pcVar2 = *(code **)(*(int *)this + 4);
    goto LAB_000133d2;
  case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
    LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","ServerRender.cpp","transform",0x46,
             "setSrcWin\n");
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0[0] = 0;
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x4d,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x51,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x55,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x59,
               "readInt error\n");
    }
    pcVar2 = *(code **)(*(int *)this + 8);
LAB_000133d2:
    (*pcVar2)(this,local_ac,local_a8,local_a4,local_a0[0]);
    Parameter::writeInt((int)this_00);
    break;
  case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iVar1 = Parameter::read(param_1,(int)local_a0);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",100,
               "read error\n");
    }
    (**(code **)(*(int *)this + 0xc))(this,local_a0);
    Parameter::writeInt((int)this_00);
    break;
  case 4:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)this + 0x10))(this,local_a0);
    Parameter::writeInt((int)this_00);
    Parameter::write(this_00,(int)local_a0);
    break;
  case 5:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0[0] = 0;
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x7a,
               "readInt error\n");
    }
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x7e,
               "readInt error\n");
    }
    (**(code **)(*(int *)this + 0x14))(this,&local_ac,&local_a8,local_a4,local_a0[0]);
    Parameter::writeInt((int)this_00);
    Parameter::writeInt((int)this_00);
    Parameter::writeInt((int)this_00);
    break;
  case 6:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0[0] = 0;
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0x8f,
               "readInt error\n");
    }
    (**(code **)(*(int *)this + 0x18))(this,0,&local_ac,&local_a8,&local_a4,local_a0);
    Parameter::writeInt((int)this_00);
    Parameter::writeUint((uint)this_00);
    Parameter::writeUint((uint)this_00);
    Parameter::writeInt((int)this_00);
    Parameter::writeInt((int)this_00);
    break;
  case 7:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = (uint)local_a0[0]._1_3_ << 8;
    Parameter::readByte((uchar *)param_1);
    (**(code **)(*(int *)this + 0x20))(this,local_a0[0] & 0xff);
    Parameter::writeInt((int)this_00);
    break;
  case 8:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = (uint)local_a0[0]._1_3_ << 8;
    Parameter::readByte((uchar *)param_1);
    (**(code **)(*(int *)this + 0x24))(this,local_a0[0] & 0xff);
    Parameter::writeInt((int)this_00);
    break;
  case 9:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = 0;
    iVar1 = Parameter::readInt((int *)param_1);
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerRender.cpp","transform",0xb1,
               "readInt error\n");
    }
    (**(code **)(*(int *)this + 0x28))(this,local_a0[0] & 0xffff);
    Parameter::writeInt((int)this_00);
    break;
  case 10:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = (uint)local_a0[0]._1_3_ << 8;
    Parameter::readByte((uchar *)param_1);
    (**(code **)(*(int *)this + 0x2c))(this,local_a0[0] & 0xff);
    Parameter::writeInt((int)this_00);
    break;
  case 0xb:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = (uint)local_a0[0]._1_3_ << 8;
    pcVar2 = *(code **)(*(int *)this + 0x30);
    goto LAB_000133f4;
  case 0xc:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = (uint)local_a0[0]._1_3_ << 8;
    pcVar2 = *(code **)(*(int *)this + 0x34);
    goto LAB_000133f4;
  case 0xd:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = local_a0[0] & 0xffff0000;
    (**(code **)(*(int *)this + 0x38))(this,local_a0);
    Parameter::writeInt((int)this_00);
    Parameter::writeInt((int)this_00);
    break;
  case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_a0[0] = (uint)local_a0[0]._1_3_ << 8;
    pcVar2 = *(code **)(*(int *)this + 0x3c);
LAB_000133f4:
    (*pcVar2)(this,local_a0);
    Parameter::writeInt((int)this_00);
    Parameter::writeByte((uchar)this_00);
  }
  return this_00;
}
