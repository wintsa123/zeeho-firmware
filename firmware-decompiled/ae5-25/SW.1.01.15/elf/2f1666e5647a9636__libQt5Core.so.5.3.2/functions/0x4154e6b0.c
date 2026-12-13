// 功能：功能未能确认；可见函数指针操作。
// 名称：unmap
// 地址：0x4154e6b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::unmap(unsigned char*) */

void __thiscall QAbstractFileEngine::unmap(QAbstractFileEngine *this,uchar *param_1)

{
  uchar *local_c;

  local_c = param_1;
  (**(code **)(*(int *)this + 0x88))(this,3,&local_c,0,this);
  return;
}
