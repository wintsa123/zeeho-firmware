// 功能：实现 stop：清理、释放相关资源或注销对象；调用 CarbitECSDK::Service::stop、ecLog，使用字符串 "Service"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：stop
// 地址：0x141290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Service::stop() */

void __thiscall CarbitECSDK::Service::stop(Service *this)

{
  code *pcVar1;
  char *pcVar2;

  pcVar1 = *(code **)(*(int *)this + 0x14);
  if (*(int *)(this + 0x20) == 0) {
    if (pcVar1 == getName) {
      pcVar2 = "Service";
    }
    else {
      pcVar2 = (char *)(*pcVar1)();
    }
    ecLog(1,3,&DAT_0029ecec,"[%s]stop: {ip=%s, port=%d} not open yet",pcVar2,
          *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
    return;
  }
  if (pcVar1 == getName) {
    pcVar2 = "Service";
  }
  else {
    pcVar2 = (char *)(*pcVar1)();
  }
  ecLog(1,1,"DEBUG","[%s]stop: {ip=%s, port=%d}",pcVar2,*(undefined4 *)(this + 4),
        *(undefined4 *)(this + 0x1c));
  (**(code **)(**(int **)(this + 0x20) + 0xc))();
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}
