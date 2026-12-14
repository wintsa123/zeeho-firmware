// 功能：实现 ~BnInterface：清理、释放相关资源或注销对象；调用 block、BnInterface、android::BBinder::~BBinder、spbt::IBlueToothCallback::~IBlueToothCallback，读写参数对象字段，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：~BnInterface
// 地址：0x390dc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00039088) */
/* WARNING: Removing unreachable block (ram,0x00039074) */
/* WARNING: Removing unreachable block (ram,0x0003906e) */
/* WARNING: Removing unreachable block (ram,0x0003907e) */
/* WARNING: Removing unreachable block (ram,0x00039092) */
/* android::BnInterface<spbt::IBlueToothCallback>::~BnInterface() */

void __thiscall
android::BnInterface<spbt::IBlueToothCallback>::~BnInterface
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  code *UNRECOVERED_JUMPTABLE;

  *(undefined4 *)this = 0x5aefc;
  *(undefined4 *)(this + 0x10) = 0x5afa0;
  *(undefined4 *)(this + 4) = 0x5af40;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spbt::IBlueToothCallback::~IBlueToothCallback((IBlueToothCallback *)this);
                    /* WARNING: Could not recover jumptable at 0x0003909c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}
