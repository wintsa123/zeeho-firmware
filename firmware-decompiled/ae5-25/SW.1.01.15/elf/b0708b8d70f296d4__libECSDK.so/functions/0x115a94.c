// 功能：实现 stop：清理、释放相关资源或注销对象；调用 CarbitECSDK::P2CService::stop、ecLog、DataMemoryBarrier、std::condition_variable::notify_all、releaseThread，使用字符串 "INFO"，根据条件分支处理，读写参数对象字段。
// 名称：stop
// 地址：0x115a94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::stop() */

void __thiscall CarbitECSDK::P2CService::stop(P2CService *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  pthread_mutex_t *local_110;
  char local_10c;
  pthread_mutex_t *local_108;
  char local_104;
  pthread_mutex_t *local_100;
  char local_fc;
  pthread_mutex_t *local_f8;
  char local_f4;
  pthread_mutex_t *local_f0;
  char local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  ecLog(1,2,"INFO","[P2CService]stop");
  DataMemoryBarrier(0x1b);
  this[0x5c] = (P2CService)0x0;
  DataMemoryBarrier(0x1b);
  std::condition_variable::notify_all((condition_variable *)(this + 0x128));
  std::condition_variable::notify_all((condition_variable *)(this + 0x158));
  std::condition_variable::notify_all((condition_variable *)(this + 0x188));
  std::condition_variable::notify_all((condition_variable *)(this + 0x1b8));
  std::condition_variable::notify_all((condition_variable *)(this + 0x1e8));
  if (*(thread **)(this + 0x48) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x48));
    *(undefined4 *)(this + 0x48) = 0;
  }
  if (*(thread **)(this + 0x4c) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (*(thread **)(this + 0x50) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x50));
    *(undefined4 *)(this + 0x50) = 0;
  }
  if (*(thread **)(this + 0x54) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  if (*(thread **)(this + 0x58) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x58));
    *(undefined4 *)(this + 0x58) = 0;
  }
  local_110 = (pthread_mutex_t *)(this + 0x218);
  local_10c = 0;
  iVar1 = pthread_mutex_lock(local_110);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_e8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  uStack_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_10c = '\x01';
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_e8,0);
  uVar2 = *(undefined4 *)(this + 0x68);
  uVar4 = *(undefined4 *)(this + 0x6c);
  uVar6 = *(undefined4 *)(this + 0x70);
  uVar9 = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(this + 0x68) = local_e0;
  *(undefined4 *)(this + 0x74) = uStack_d4;
  *(undefined4 *)(this + 0x6c) = local_dc;
  *(undefined4 *)(this + 0x70) = local_d8;
  uVar3 = *(undefined4 *)(this + 0x78);
  uVar5 = *(undefined4 *)(this + 0x7c);
  uVar7 = *(undefined4 *)(this + 0x80);
  uVar10 = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(this + 0x78) = local_d0;
  *(undefined4 *)(this + 0x7c) = local_cc;
  *(undefined4 *)(this + 0x80) = local_c8;
  *(undefined4 *)(this + 0x84) = local_c4;
  uVar8 = *(undefined4 *)(this + 0x60);
  uVar11 = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 0x60) = local_e8;
  *(undefined4 *)(this + 100) = uStack_e4;
  local_e8 = uVar8;
  uStack_e4 = uVar11;
  local_e0 = uVar2;
  local_dc = uVar4;
  local_d8 = uVar6;
  uStack_d4 = uVar9;
  local_d0 = uVar3;
  local_cc = uVar5;
  local_c8 = uVar7;
  local_c4 = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_e8);
  if (local_10c == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_110 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_110);
    local_10c = '\0';
  }
  local_108 = (pthread_mutex_t *)(this + 0x230);
  local_104 = 0;
  iVar1 = pthread_mutex_lock(local_108);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_c0 = 0;
  uStack_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_104 = '\x01';
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_c0,0);
  uVar2 = *(undefined4 *)(this + 0x90);
  uVar4 = *(undefined4 *)(this + 0x94);
  uVar6 = *(undefined4 *)(this + 0x98);
  uVar9 = *(undefined4 *)(this + 0x9c);
  *(undefined4 *)(this + 0x90) = local_b8;
  *(undefined4 *)(this + 0x9c) = uStack_ac;
  *(undefined4 *)(this + 0x94) = local_b4;
  *(undefined4 *)(this + 0x98) = local_b0;
  uVar3 = *(undefined4 *)(this + 0xa0);
  uVar5 = *(undefined4 *)(this + 0xa4);
  uVar7 = *(undefined4 *)(this + 0xa8);
  uVar10 = *(undefined4 *)(this + 0xac);
  *(undefined4 *)(this + 0xa0) = local_a8;
  *(undefined4 *)(this + 0xa4) = local_a4;
  *(undefined4 *)(this + 0xa8) = local_a0;
  *(undefined4 *)(this + 0xac) = local_9c;
  uVar8 = *(undefined4 *)(this + 0x88);
  uVar11 = *(undefined4 *)(this + 0x8c);
  *(undefined4 *)(this + 0x88) = local_c0;
  *(undefined4 *)(this + 0x8c) = uStack_bc;
  local_c0 = uVar8;
  uStack_bc = uVar11;
  local_b8 = uVar2;
  local_b4 = uVar4;
  local_b0 = uVar6;
  uStack_ac = uVar9;
  local_a8 = uVar3;
  local_a4 = uVar5;
  local_a0 = uVar7;
  local_9c = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_c0);
  if (local_104 == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_108 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_108);
    local_104 = '\0';
  }
  local_100 = (pthread_mutex_t *)(this + 0x248);
  local_fc = 0;
  iVar1 = pthread_mutex_lock(local_100);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_98 = 0;
  uStack_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  uStack_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_fc = '\x01';
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_98,0);
  uVar2 = *(undefined4 *)(this + 0xb8);
  uVar4 = *(undefined4 *)(this + 0xbc);
  uVar6 = *(undefined4 *)(this + 0xc0);
  uVar9 = *(undefined4 *)(this + 0xc4);
  *(undefined4 *)(this + 0xb8) = local_90;
  *(undefined4 *)(this + 0xc4) = uStack_84;
  *(undefined4 *)(this + 0xbc) = local_8c;
  *(undefined4 *)(this + 0xc0) = local_88;
  uVar3 = *(undefined4 *)(this + 200);
  uVar5 = *(undefined4 *)(this + 0xcc);
  uVar7 = *(undefined4 *)(this + 0xd0);
  uVar10 = *(undefined4 *)(this + 0xd4);
  *(undefined4 *)(this + 200) = local_80;
  *(undefined4 *)(this + 0xcc) = local_7c;
  *(undefined4 *)(this + 0xd0) = local_78;
  *(undefined4 *)(this + 0xd4) = local_74;
  uVar8 = *(undefined4 *)(this + 0xb0);
  uVar11 = *(undefined4 *)(this + 0xb4);
  *(undefined4 *)(this + 0xb0) = local_98;
  *(undefined4 *)(this + 0xb4) = uStack_94;
  local_98 = uVar8;
  uStack_94 = uVar11;
  local_90 = uVar2;
  local_8c = uVar4;
  local_88 = uVar6;
  uStack_84 = uVar9;
  local_80 = uVar3;
  local_7c = uVar5;
  local_78 = uVar7;
  local_74 = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_98);
  if (local_fc == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_100 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_100);
    local_fc = '\0';
  }
  local_f8 = (pthread_mutex_t *)(this + 0x260);
  local_f4 = 0;
  iVar1 = pthread_mutex_lock(local_f8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_f4 = '\x01';
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                       *)&local_70,0);
  uVar2 = *(undefined4 *)(this + 0xe0);
  uVar4 = *(undefined4 *)(this + 0xe4);
  uVar6 = *(undefined4 *)(this + 0xe8);
  uVar9 = *(undefined4 *)(this + 0xec);
  *(undefined4 *)(this + 0xe0) = local_68;
  *(undefined4 *)(this + 0xec) = uStack_5c;
  *(undefined4 *)(this + 0xe4) = local_64;
  *(undefined4 *)(this + 0xe8) = local_60;
  uVar3 = *(undefined4 *)(this + 0xf0);
  uVar5 = *(undefined4 *)(this + 0xf4);
  uVar7 = *(undefined4 *)(this + 0xf8);
  uVar10 = *(undefined4 *)(this + 0xfc);
  *(undefined4 *)(this + 0xf0) = local_58;
  *(undefined4 *)(this + 0xf4) = local_54;
  *(undefined4 *)(this + 0xf8) = local_50;
  *(undefined4 *)(this + 0xfc) = local_4c;
  uVar8 = *(undefined4 *)(this + 0xd8);
  uVar11 = *(undefined4 *)(this + 0xdc);
  *(undefined4 *)(this + 0xd8) = local_70;
  *(undefined4 *)(this + 0xdc) = uStack_6c;
  local_70 = uVar8;
  uStack_6c = uVar11;
  local_68 = uVar2;
  local_64 = uVar4;
  local_60 = uVar6;
  uStack_5c = uVar9;
  local_58 = uVar3;
  local_54 = uVar5;
  local_50 = uVar7;
  local_4c = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
            *)&local_70);
  if (local_f4 == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_f8 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_f8);
    local_f4 = '\0';
  }
  local_f0 = (pthread_mutex_t *)(this + 0x278);
  local_ec = 0;
  iVar1 = pthread_mutex_lock(local_f0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_ec = '\x01';
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                       *)&local_48,0);
  uVar2 = *(undefined4 *)(this + 0x108);
  uVar4 = *(undefined4 *)(this + 0x10c);
  uVar6 = *(undefined4 *)(this + 0x110);
  uVar9 = *(undefined4 *)(this + 0x114);
  *(undefined4 *)(this + 0x108) = local_40;
  *(undefined4 *)(this + 0x114) = uStack_34;
  *(undefined4 *)(this + 0x10c) = local_3c;
  *(undefined4 *)(this + 0x110) = local_38;
  uVar3 = *(undefined4 *)(this + 0x118);
  uVar5 = *(undefined4 *)(this + 0x11c);
  uVar7 = *(undefined4 *)(this + 0x120);
  uVar10 = *(undefined4 *)(this + 0x124);
  *(undefined4 *)(this + 0x118) = local_30;
  *(undefined4 *)(this + 0x11c) = local_2c;
  *(undefined4 *)(this + 0x120) = local_28;
  *(undefined4 *)(this + 0x124) = local_24;
  uVar8 = *(undefined4 *)(this + 0x100);
  uVar11 = *(undefined4 *)(this + 0x104);
  *(undefined4 *)(this + 0x100) = local_48;
  *(undefined4 *)(this + 0x104) = uStack_44;
  local_48 = uVar8;
  uStack_44 = uVar11;
  local_40 = uVar2;
  local_3c = uVar4;
  local_38 = uVar6;
  uStack_34 = uVar9;
  local_30 = uVar3;
  local_2c = uVar5;
  local_28 = uVar7;
  local_24 = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
            *)&local_48);
  if (local_ec == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_f0 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_f0);
    local_ec = '\0';
  }
  Service::stop((Service *)this);
  *(undefined4 *)(this + 0x44) = 0;
  ecLog(1,1,"DEBUG","[P2CService]stop end");
  if (local_ec != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_f0);
  }
  if (local_f4 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_f8);
  }
  if (local_fc != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_100);
  }
  if (local_104 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_108);
  }
  if (local_10c != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_110);
  }
  return;
}
