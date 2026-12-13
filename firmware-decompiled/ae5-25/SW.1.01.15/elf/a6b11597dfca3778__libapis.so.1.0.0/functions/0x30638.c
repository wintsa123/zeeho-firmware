// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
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
