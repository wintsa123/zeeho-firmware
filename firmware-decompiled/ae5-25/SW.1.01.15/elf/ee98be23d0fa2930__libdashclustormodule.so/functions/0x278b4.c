// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x278b4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void _INIT_3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  BleControl *this;

  std::ios_base::Init::Init((Init *)&DAT_000695c0);
  this = (BleControl *)
         __aeabi_atexit(&DAT_000695c0,std::ios_base::Init::~Init,&DAT_00068f54,
                        std::ios_base::Init::~Init,param_1,std::ios_base::Init::~Init,param_3);
  control = BleControl::getInstance(this);
  return;
}
