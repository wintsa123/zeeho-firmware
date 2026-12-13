// 功能：通过表中偏移 0x48 处的函数指针转发调用。
// 名称：duck
// 地址：0x2536c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioSink::duck(int) */

void __thiscall AudioSink::duck(AudioSink *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00025372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x48))(this,param_1,8);
  return;
}
