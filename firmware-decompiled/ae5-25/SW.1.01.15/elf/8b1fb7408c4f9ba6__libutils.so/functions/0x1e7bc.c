// 功能：SimpleLooperCallback：处理 Event。
// 名称：handleEvent
// 地址：0x1e7bc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SimpleLooperCallback::handleEvent(int, int, void*) */

void __thiscall
android::SimpleLooperCallback::handleEvent
          (SimpleLooperCallback *this,int param_1,int param_2,void *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0001e7ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 4))(param_1,param_2,param_3);
  return;
}
