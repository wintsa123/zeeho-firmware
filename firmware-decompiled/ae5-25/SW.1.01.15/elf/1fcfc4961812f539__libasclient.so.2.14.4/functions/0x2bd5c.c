// 功能：ClientVolumeSetting：设置 Mute。
// 名称：setMute
// 地址：0x2bd5c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setMute(unsigned int, bool) */

void __thiscall ClientVolumeSetting::setMute(ClientVolumeSetting *this,uint param_1,bool param_2)

{
  if (param_2) {
                    /* WARNING: Could not recover jumptable at 0x0002bd66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0xc4))(this,param_1,1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002bd6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 200))(this,param_1,1);
  return;
}
