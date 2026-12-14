// 功能：实现 self：处理相关业务逻辑；调用 network::NetworkManagerItf::self、operator_new、NetworkManager::NetworkManager、android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，返回处理结果。
// 名称：self
// 地址：0x14ee0
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManagerItf::self() */

NetworkManagerItf * __thiscall network::NetworkManagerItf::self(NetworkManagerItf *this)

{
  NetworkManager *pNVar1;

  if (gNetworkManager == (NetworkManager *)0x0) {
    pNVar1 = operator_new(0x18);
    NetworkManager::NetworkManager(pNVar1);
    android::RefBase::incStrong
              (pNVar1 + *(int *)(*(int *)pNVar1 + -0x40) +
                        *(int *)(*(int *)(pNVar1 + *(int *)(*(int *)pNVar1 + -0x40)) + -0xc));
    if (gNetworkManager != (NetworkManager *)0x0) {
      android::RefBase::decStrong(gNetworkManager + *(int *)(*(int *)gNetworkManager + -0xc));
    }
    gNetworkManager = pNVar1 + *(int *)(*(int *)pNVar1 + -0x40);
  }
  pNVar1 = gNetworkManager;
  *(NetworkManager **)this = gNetworkManager;
  if (pNVar1 != (NetworkManager *)0x0) {
    android::RefBase::incStrong(pNVar1 + *(int *)(*(int *)pNVar1 + -0xc));
  }
  return this;
}
