// 功能：实现 forwardNetLinkPorts：处理相关业务逻辑；调用 CarbitECSDK::NetLinkManager::forwardNetLinkPorts、ecLog、snprintf、strlen、std::__cxx11::string::_M_create，使用字符串 "DEBUG"，并访问全局量 LAB_00131d7c，根据条件分支处理。
// 名称：forwardNetLinkPorts
// 地址：0x131b94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetLinkManager::forwardNetLinkPorts() */

undefined4 CarbitECSDK::NetLinkManager::forwardNetLinkPorts(void)

{
  char *param0;
  string *psVar1;
  size_t sVar2;
  size_t *psVar3;
  size_t **ppsVar4;
  size_t local_84;
  char local_80 [40];
  size_t **local_58;
  size_t *local_54;
  size_t *local_50 [4];
  size_t *local_40;
  size_t local_3c;
  size_t local_38 [5];

  param0 = local_80 + 0x14;
  ecLog(1,1,"DEBUG","[NetLinkManager]forwardNetLinkPorts begin");
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_80[0x10] = '\0';
  local_80[0x11] = '\0';
  local_80[0x12] = '\0';
  local_80[0x13] = '\0';
  local_80[0x14] = '\0';
  local_80[0x15] = '\0';
  local_80[0x16] = '\0';
  local_80[0x17] = '\0';
  local_80[0x18] = '\0';
  local_80[0x19] = '\0';
  local_80[0x1a] = '\0';
  local_80[0x1b] = '\0';
  local_80[0x1c] = '\0';
  local_80[0x1d] = '\0';
  local_80[0x1e] = '\0';
  local_80[0x1f] = '\0';
  local_80[0x20] = '\0';
  local_80[0x21] = '\0';
  local_80[0x22] = '\0';
  local_80[0x23] = '\0';
  local_80[0x24] = '\0';
  local_80[0x25] = '\0';
  local_80[0x26] = '\0';
  local_80[0x27] = '\0';
  snprintf(local_80,0x14,"tcp:%d",0x2aab);
  snprintf(param0,0x14,"tcp:%d",0x2aab);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  local_58 = local_50;
  local_54 = (size_t *)strlen(local_80);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_40 = local_54;
  if (local_54 < (size_t *)0x10) {
    ppsVar4 = local_50;
    if (local_54 == (size_t *)0x1) {
      local_50[0] = (size_t *)CONCAT31(local_50[0]._1_3_,local_80[0]);
    }
    else {
      if (local_54 != (size_t *)0x0) {
        goto LAB_00131d7c;
      }
    }
  }
  else {
    ppsVar4 = (size_t **)std::__cxx11::string::_M_create((string *)&local_58,(uint *)&local_40,0);
    local_50[0] = local_40;
    local_58 = ppsVar4;
LAB_00131d7c:
    memcpy(ppsVar4,local_80,(size_t)local_54);
    ppsVar4 = local_58;
    local_54 = local_40;
  }
  *(undefined1 *)((int)ppsVar4 + (int)local_54) = 0;
  local_40 = local_38;
  sVar2 = strlen(param0);
  local_84 = sVar2;
  if (sVar2 < 0x10) {
    psVar3 = local_38;
    if (sVar2 == 1) {
      local_38[0] = CONCAT31(local_38[0]._1_3_,local_80[0x14]);
    }
    else if (sVar2 != 0) {
      goto LAB_00131dbc;
    }
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((string *)&local_40,&local_84,0);
    local_38[0] = local_84;
    local_40 = psVar3;
LAB_00131dbc:
    memcpy(psVar3,param0,sVar2);
    psVar3 = local_40;
  }
  *(undefined1 *)((int)psVar3 + local_84) = 0;
  local_3c = local_84;
  DeviceManager::forward(psVar1,(string *)&local_58);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  snprintf(local_80,0x14,"tcp:%d",0x2aac);
  snprintf(param0,0x14,"tcp:%d",0x2aac);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  local_58 = local_50;
  psVar3 = (size_t *)strlen(local_80);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_40 = psVar3;
  if (psVar3 < (size_t *)0x10) {
    ppsVar4 = local_50;
    if (psVar3 == (size_t *)0x1) {
      local_50[0] = (size_t *)CONCAT31(local_50[0]._1_3_,local_80[0]);
      local_54 = psVar3;
    }
    else {
      if (psVar3 != (size_t *)0x0) {
        goto LAB_00131d9c;
      }
      local_54 = psVar3;
    }
  }
  else {
    ppsVar4 = (size_t **)std::__cxx11::string::_M_create((string *)&local_58,(uint *)&local_40,0);
    local_50[0] = local_40;
    local_58 = ppsVar4;
LAB_00131d9c:
    memcpy(ppsVar4,local_80,(size_t)psVar3);
    ppsVar4 = local_58;
    local_54 = local_40;
  }
  *(undefined1 *)((int)ppsVar4 + (int)local_54) = 0;
  local_40 = local_38;
  sVar2 = strlen(param0);
  local_84 = sVar2;
  if (sVar2 < 0x10) {
    psVar3 = local_38;
    if (sVar2 == 1) {
      local_38[0] = CONCAT31(local_38[0]._1_3_,local_80[0x14]);
      goto LAB_00131d0e;
    }
    if (sVar2 == 0) goto LAB_00131d0e;
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((string *)&local_40,&local_84,0);
    local_38[0] = local_84;
    local_40 = psVar3;
  }
  memcpy(psVar3,param0,sVar2);
  psVar3 = local_40;
LAB_00131d0e:
  *(undefined1 *)((int)psVar3 + local_84) = 0;
  local_3c = local_84;
  DeviceManager::forward(psVar1,(string *)&local_58);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  ecLog(1,1,"DEBUG","[NetLinkManager]forwardNetLinkPorts end");
  return 0;
}
