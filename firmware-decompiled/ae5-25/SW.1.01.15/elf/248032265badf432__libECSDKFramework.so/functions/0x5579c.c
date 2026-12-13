// 功能：CallBackEventManager：处理 ConnectStatus。
// 名称：handleConnectStatus
// 地址：0x5579c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::CallBackEventManager::handleConnectStatus(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handleConnectStatus
          (CallBackEventManager *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  AEvent *this_00;
  bool bVar5;
  int *local_54;
  uint *local_50;
  size_t local_4c;
  uint local_48 [4];
  uint *local_38;
  size_t local_34;
  uint local_30 [4];

  this_00 = *(AEvent **)param_1;
  local_54 = (int *)0x0;
  local_4c = 0;
  local_48[0] = local_48[0] & 0xffffff00;
  local_50 = local_48;
  local_38 = local_30;
  FUN_00053e68((string *)&local_38,"OptType","");
  iVar3 = AEvent::findVariant(this_00,(string *)&local_38,(ECVariant *)&local_54);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (iVar3 == 0) {
    ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handleConnectStatus_findVariant failed");
  }
  else {
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_38);
    uVar2 = local_48[0];
    puVar1 = local_50;
    if (local_38 == local_30) {
      sVar4 = local_34;
      if (local_34 != 0) {
        if (local_34 == 1) {
          *(undefined1 *)local_50 = (undefined1)local_30[0];
          sVar4 = local_34;
        }
        else {
          memcpy(local_50,local_30,local_34);
          sVar4 = local_34;
        }
      }
      *(undefined1 *)((int)local_50 + sVar4) = 0;
      local_4c = sVar4;
    }
    else {
      bVar5 = local_50 == local_48;
      local_50 = local_38;
      local_4c = local_34;
      if ((bVar5) || (local_48[0] = local_30[0], puVar1 == (uint *)0x0)) {
        local_48[0] = local_30[0];
        local_38 = local_30;
      }
      else {
        local_38 = puVar1;
        local_30[0] = uVar2;
      }
    }
    local_34 = 0;
    *(undefined1 *)local_38 = 0;
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    iVar3 = std::__cxx11::string::compare((char *)&local_50);
    if (iVar3 == 0) {
      handlePhoneConnected(this,param_1);
    }
    else {
      iVar3 = std::__cxx11::string::compare((char *)&local_50);
      if (iVar3 == 0) {
        handlePhoneDisconnected((shared_ptr *)this);
      }
      else {
        iVar3 = std::__cxx11::string::compare((char *)&local_50);
        if (iVar3 == 0) {
          handleMirrorDisconnected((shared_ptr *)this);
        }
        else {
          iVar3 = std::__cxx11::string::compare((char *)&local_50);
          if (iVar3 == 0) {
            handleTransportStopedByApp((shared_ptr *)this);
          }
          else {
            iVar3 = std::__cxx11::string::compare((char *)&local_50);
            if (iVar3 == 0) {
              handlePhoneAppExited((shared_ptr *)this);
            }
            else {
              iVar3 = std::__cxx11::string::compare((char *)&local_50);
              if (iVar3 == 0) {
                handleOpenTransport(this,param_1);
              }
              else {
                iVar3 = std::__cxx11::string::compare((char *)&local_50);
                if (iVar3 == 0) {
                  handleCloseTransport((shared_ptr *)this);
                }
                else {
                  iVar3 = std::__cxx11::string::compare((char *)&local_50);
                  if (iVar3 == 0) {
                    handleOpenMirrorConnection(this,param_1);
                  }
                  else {
                    iVar3 = std::__cxx11::string::compare((char *)&local_50);
                    if (iVar3 == 0) {
                      handleStartMirror(this,param_1);
                    }
                    else {
                      iVar3 = std::__cxx11::string::compare((char *)&local_50);
                      if (iVar3 == 0) {
                        handleStopMirrir((shared_ptr *)this);
                      }
                      else {
                        iVar3 = std::__cxx11::string::compare((char *)&local_50);
                        if (iVar3 == 0) {
                          handleStartMUService((shared_ptr *)this);
                        }
                        else {
                          iVar3 = std::__cxx11::string::compare((char *)&local_50);
                          if (iVar3 == 0) {
                            handleStopMUService((shared_ptr *)this);
                          }
                          else {
                            iVar3 = std::__cxx11::string::compare((char *)&local_50);
                            if (iVar3 == 0) {
                              handleMUServiceDisconnected((shared_ptr *)this);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
  }
  return;
}
