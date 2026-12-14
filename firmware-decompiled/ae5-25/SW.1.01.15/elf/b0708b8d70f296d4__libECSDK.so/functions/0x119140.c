// 功能：实现 adbCheckStatus：检查条件或比较数据并返回判断结果；调用 CarbitECSDK::DeviceManager::adbCheckStatus、FUN_00117ea4、exeCommand、operator_delete、trimString，使用字符串 "devices"，并访问全局量 DAT_002adb7c，根据条件分支处理。
// 名称：adbCheckStatus
// 地址：0x119140
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::adbCheckStatus() */

undefined4 __thiscall CarbitECSDK::DeviceManager::adbCheckStatus(DeviceManager *this)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  string *psVar5;
  string *psVar6;
  string *psVar7;
  undefined4 uVar8;
  bool bVar9;
  string *local_5c;
  string *local_58;
  uint *local_50;
  size_t local_4c;
  uint local_48 [4];
  uint *local_38;
  size_t local_34;
  uint local_30 [5];

  local_4c = 0;
  local_48[0] = local_48[0] & 0xffffff00;
  local_50 = local_48;
  local_38 = local_30;
  FUN_00117ea4((string *)&local_38,"devices","");
  iVar3 = exeCommand((string *)this,(string *)&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  trimString((string *)&local_38);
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
    bVar9 = local_50 == local_48;
    local_50 = local_38;
    local_4c = local_34;
    if ((bVar9) || (local_48[0] = local_30[0], puVar1 == (uint *)0x0)) {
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
  if ((iVar3 == 0) && (local_4c != 0)) {
    local_38 = local_30;
    FUN_00117ea4((string *)&local_38,&DAT_002adb7c,&DAT_002adb7d);
    splitString((string *)&local_5c,(string *)this);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    psVar6 = local_58;
    if (1 < (uint)(((int)local_58 - (int)local_5c >> 3) * -0x55555555)) {
      iVar3 = std::__cxx11::string::compare(local_5c + 0x18,"device");
      if (iVar3 == 0) {
        iVar3 = std::__cxx11::string::compare(local_5c,"EC_TRANSPORT_ANDROID_USB_ADB");
        if (iVar3 == 0) {
LAB_001192ca:
          uVar8 = 0;
        }
        else {
          iVar3 = std::__cxx11::string::compare(local_5c,"EC_TRANSPORT_ANDORID_USB_AOA");
          if (iVar3 == 0) {
LAB_001192e8:
            uVar8 = 3;
          }
          else {
            uVar8 = 5;
            iVar3 = std::__cxx11::string::compare(local_5c,"EC_TRANSPORT_IOS_USB_EAP");
            if (iVar3 != 0) goto LAB_001192ca;
          }
        }
      }
      else {
        uVar8 = 1;
        iVar3 = std::__cxx11::string::compare(local_5c + 0x18,"unauthorized");
        if (iVar3 == 0) goto LAB_00119230;
        iVar3 = std::__cxx11::string::compare(local_5c + 0x18,"offline");
        if (iVar3 == 0) {
          iVar3 = std::__cxx11::string::compare(local_5c,"EC_TRANSPORT_ANDROID_USB_ADB");
          if (iVar3 != 0) {
            iVar3 = std::__cxx11::string::compare(local_5c,"EC_TRANSPORT_ANDORID_USB_AOA");
            if (iVar3 == 0) goto LAB_00119330;
            iVar3 = std::__cxx11::string::find(local_5c,"EC_TRANSPORT_IOS_USB_EAP",0,0x18);
            if (iVar3 != -1) {
              uVar8 = 6;
              goto LAB_00119230;
            }
            ecLog(1,3,&DAT_0029ecec,"[DeviceManager]adbCheckStatus: invalid offline status, %s %s",
                  *(undefined4 *)local_5c,*(undefined4 *)(local_5c + 0x18));
          }
          uVar8 = 2;
        }
        else {
          iVar3 = std::__cxx11::string::compare(local_5c + 0x18,"device[aoa]");
          if (iVar3 == 0) goto LAB_001192e8;
          iVar3 = std::__cxx11::string::compare(local_5c + 0x18,"offline[aoa]");
          if (iVar3 != 0) {
            psVar6 = local_58;
            goto LAB_00119268;
          }
LAB_00119330:
          uVar8 = 4;
        }
      }
LAB_00119230:
      if (local_5c != local_58) {
        psVar5 = local_5c + 8;
        psVar6 = local_5c;
        do {
          if (*(string **)(psVar5 + -8) != psVar5) {
            operator_delete(*(string **)(psVar5 + -8));
          }
          psVar6 = psVar6 + 0x18;
          psVar5 = psVar5 + 0x18;
        } while (local_58 != psVar6);
        local_58 = local_5c;
      }
      if (local_58 != (string *)0x0) {
        operator_delete(local_58);
      }
      goto LAB_00119292;
    }
LAB_00119268:
    if (local_5c != psVar6) {
      psVar7 = local_5c + 8;
      psVar5 = local_5c;
      do {
        if (*(string **)(psVar7 + -8) != psVar7) {
          operator_delete(*(string **)(psVar7 + -8));
        }
        psVar5 = psVar5 + 0x18;
        psVar7 = psVar7 + 0x18;
      } while (psVar5 != psVar6);
      psVar6 = local_5c;
    }
    if (psVar6 != (string *)0x0) {
      operator_delete(psVar6);
    }
  }
  uVar8 = 7;
LAB_00119292:
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return uVar8;
}
