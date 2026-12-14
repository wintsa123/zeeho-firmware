// 功能：QHash<AudioOutChannel,float>::value：按通道键查找哈希表，命中返回浮点值，未命中返回 0。
// 名称：value
// 地址：0x91e80
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<AudioControl::AudioOutChannel, float>::value(AudioControl::AudioOutChannel const&) const */

undefined4 __thiscall
QHash<AudioControl::AudioOutChannel,float>::value
          (QHash<AudioControl::AudioOutChannel,float> *this,AudioOutChannel *param_1)

{
  int *piVar1;

  if (*(int *)(*(int *)this + 0xc) != 0) {
    piVar1 = (int *)findNode(this,param_1,(uint *)0x0);
    if (*(int *)this != *piVar1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
