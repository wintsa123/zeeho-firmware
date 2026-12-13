// 功能：功能未能确认；可见对 Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：GrowBuffer
// 地址：0x39262c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::GrowBuffer() */

undefined4 __thiscall Aws::Utils::Stream::SimpleStreamBuf::GrowBuffer(SimpleStreamBuf *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ostringstream aoStack_e8 [200];
  int *local_20;
  char *local_1c;
  uint local_18;
  size_t local_14;

  local_14 = *(size_t *)(this + 0x24);
  local_18 = local_14 << 1;
  local_1c = NewArray<char>(local_18,DAT_00671810);
  if (local_1c == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    if (local_14 != 0) {
      if (*(int *)(this + 0x20) == 0) {
        local_20 = (int *)Logging::GetLogSystem();
        if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 1))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_e8);
          std::operator<<((ostream *)aoStack_e8,"Unexpected nullptr m_buffer");
          (**(code **)(*local_20 + 0x14))(local_20,1,DAT_00671810,aoStack_e8);
          std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
        }
      }
      else {
        memcpy(local_1c,*(void **)(this + 0x20),local_14);
      }
    }
    if (*(int *)(this + 0x20) != 0) {
      DeleteArray<char>(*(char **)(this + 0x20));
    }
    *(char **)(this + 0x20) = local_1c;
    *(uint *)(this + 0x24) = local_18;
    uVar3 = 1;
  }
  return uVar3;
}
