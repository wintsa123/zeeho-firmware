// 功能：析构 Listener 对象。
// 名称：~Listener
// 地址：0x1513c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::~Listener() */

void __thiscall XOSAL::Listener::~Listener(Listener *this)

{
  if (*(int *)(this + 8) != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Listener.cpp","~Listener",0x249,
             "NULL == m_priv\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
