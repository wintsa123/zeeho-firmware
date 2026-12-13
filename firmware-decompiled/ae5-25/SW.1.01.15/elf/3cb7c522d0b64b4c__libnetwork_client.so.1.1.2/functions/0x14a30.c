// 功能：NetworkManagerNotifyListener：处理 Notify 事件。
// 名称：onNotify
// 地址：0x14a30
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManagerNotifyListener::onNotify(android::sp<accessory::ServiceNotify>&) */

void network::NetworkManagerNotifyListener::onNotify(sp *param_1)

{
  int iVar1;
  NetDevice *pNVar2;
  int *piVar3;
  int *in_r1;
  code *pcVar4;
  NetDevice *local_20;
  sp<network::NetDevice> asStack_1c [8];

  local_20 = (NetDevice *)param_1;
  iVar1 = (**(code **)(*(int *)*in_r1 + 0x10))();
  if ((iVar1 != 0x82) && (iVar1 != -1)) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
    __android_log_print(5,"NetworkManager","listener is null");
    return;
  }
  __android_log_print(4,"NetworkManager","NetworkManagerNotifyListener type:%d\n",iVar1);
  if (iVar1 == -1) {
    if (*(int *)(*in_r1 + 4) == 2) {
      __android_log_print(4,"NetworkManager","ClearNetworkServiceClient!\n");
      NetworkManager::clearServiceClient(*(NetworkManager **)(param_1 + 4));
      return;
    }
    return;
  }
  if (iVar1 != 0x82) {
    return;
  }
  iVar1 = *in_r1;
  switch(*(undefined4 *)(iVar1 + 4)) {
  case 1:
    pNVar2 = operator_new(0x3c);
    NetDevice::NetDevice(pNVar2,(string *)(iVar1 + 8),(string *)(iVar1 + 0x20));
    local_20 = pNVar2;
    android::RefBase::incStrong(pNVar2 + *(int *)(*(int *)pNVar2 + -0xc));
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 8);
    android::sp<network::NetDevice>::sp(asStack_1c,(sp<network::NetDevice> *)&local_20);
    (*pcVar4)(piVar3,asStack_1c);
    break;
  case 2:
    pNVar2 = operator_new(0x3c);
    NetDevice::NetDevice(pNVar2,(string *)(iVar1 + 8),(string *)(iVar1 + 0x20));
    local_20 = pNVar2;
    android::RefBase::incStrong(pNVar2 + *(int *)(*(int *)pNVar2 + -0xc));
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 0xc);
    android::sp<network::NetDevice>::sp(asStack_1c,(sp<network::NetDevice> *)&local_20);
    (*pcVar4)(piVar3,asStack_1c);
    break;
  case 3:
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 0x10);
    goto LAB_00014b3c;
  case 4:
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 0x14);
LAB_00014b3c:
    (*pcVar4)(piVar3,iVar1 + 8);
  default:
    goto switchD_00014aa0_default;
  }
  android::sp<network::NetDevice>::~sp(asStack_1c);
  android::sp<network::NetDevice>::~sp((sp<network::NetDevice> *)&local_20);
switchD_00014aa0_default:
  return;
}
