// 功能：功能未能确认；可见对 lock_guard、Utils::Logging::GetLogSystem 的调用。
// 名称：CheckAndGrowPool
// 地址：0x32714c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::CheckAndGrowPool() */

bool __thiscall Aws::Http::CurlHandleContainer::CheckAndGrowPool(CurlHandleContainer *this)

{
  uint *puVar1;
  int iVar2;
  ostream *poVar3;
  bool bVar4;
  ostringstream aoStack_104 [200];
  lock_guard<std::mutex> alStack_3c [4];
  uint local_38;
  uint local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  uint local_14;

  std::lock_guard<std::mutex>::lock_guard(alStack_3c,(mutex *)(this + 0x80));
  if (*(uint *)(this + 0x7c) < *(uint *)(this + 0x60)) {
    if (*(int *)(this + 0x7c) == 0) {
      local_20 = 1;
    }
    else {
      local_20 = *(int *)(this + 0x7c);
    }
    local_38 = local_20 << 1;
    local_34 = *(int *)(this + 0x60) - *(int *)(this + 0x7c);
    puVar1 = std::min<unsigned_int>(&local_38,&local_34);
    local_24 = *puVar1;
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 5)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      std::__cxx11::ostringstream::ostringstream(aoStack_104);
      poVar3 = std::operator<<((ostream *)aoStack_104,"attempting to grow pool size by ");
      std::ostream::operator<<(poVar3,local_24);
      (**(code **)(*local_28 + 0x14))(local_28,5,DAT_00671584,aoStack_104);
      std::__cxx11::ostringstream::~ostringstream(aoStack_104);
    }
    local_14 = 0;
    local_18 = 0;
    while ((local_18 < local_24 && (local_2c = CreateCurlHandleInPool(this), local_2c != 0))) {
      local_14 = local_14 + 1;
      local_18 = local_18 + 1;
    }
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar2 = (**(code **)(*local_30 + 8))(local_30), iVar2 < 4)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      std::__cxx11::ostringstream::ostringstream(aoStack_104);
      poVar3 = std::operator<<((ostream *)aoStack_104,"Pool grown by ");
      std::ostream::operator<<(poVar3,local_14);
      (**(code **)(*local_30 + 0x14))(local_30,4,DAT_00671584,aoStack_104);
      std::__cxx11::ostringstream::~ostringstream(aoStack_104);
    }
    *(uint *)(this + 0x7c) = *(int *)(this + 0x7c) + local_14;
    bVar4 = local_14 != 0;
  }
  else {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 4)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      std::__cxx11::ostringstream::ostringstream(aoStack_104);
      std::operator<<((ostream *)aoStack_104,
                      "Pool cannot be grown any further, already at max size.");
      (**(code **)(*local_1c + 0x14))(local_1c,4,DAT_00671584,aoStack_104);
      std::__cxx11::ostringstream::~ostringstream(aoStack_104);
    }
    bVar4 = false;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_3c);
  return bVar4;
}
