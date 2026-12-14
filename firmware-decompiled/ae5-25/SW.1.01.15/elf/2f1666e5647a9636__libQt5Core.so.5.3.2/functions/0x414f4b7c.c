// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QTime::start、currentTime，返回处理结果。
// 名称：start
// 地址：0x414f4b7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::start() */

void __thiscall QTime::start(QTime *this)

{
  undefined4 uVar1;

  uVar1 = currentTime();
  *(undefined4 *)this = uVar1;
  return;
}
