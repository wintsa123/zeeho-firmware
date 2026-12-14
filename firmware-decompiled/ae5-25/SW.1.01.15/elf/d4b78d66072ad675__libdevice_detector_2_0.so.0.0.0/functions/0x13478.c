// 功能：实现 notify：处理相关业务逻辑；调用 splus_detector::DeviceDetectorImpl::SubscriberNotifier::notify、std::__cxx11::string::find、getBusNum、getItfNum、std::__cxx11::string::compare，操作全局量 LAB_00013602，根据条件分支处理，包含循环遍历。
// 名称：notify
// 地址：0x13478
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::SubscriberNotifier::notify(splus_pps::PPSNotification&) */

void __thiscall
splus_detector::DeviceDetectorImpl::SubscriberNotifier::notify
          (SubscriberNotifier *this,PPSNotification *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  uint uVar5;
  PPSNotification *pPVar6;
  undefined1 *local_a4;
  int iStack_a0;
  undefined1 local_9c [16];
  undefined1 *local_8c;
  undefined4 uStack_88;
  undefined1 local_84 [16];
  undefined1 *local_74;
  undefined4 uStack_70;
  undefined1 local_6c [16];
  undefined1 *local_5c;
  undefined4 uStack_58;
  undefined1 local_54 [16];
  int local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 *local_34;
  undefined4 *puStack_30;
  undefined4 local_2c;

  pPVar6 = param_1 + 4;
  iVar1 = std::__cxx11::string::find((char *)pPVar6,0x136ac);
  if (iVar1 == -1) {
    return;
  }
  iVar1 = getBusNum((string *)this);
  if (iVar1 < 0) {
    return;
  }
  iVar2 = std::__cxx11::string::find((char *)pPVar6,0x136b3);
  if (iVar2 != -1) {
    iVar2 = getItfNum((string *)this);
    if (*(int *)param_1 == 0) {
      local_8c = local_84;
      local_74 = local_6c;
      local_84[0] = 0;
      local_6c[0] = 0;
      uStack_88 = 0;
      uStack_70 = 0;
      local_5c = (undefined1 *)iVar2;
      for (uVar5 = 0;
          uVar5 < (uint)((*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4) * -0x55555555);
          uVar5 = uVar5 + 1) {
        iVar3 = std::__cxx11::string::compare((char *)(*(int *)(param_1 + 0x1c) + uVar5 * 0x30));
        if (iVar3 == 0) {
          std::__cxx11::string::_M_assign((string *)&local_74);
        }
        else {
          iVar3 = std::__cxx11::string::compare((char *)(*(int *)(param_1 + 0x1c) + uVar5 * 0x30));
          if (iVar3 == 0) {
            local_a4 = local_9c;
            local_9c[0] = 0;
            iStack_a0 = iVar3;
            psVar4 = (string *)std::__cxx11::string::append((char *)&local_a4);
            std::__cxx11::string::append(psVar4);
            std::__cxx11::string::_M_assign((string *)&local_8c);
            std::__cxx11::string::_M_dispose();
          }
        }
      }
      attach(*(DeviceDetectorImpl **)(this + 4),iVar1,iVar2,(UsbInterface *)&local_8c);
      DeviceDetector::UsbInterface::~UsbInterface((UsbInterface *)&local_8c);
      return;
    }
    if (*(int *)param_1 == 1) {
      detach(*(DeviceDetectorImpl **)(this + 4),iVar1,iVar2);
      return;
    }
  }
  iVar2 = std::__cxx11::string::find((char *)pPVar6,0x136ce);
  if (iVar2 != -1) {
    if (*(int *)param_1 == 0) {
      local_8c = local_84;
      local_84[0] = 0;
      local_74 = local_6c;
      local_6c[0] = 0;
      local_5c = local_54;
      local_54[0] = 0;
      local_44 = 0xffffffff;
      local_34 = &local_3c;
      uStack_88 = 0;
      uStack_70 = 0;
      uStack_58 = 0;
      local_3c = 0;
      uStack_38 = 0;
      local_2c = 0;
      puStack_30 = local_34;
      for (uVar5 = 0;
          uVar5 < (uint)((*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4) * -0x55555555);
          uVar5 = uVar5 + 1) {
        iVar3 = uVar5 * 0x30;
        iVar2 = std::__cxx11::string::compare((char *)(*(int *)(param_1 + 0x1c) + iVar3));
        if (iVar2 == 0) {
          psVar4 = (string *)&local_74;
LAB_00013602:
          std::__cxx11::string::_M_assign(psVar4);
        }
        else {
          iVar2 = std::__cxx11::string::compare((char *)(*(int *)(param_1 + 0x1c) + iVar3));
          if (iVar2 == 0) {
            psVar4 = (string *)&local_5c;
            goto LAB_00013602;
          }
          iVar2 = std::__cxx11::string::compare((char *)(*(int *)(param_1 + 0x1c) + iVar3));
          if (iVar2 == 0) {
            psVar4 = (string *)&local_8c;
            goto LAB_00013602;
          }
        }
      }
      local_44 = iVar1;
      attach(*(DeviceDetectorImpl **)(this + 4),iVar1,(UsbDevice *)&local_8c);
      DeviceDetector::UsbDevice::~UsbDevice((UsbDevice *)&local_8c);
    }
    else if (*(int *)param_1 == 1) {
      detach(*(DeviceDetectorImpl **)(this + 4),iVar1);
    }
  }
  return;
}
