// 功能：析构 SpAudSysController 对象。
// 名称：~SpAudSysController
// 地址：0x23cd0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAudSysController::~SpAudSysController() */

void __thiscall SpAudSysController::~SpAudSysController(SpAudSysController *this)

{
  audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","~SpAudSysController"
             ,0xe7d,"false\n");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
