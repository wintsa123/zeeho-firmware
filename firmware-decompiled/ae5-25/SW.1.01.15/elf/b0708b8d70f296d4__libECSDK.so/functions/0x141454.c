// 功能：功能未能确认；可见对 Socket::Socket、Socket::open 的调用。
// 名称：start
// 地址：0x141454
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Service::start() */

undefined4 __thiscall CarbitECSDK::Service::start(Service *this)

{
  Socket *this_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (*(int *)(this + 0x20) == 0) {
    this_00 = operator_new(0x38);
    Socket::Socket(this_00,(string *)(this + 4),*(int *)(this + 0x1c));
    *(Socket **)(this + 0x20) = this_00;
    iVar1 = Socket::open(this_00);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName) {
        pcVar3 = "Service";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]start: {ip=%s, port=%d} failed to open socket",pcVar3,
            *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
      uVar2 = 0xfffffffd;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName) {
      pcVar3 = "Service";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]start: {ip=%s, port=%d} already started",pcVar3,*(undefined4 *)(this + 4)
          ,*(undefined4 *)(this + 0x1c));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
