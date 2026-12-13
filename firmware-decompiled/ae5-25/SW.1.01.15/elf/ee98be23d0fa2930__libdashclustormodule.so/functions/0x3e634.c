// 功能：发出 DashClustorModule 的 m_signal_sendBtAddr 信号。
// 名称：m_signal_sendBtAddr
// 地址：0x3e634
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_sendBtAddr(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall DashClustorModule::m_signal_sendBtAddr(DashClustorModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x16,&local_10);
  return;
}
