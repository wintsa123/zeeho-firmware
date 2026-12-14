// 功能：把以秒为单位的 duration<long long> 转换为毫秒 duration<long long,milli>：读取 count 后按 1000 倍换算并包含溢出处理。
// 名称：__cast<long_long,std::ratio<1ll,1ll>>
// 地址：0x3c3ee4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >,
   std::ratio<1000ll, 1ll>, long long, false, true>::__cast<long long, std::ratio<1ll, 1ll>
   >(std::chrono::duration<long long, std::ratio<1ll, 1ll> > const&) */

__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1000ll,1ll>,long_long,false,true>
* __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1000ll,1ll>,long_long,false,true>
::__cast<long_long,std::ratio<1ll,1ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1000ll,1ll>,long_long,false,true>
           *this,duration *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int local_10;
  uint uStack_c;

  uVar3 = duration<long_long,std::ratio<1ll,1ll>>::count
                    ((duration<long_long,std::ratio<1ll,1ll>> *)param_1);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  uStack_c = ((iVar2 << 5 | uVar1 >> 0x1b) * 4 + iVar2 * -3 + (uint)(uVar1 * 0x20 < uVar1) * -4 +
              (uint)CARRY4(uVar1 * 0x1f,uVar1 * 0x1f) * 2 + (uint)CARRY4(uVar1 * 0x3e,uVar1 * 0x3e)
             + (uint)CARRY4(uVar1 * 0x7c,uVar1)) * 8 | uVar1 * 0x7d >> 0x1d;
  local_10 = uVar1 * 1000;
  duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1000ll>> *)this,(longlong *)&local_10);
  return this;
}
