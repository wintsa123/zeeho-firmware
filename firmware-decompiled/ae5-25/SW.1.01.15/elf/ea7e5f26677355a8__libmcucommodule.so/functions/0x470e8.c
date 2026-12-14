// 功能：比较缓存引用和新字节，相同返回 0。变化时写回，成员指针可用则发射信号，缺失时仅记录日志，两种变化路径均返回 1。
// 名称：checkUint8AndEmitSignalInt
// 地址：0x470e8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::checkUint8AndEmitSignalInt(unsigned char&, unsigned char, void
   (MCUCOMModule::*)(int), char const*) */

undefined4
MCUCOMModule::checkUint8AndEmitSignalInt
          (uchar *param_1,uchar param_2,_func_void_int *param_3,char *param_4)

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

  // 0x470f0 从 r1 指向的字节读取旧值，r2 是新值。反编译原型遗漏隐式 this，类型错位。
  if ((_func_void_int *)(uint)*(byte *)(uint)param_2 == param_3) {
    uVar2 = 0;
  }
  else {
    local_3c = 1;
    uStack_38 = 0xa23;
    local_34 = "mcucommodule.cpp";
    local_30 =
    "bool MCUCOMModule::checkUint8AndEmitSignalInt(uint8_t&, uint8_t, void (MCUCOMModule::*)(int), const char*)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_stack_00000004);
    QDebug::operator<<(pQVar1,(int)param_3);
    QDebug::~QDebug(aQStack_40);
    *(byte *)(uint)param_2 = (byte)param_3;
    if ((param_4 == (char *)0x0) && ((in_stack_00000000 & 1) == 0)) {
      local_3c = 1;
      uStack_38 = 0xa28;
      local_34 = "mcucommodule.cpp";
      local_30 =
      "bool MCUCOMModule::checkUint8AndEmitSignalInt(uint8_t&, uint8_t, void (MCUCOMModule::*)(int), const char*)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"not send signal checkUint8AndEmitSignalInt");
      QDebug::~QDebug(aQStack_40);
    }
    else {
      if ((in_stack_00000000 & 1) != 0) {
        param_4 = *(char **)(param_4 + *(int *)(param_1 + ((int)in_stack_00000000 >> 1)));
      }
      // 0x47194 起按成员指针调整接收者，0x471a4 调用 r5，r1 携带新值。
      (*(code *)param_4)(param_1 + ((int)in_stack_00000000 >> 1),param_3);
    }
    uVar2 = 1;
  }
  return uVar2;
}
