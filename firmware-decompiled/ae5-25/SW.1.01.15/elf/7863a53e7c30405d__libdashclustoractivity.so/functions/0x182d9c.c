// 功能：InstanceElecConsume：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x182d9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::qt_metacast(char const*) */

InstanceElecConsume * __thiscall
InstanceElecConsume::qt_metacast(InstanceElecConsume *this,char *param_1)

{
  InstanceElecConsume *pIVar1;
  int iVar2;

  pIVar1 = (InstanceElecConsume *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"InstanceElecConsume");
    if (iVar2 != 0) {
      pIVar1 = (InstanceElecConsume *)QObject::qt_metacast((char *)this);
      return pIVar1;
    }
    pIVar1 = this;
  }
  return pIVar1;
}
