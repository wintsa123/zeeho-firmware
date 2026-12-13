// 功能：MCUCOMModule：检查 Uint8AndEmitSignalIntWithBit。
// 名称：checkUint8AndEmitSignalIntWithBit
// 地址：0x4783c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::checkUint8AndEmitSignalIntWithBit(unsigned char&, unsigned char, void
   (MCUCOMModule::*)(int), unsigned char, unsigned char, char const*) */

undefined4
MCUCOMModule::checkUint8AndEmitSignalIntWithBit
          (uchar *param_1,uchar param_2,_func_void_int *param_3,uchar param_4,uchar param_5,
          char *param_6)

{
  byte bVar1;
  uint uVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  undefined3 in_stack_00000001;
  byte in_stack_00000008;
  char *in_stack_0000000c;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pcVar6 = (code *)(uint)param_4;
  uVar2 = ((uint)param_3 & (uint)in_stack_00000008) << (sbyte)param_6;
  uVar5 = (uint)in_stack_00000008 << (sbyte)param_6;
  bVar1 = *(byte *)(uint)param_2;
  if ((bVar1 & uVar5) == (uVar2 & 0xff)) {
    uVar4 = 0;
  }
  else {
    *(byte *)(uint)param_2 = bVar1 & ~(byte)uVar5 | (byte)uVar2;
    local_3c = 1;
    uStack_38 = 0xa54;
    local_34 = "mcucommodule.cpp";
    local_30 =
    "bool MCUCOMModule::checkUint8AndEmitSignalIntWithBit(uint8_t&, uint8_t, void (MCUCOMModule::*)(int), uint8_t, uint8_t, const char*)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,in_stack_0000000c);
    QDebug::operator<<(pQVar3,(int)param_3);
    QDebug::~QDebug(aQStack_40);
    if ((pcVar6 == (code *)0x0) && ((param_5 & 1) == 0)) {
      local_3c = 1;
      uStack_38 = 0xa58;
      local_34 = "mcucommodule.cpp";
      local_30 =
      "bool MCUCOMModule::checkUint8AndEmitSignalIntWithBit(uint8_t&, uint8_t, void (MCUCOMModule::*)(int), uint8_t, uint8_t, const char*)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      QDebug::operator<<(pQVar3,"not send signal checkUint8AndEmitSignalIntWithBit");
      QDebug::~QDebug(aQStack_40);
    }
    else {
      if ((param_5 & 1) != 0) {
        pcVar6 = *(code **)(pcVar6 + *(int *)(param_1 + (_param_5 >> 1)));
      }
      (*pcVar6)(param_1 + (_param_5 >> 1),param_3);
    }
    uVar4 = 1;
  }
  return uVar4;
}
