// 功能：连接 Qt 信号与接收端。
// 名称：connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(SystemInfo::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
// 地址：0x14c030
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection QObject::connect<void (MCUCOMModule::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >), void (SystemInfo::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >)>(QtPrivate::FunctionPointer<void
   (MCUCOMModule::*)(std::vector<unsigned char, std::allocator<unsigned char> >)>::Object const*,
   void (MCUCOMModule::*)(std::vector<unsigned char, std::allocator<unsigned char> >),
   QtPrivate::FunctionPointer<void (SystemInfo::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >)>::Object const*, void (SystemInfo::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >), Qt::ConnectionType) */

undefined4
QObject::
connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(SystemInfo::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar1 = param_8;
  local_28 = param_3;
  uStack_24 = param_4;
  if (param_8 - 2U < 2) {
    uVar2 = QtPrivate::
            ConnectionTypes<QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>
            ::types();
  }
  else {
    uVar2 = 0;
  }
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::
              QSlotObject<void(SystemInfo::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
              ::impl;
  puVar3[2] = param_6;
  puVar3[3] = param_7;
  QObject::connectImpl
            (param_1,param_2,&local_28,param_5,&param_6,puVar3,iVar1,uVar2,
             &MCUCOMModule::staticMetaObject);
  return param_1;
}
