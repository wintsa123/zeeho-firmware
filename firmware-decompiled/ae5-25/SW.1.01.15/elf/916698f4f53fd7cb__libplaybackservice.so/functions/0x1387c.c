// 功能：实现 transform：转换、编码或序列化数据；调用 block、ServerMetaData::transform、operator_new、Parameter::Parameter、Parameter::readInt，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，并访问全局量 LAB_00013b6e，按多分支选择处理路径。
// 名称：transform
// 地址：0x1387c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013c1a) */
/* ServerMetaData::transform(Parameter*) */

Parameter * __thiscall ServerMetaData::transform(ServerMetaData *this,Parameter *param_1)

{
  bool bVar1;
  Parameter *this_00;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 extraout_r1;
  code *pcVar6;
  undefined4 local_58;
  char *local_54;
  int iStack_50;
  int local_4c;
  int local_48;
  char *local_44;
  int iStack_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  iVar2 = Parameter::readInt((int *)param_1);
  if (iVar2 != 0) {
    return this_00;
  }
  bVar1 = SUB41(this_00,0);
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(0x13ad8) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar4 = Parameter::readString();
    (*(code *)**(undefined4 **)(this + 8))(this + 8,uVar4);
    Parameter::writeInt((int)this_00);
    break;
  case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 8) + 4))(this + 8);
    Parameter::writeInt((int)this_00);
    break;
  case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 8) + 8))(this + 8);
    Parameter::writeInt((int)this_00);
    break;
  case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 8) + 0xc))(this + 8);
    Parameter::writeLongLong(CONCAT44(extraout_r1,this_00));
    break;
  case 4:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8);
    Parameter::writeBool(bVar1);
    break;
  case 5:
                    /* WARNING: This code block may not be properly labeled as switch case */
    (**(code **)(*(int *)(this + 8) + 0x14))(this + 8);
    Parameter::writeInt((int)this_00);
    break;
  case 6:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_44 = (char *)0x0;
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x44,
               "readInt error\n");
    }
    (**(code **)(*(int *)(this + 8) + 0x18))(this + 8,local_44);
    Parameter::writeInt((int)this_00);
    break;
  case 7:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_44 = (char *)0x0;
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x4f,
               "readInt error\n");
    }
    (**(code **)(*(int *)(this + 8) + 0x1c))(this + 8,local_44);
    Parameter::writeInt((int)this_00);
    break;
  case 8:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_44 = (char *)0x0;
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x5a,
               "readInt error\n");
    }
    (**(code **)(*(int *)(this + 8) + 0x20))(this + 8,local_44);
    Parameter::writeInt((int)this_00);
    break;
  case 9:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_58 = 0;
    local_54 = (char *)0x0;
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x67,
               "readInt error\n");
    }
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x6b,
               "readInt error\n");
    }
    pcVar6 = *(code **)(*(int *)(this + 8) + 0x24);
    goto LAB_00013b6e;
  case 10:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_58 = 0;
    local_54 = (char *)0x0;
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x79,
               "readInt error\n");
    }
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x7d,
               "readInt error\n");
    }
    pcVar6 = *(code **)(*(int *)(this + 8) + 0x28);
LAB_00013b6e:
    (*pcVar6)(this + 8,local_58,local_54,&local_44);
    Parameter::writeInt((int)this_00);
    Parameter::write(this_00,(int)&local_44);
    break;
  case 0xb:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_58 = 0;
    local_54 = (char *)0x0;
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x8c,
               "readInt error\n");
    }
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0x90,
               "readInt error\n");
    }
    (**(code **)(*(int *)(this + 8) + 0x2c))(this + 8,local_58,local_54,&local_44);
    Parameter::writeInt((int)this_00);
    Parameter::write(this_00,(int)&local_44);
    break;
  case 0xc:
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar4 = Parameter::readString();
    pcVar5 = (char *)(**(code **)(*(int *)(this + 8) + 0x30))(this + 8,uVar4);
    if (pcVar5 == (char *)0x0) {
      Parameter::writeBool(bVar1);
    }
    else {
      Parameter::writeBool(bVar1);
      sVar3 = strlen(pcVar5);
      if (0x80 < sVar3) {
        LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","ServerMetaData.cpp","transform",0xa0,
                 "too large(%d/128)\n",sVar3);
        pcVar5[0x7f] = '\0';
      }
      Parameter::writeString((char *)this_00);
      free(pcVar5);
    }
    break;
  case 0xd:
                    /* WARNING: This code block may not be properly labeled as switch case */
    local_58 = 0;
    local_54 = (char *)0x0;
    local_44 = (char *)0x0;
    iVar2 = Parameter::read(param_1,(int)&local_58);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0xb4,
               "read error\n");
    }
    iVar2 = (**(code **)(*(int *)(this + 8) + 0x34))(this + 8,&local_54,&local_44,&local_58);
    if (iVar2 == 0) {
      Parameter::writeInt((int)this_00);
      sVar3 = strlen(local_54);
      if (0x80 < sVar3) {
        LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","ServerMetaData.cpp","transform",0xbb,
                 "too large(%d/128)\n",sVar3);
        local_54[0x7f] = '\0';
      }
      Parameter::writeString((char *)this_00);
      sVar3 = strlen(local_44);
      if (0x80 < sVar3) {
        LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","ServerMetaData.cpp","transform",0xc1,
                 "too large(%d/128)\n",sVar3);
        local_44[0x7f] = '\0';
      }
      Parameter::writeString((char *)this_00);
      Parameter::write(this_00,(int)&local_58);
      free(local_54);
      free(local_44);
    }
    else {
      Parameter::writeInt((int)this_00);
    }
    break;
  case 0xe:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    local_44 = (char *)0x0;
    local_58 = 0xffffffff;
    uStack_20 = 0;
    local_34 = 0;
    local_2c = 0;
    iStack_30 = iStack_40;
    iStack_28 = iStack_40;
    local_1c = iStack_40;
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0xdc,
               "readInt error\n");
    }
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0xe0,
               "readInt error\n");
    }
    iVar2 = Parameter::readInt((int *)param_1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ServerMetaData.cpp","transform",0xe4,
               "readInt error\n");
    }
    local_1c = local_58;
    iVar2 = (**(code **)(*(int *)(this + 8) + 0x38))(this + 8,&local_44,0,0);
    if (iVar2 == 0) {
      if (*(int *)(this + 0x38) == 0) {
        LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerMetaData.cpp","transform",0xeb,
                 "NULL != mThumbnailBuffer\n");
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      iStack_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_54 = (char *)0x0;
      iVar2 = XOSAL::ShareMemory::info();
      Parameter::writeInt((int)this_00);
      Parameter::write(this_00,iVar2);
      Parameter::write(this_00,(int)&local_44);
      pcVar5 = local_44;
      if (local_34 != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        local_54 = pcVar5 + -iVar2;
      }
      iVar2 = iStack_40;
      if (iStack_30 != 0) {
        iStack_50 = XOSAL::ShareMemory::data();
        iStack_50 = iVar2 - iStack_50;
      }
      iVar2 = local_3c;
      if (local_2c != 0) {
        local_4c = XOSAL::ShareMemory::data();
        local_4c = iVar2 - local_4c;
      }
      iVar2 = local_38;
      if (iStack_28 != 0) {
        local_48 = XOSAL::ShareMemory::data();
        local_48 = iVar2 - local_48;
      }
      Parameter::write(this_00,(int)&local_54);
    }
    else {
      Parameter::writeInt((int)this_00);
    }
  }
  return this_00;
}
