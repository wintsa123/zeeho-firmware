// 功能：SockUtil：设置 CloExec。
// 名称：setCloExec
// 地址：0x192a68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::setCloExec(int, bool) */

int CarbitECSDK::SockUtil::setCloExec(int param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = fcntl(param_1,1);
  if (uVar1 == 0xffffffff) {
    ecLog(1,4,"ERROR","[SockUtil]fcntl F_GETFD failed");
    iVar2 = -1;
  }
  else {
    uVar3 = uVar1 | 1;
    if (!param_2) {
      uVar3 = uVar1 & 0xfffffffe;
    }
    iVar2 = fcntl(param_1,2,uVar3);
    if (iVar2 == -1) {
      ecLog(1,4,"ERROR","[SockUtil]fcntl F_SETFD failed");
    }
  }
  return iVar2;
}
