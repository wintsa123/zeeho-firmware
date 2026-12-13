// 功能：功能未能确认；可见对 EventStreamDecoder::operator_cast_to_bool、std::streambuf::pptr 的调用。
// 名称：overflow
// 地址：0x365ad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::overflow(int) */

int __thiscall Aws::Utils::Event::EventStreamBuf::overflow(EventStreamBuf *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ostream *this_00;
  char *pcVar4;
  undefined1 *puVar5;
  ostringstream aoStack_e0 [200];
  int *local_18;
  int local_14;

  local_14 = -1;
  bVar1 = EventStreamDecoder::operator_cast_to_bool(*(EventStreamDecoder **)(this + 0x100));
  if (bVar1) {
    iVar2 = std::streambuf::pptr();
    iVar3 = std::streambuf::epptr();
    if (iVar2 == iVar3) {
      writeToDecoder(this);
    }
    iVar2 = std::streambuf::pptr();
    iVar3 = std::streambuf::epptr();
    if (iVar2 == iVar3) {
      local_18 = (int *)Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_e0);
        this_00 = std::operator<<((ostream *)aoStack_e0,
                                  "Failed to decode EventStream event on char with int value: ");
        std::ostream::operator<<(this_00,param_1);
        (**(code **)(*local_18 + 0x14))(local_18,2,"EventStreamBuf",aoStack_e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
      }
      pcVar4 = (char *)std::streambuf::pbase();
      std::streambuf::epptr();
      std::streambuf::setp((char *)this,pcVar4);
    }
    if (param_1 != local_14) {
      puVar5 = (undefined1 *)std::streambuf::pptr();
      *puVar5 = (char)param_1;
      std::streambuf::pbump((int)this);
    }
  }
  else {
    param_1 = local_14;
  }
  return param_1;
}
