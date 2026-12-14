// 功能：进程入口：构造 iostream 静态对象并向 __aeabi_atexit 注册其析构，随后取 OTAControl 单例保存到全局 g_ota。
// 名称：entry
// 地址：0x30638
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  OTAControl *this;

  std::ios_base::Init::Init((Init *)&DAT_0007f124);
  this = (OTAControl *)
         __aeabi_atexit(&DAT_0007f124,std::ios_base::Init::~Init,&DAT_0007f0ec,
                        std::ios_base::Init::~Init,param_1,std::ios_base::Init::~Init);
  g_ota = OTAControl::getInstance(this);
  return;
}
