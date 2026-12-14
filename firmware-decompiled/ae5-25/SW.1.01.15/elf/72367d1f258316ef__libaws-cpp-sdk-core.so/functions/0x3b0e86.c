// 功能：让当前线程睡眠指定浮点秒数：非正时长直接返回，否则拆分为秒与纳秒 timespec，循环 nanosleep 并在 EINTR 时重试。
// 名称：sleep_for<double,std::ratio<1ll,1ll>>
// 地址：0x3b0e86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::this_thread::sleep_for<double, std::ratio<1ll, 1ll> >(std::chrono::duration<double,
   std::ratio<1ll, 1ll> > const&) */

void std::this_thread::sleep_for<double,std::ratio<1ll,1ll>>(duration *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  timespec local_30;
  chrono acStack_28 [8];
  chrono acStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;

  uVar4 = chrono::duration<double,std::ratio<1ll,1ll>>::zero();
  local_18 = CONCAT44(extraout_s1,uVar4);
  bVar1 = chrono::operator<=(param_1,(duration *)&local_18);
  if (!bVar1) {
    chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,double,std::ratio<1ll,1ll>>
              (acStack_20,param_1);
    uVar4 = chrono::operator-(param_1,acStack_20);
    local_10 = CONCAT44(extraout_s1_00,uVar4);
    chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,double,std::ratio<1ll,1ll>>
              (acStack_28,(duration *)&local_10);
    local_30.tv_sec =
         chrono::duration<long_long,std::ratio<1ll,1ll>>::count
                   ((duration<long_long,std::ratio<1ll,1ll>> *)acStack_20);
    local_30.tv_nsec =
         chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::count
                   ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_28);
    do {
      iVar2 = nanosleep(&local_30,&local_30);
      if ((iVar2 == -1) && (piVar3 = __errno_location(), *piVar3 == 4)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    } while (bVar1);
  }
  return;
}
