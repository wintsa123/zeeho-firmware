// 功能：MCUCOMModule：检查 Uint16AndEmitSignalInt。
// 名称：checkUint16AndEmitSignalInt
// 地址：0x47200
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::checkUint16AndEmitSignalInt(unsigned short&, unsigned short, void
   (MCUCOMModule::*)(int), char const*) */

undefined4
MCUCOMModule::checkUint16AndEmitSignalInt
          (ushort *param_1,ushort param_2,_func_void_int *param_3,char *param_4)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  uint in_stack_00000000;
  char *in_stack_00000004;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((_func_void_int *)(uint)*(ushort *)(uint)param_2 == param_3) {
    uVar2 = 0;
  }
  else {
    local_3c = 1;
    uStack_38 = 0xa32;
    local_34 = "mcucommodule.cpp";
    local_30 =
    "bool MCUCOMModule::checkUint16AndEmitSignalInt(uint16_t&, uint16_t, void (MCUCOMModule::*)(int), const char*)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_stack_00000004);
    QDebug::operator<<(pQVar1,(int)param_3);
    QDebug::~QDebug(aQStack_40);
    *(ushort *)(uint)param_2 = (ushort)param_3;
    if ((param_4 == (char *)0x0) && ((in_stack_00000000 & 1) == 0)) {
      local_3c = 1;
      uStack_38 = 0xa37;
      local_34 = "mcucommodule.cpp";
      local_30 =
      "bool MCUCOMModule::checkUint16AndEmitSignalInt(uint16_t&, uint16_t, void (MCUCOMModule::*)(int), const char*)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"not send signal checkUint16AndEmitSignalInt");
      QDebug::~QDebug(aQStack_40);
    }
    else {
      if ((in_stack_00000000 & 1) != 0) {
        param_4 = *(char **)(param_4 + *(int *)((int)param_1 + ((int)in_stack_00000000 >> 1)));
      }
      (*(code *)param_4)((int)param_1 + ((int)in_stack_00000000 >> 1),param_3);
    }
    uVar2 = 1;
  }
  return uVar2;
}
