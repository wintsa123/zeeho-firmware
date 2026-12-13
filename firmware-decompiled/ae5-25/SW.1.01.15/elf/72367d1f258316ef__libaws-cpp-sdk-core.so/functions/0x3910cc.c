// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、unique_lock 的调用。
// 名称：WaitForDrain
// 地址：0x3910cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::WaitForDrain(long long) */

undefined4 Aws::Utils::Stream::ConcurrentStreamBuf::WaitForDrain(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint in_r2;
  int in_r3;
  char *pcVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_c0;
  int iStack_bc;
  char *local_b4;
  unique_lock<std::mutex> auStack_b0 [8];
  unique_lock<std::mutex> auStack_a8 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_98 [8];
  char *local_90;
  int local_8c;
  chrono acStack_88 [8];
  time_point_conflict atStack_80 [8];
  time_point_conflict atStack_78 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_70 [8];
  chrono acStack_68 [8];
  time_point_conflict atStack_60 [8];
  time_point_conflict atStack_58 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_50 [12];
  int local_44;
  chrono acStack_40 [8];
  time_point_conflict atStack_38 [8];
  time_point_conflict atStack_30 [12];
  int local_24;
  char *local_20;
  int local_1c;

  local_b4 = (char *)param_1;
  uVar8 = 0;
  local_c0 = in_r2;
  iStack_bc = in_r3;
  std::chrono::_V2::steady_clock::now();
  do {
    std::unique_lock<std::mutex>::unique_lock(auStack_a8,(mutex *)(local_b4 + 0x44));
    iVar1 = std::streambuf::pptr();
    local_1c = std::streambuf::pbase();
    local_1c = iVar1 - local_1c;
    bVar9 = local_1c != 0;
    if (bVar9) {
      pcVar7 = local_b4 + 0x60;
      std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
                (adStack_98,(longlong *)&local_c0);
      local_90 = local_b4;
      local_8c = local_1c;
      FUN_0039efc8(pcVar7,auStack_a8,adStack_98,local_b4,local_1c);
      uVar2 = std::streambuf::pbase();
      uVar3 = std::streambuf::pptr();
      uVar4 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        ((vector *)(local_b4 + 0x38));
      std::
      copy<char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                (uVar2,uVar3,uVar4);
      std::condition_variable::notify_one();
      local_20 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                    (local_b4 + 0x2c),0);
      pcVar7 = local_b4;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(local_b4 + 0x2c));
      std::streambuf::setp(pcVar7,local_20);
      std::chrono::_V2::steady_clock::now();
      std::chrono::operator-(atStack_80,atStack_78);
      std::chrono::
      duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
                (acStack_88,atStack_80);
      uVar11 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                         ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_88);
      bVar10 = local_c0 < (uint)uVar11;
      local_c0 = local_c0 - (uint)uVar11;
      iStack_bc = (iStack_bc - (int)((ulonglong)uVar11 >> 0x20)) - (uint)bVar10;
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_a8);
  } while ((bVar9) && ((int)(uint)(local_c0 == 0) <= iStack_bc));
  do {
    std::unique_lock<std::mutex>::unique_lock(auStack_b0,(mutex *)(local_b4 + 0x44));
    iVar1 = std::streambuf::pptr();
    local_24 = std::streambuf::pbase();
    local_24 = iVar1 - local_24;
    if ((local_24 == 0) && ((int)(uint)(local_c0 == 0) <= iStack_bc)) {
      pcVar7 = local_b4 + 0x60;
      std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
                (adStack_70,(longlong *)&local_c0);
      FUN_0039f04c(pcVar7,auStack_b0,adStack_70,local_b4);
      if (local_b4[0x91] == '\0') {
        iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)(local_b4 + 0x38))
        ;
        if (iVar1 == 0) {
          std::chrono::_V2::steady_clock::now();
          std::chrono::operator-(atStack_60,atStack_58);
          std::chrono::
          duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
                    (acStack_68,atStack_60);
          uVar11 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                             ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_68);
          bVar9 = local_c0 < (uint)uVar11;
          local_c0 = local_c0 - (uint)uVar11;
          iStack_bc = (iStack_bc - (int)((ulonglong)uVar11 >> 0x20)) - (uint)bVar9;
          iVar1 = 2;
        }
        else {
          iVar1 = 1;
        }
      }
      else {
        uVar8 = 1;
        iVar1 = 0;
      }
    }
    else {
      uVar8 = 0;
      iVar1 = 0;
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_b0);
    if (iVar1 == 0) {
      return uVar8;
    }
  } while ((iVar1 == 2) && ((int)(uint)(local_c0 == 0) <= iStack_bc));
  do {
    iVar1 = std::streambuf::gptr();
    if (iVar1 == 0) {
LAB_00391332:
      bVar9 = true;
    }
    else {
      uVar5 = std::streambuf::gptr();
      uVar6 = std::streambuf::egptr();
      if (uVar6 <= uVar5) goto LAB_00391332;
      bVar9 = false;
    }
    if (bVar9) {
      return 1;
    }
    local_44 = 0x14;
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<int,void>
              (adStack_50,&local_44);
    std::this_thread::sleep_for<long_long,std::ratio<1ll,1000ll>>(adStack_50);
    std::chrono::_V2::steady_clock::now();
    std::chrono::operator-(atStack_38,atStack_30);
    std::chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
              (acStack_40,atStack_38);
    uVar11 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_40);
    bVar9 = local_c0 < (uint)uVar11;
    local_c0 = local_c0 - (uint)uVar11;
    iStack_bc = (iStack_bc - (int)((ulonglong)uVar11 >> 0x20)) - (uint)bVar9;
    if (iStack_bc < (int)(uint)(local_c0 == 0)) {
      return 0;
    }
  } while( true );
}
