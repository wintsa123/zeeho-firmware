// 功能：实现 close：清理、释放相关资源或注销对象；调用 CarbitECSDK::Socket::close、ecLog、shutdown，使用字符串 "Socket"，根据条件分支处理，读写参数对象字段。
// 名称：close
// 地址：0x141560
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::close() */

void __thiscall CarbitECSDK::Socket::close(Socket *this)

{
  int iVar1;
  char *pcVar2;

  (**(code **)(*(int *)this + 0x14))();
  iVar1 = *(int *)(this + 0x24);
  if (0 < iVar1) {
    if (*(code **)(*(int *)this + 0x24) == getName) {
      pcVar2 = "Socket";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x24))(this);
      iVar1 = *(int *)(this + 0x24);
    }
    ecLog(1,1,"DEBUG","[%s]close: {ip=%s, port=%d} mSock=%d",pcVar2,*(undefined4 *)(this + 4),
          *(undefined4 *)(this + 0x1c),iVar1);
    shutdown(*(int *)(this + 0x24),1);
    ::close(*(int *)(this + 0x24));
    *(undefined4 *)(this + 0x24) = 0xffffffff;
  }
  return;
}
