// 功能：把整秒时长转成浮点秒后，与浮点秒时长做减法并返回浮点秒差。
// 名称：operator-
// 地址：0x3b0e18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::common_type<std::chrono::duration<double, std::ratio<1ll, 1ll> >, std::chrono::duration<long
   long, std::ratio<1ll, 1ll> > >::type
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<double, std::ratio<1ll, 1ll> >
   const&, std::chrono::duration<long long, std::ratio<1ll, 1ll> > const&) */

undefined4 std::chrono::operator-(duration *param_1,duration *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 local_30 [2];
  double local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  duration<double,std::ratio<1ll,1ll>> adStack_18 [8];

  local_20 = *(undefined4 *)param_1;
  uStack_1c = *(undefined4 *)(param_1 + 4);
  uVar1 = duration<double,std::ratio<1ll,1ll>>::count
                    ((duration<double,std::ratio<1ll,1ll>> *)&local_20);
  duration<double,std::ratio<1ll,1ll>>::duration<long_long,std::ratio<1ll,1ll>,void>
            (adStack_18,param_2);
  uVar2 = duration<double,std::ratio<1ll,1ll>>::count(adStack_18);
  local_28 = (double)CONCAT44(extraout_s1,uVar1) - (double)CONCAT44(extraout_s1_00,uVar2);
  duration<double,std::ratio<1ll,1ll>>::duration<double,void>
            ((duration<double,std::ratio<1ll,1ll>> *)local_30,&local_28);
  return local_30[0];
}
