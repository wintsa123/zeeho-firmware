// 功能：实现 canEncode：转换、编码或序列化数据；调用 QTextCodec::canEncode、FUN_414d7bbc、ConverterState::~ConverterState，返回处理结果。
// 名称：canEncode
// 地址：0x415bba6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::canEncode(QChar) const */

bool __thiscall QTextCodec::canEncode(QTextCodec *this,undefined2 param_2)

{
  int iVar1;
  undefined2 local_34 [2];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = 0;
  uStack_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_2c = 0x80000000;
  local_34[0] = param_2;
  (**(code **)(*(int *)this + 0x10))(auStack_30,this,local_34,1,(ConverterState *)&local_2c);
  FUN_414d7bbc(auStack_30);
  iVar1 = local_24;
  ConverterState::~ConverterState((ConverterState *)&local_2c);
  return iVar1 == 0;
}
