// 功能：NetworkLicense：检查 UuidThread。
// 名称：checkUuidThread
// 地址：0x132b84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkLicense::checkUuidThread(void*) */

void CarbitECSDK::NetworkLicense::checkUuidThread(void *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  int iVar4;
  uint *puVar5;
  Value *pVVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int local_a10;
  Value aVStack_9e8 [24];
  uint *local_9d0;
  size_t local_9cc;
  uint local_9c8 [4];
  uint *local_9b8;
  size_t local_9b4;
  uint local_9b0 [4];
  char *local_9a0 [2];
  char acStack_998 [16];
  undefined1 *local_988;
  undefined4 local_984;
  undefined1 local_980 [16];
  undefined1 *local_970;
  undefined4 local_96c;
  undefined1 local_968 [16];
  int local_958;
  char acStack_928 [256];
  char acStack_828 [1024];
  char acStack_428 [1028];

  if (param_1 == (void *)0x0) {
    ecLog(1,4,"ERROR","NetworkLicense]:checkUuidThread param is null");
    return;
  }
  ecLog(1,1,"DEBUG",
        "[NetworkLicense]:checkUuidThread start: checkId = %d, channel = %s, queryType = %d",
        *(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 0x38),
        *(undefined4 *)((int)param_1 + 4));
  Json::Value::Value(aVStack_9e8,0);
  local_9cc = 0;
  local_9c8[0] = local_9c8[0] & 0xffffff00;
  local_9d0 = local_9c8;
  memset(acStack_928,0,0x100);
  memset(acStack_828,0,0x400);
  memset(acStack_428,0,0x400);
  uVar10 = Util::getTimestamp();
  uVar11 = Util::getTimestamp();
  sprintf(acStack_928,"%s.%s",*(char **)((int)param_1 + 0x38),*(char **)((int)param_1 + 0x20));
  sVar2 = strlen(acStack_928);
  encodeURL(acStack_928,sVar2);
  sprintf(acStack_828,"cmd=checkstatus&hardware_id=%s&password=%s&client_set=%s",acStack_928,
          *(char **)((int)param_1 + 0x50),*(char **)((int)param_1 + 0x80));
  do {
    local_a10 = (int)((ulonglong)uVar11 >> 0x20);
    uVar8 = (uint)uVar11;
    memset(acStack_428,0,0x400);
    iVar4 = decodeHttpRequest(*(undefined4 *)((int)param_1 + 4),(int)param_1 + 0x38,acStack_828,
                              acStack_428,0x400);
    if (iVar4 == 0) {
      iVar7 = -100;
      iVar4 = 0;
      goto LAB_00132e66;
    }
    ecLog(1,1,"DEBUG","[NetworkLicense]:checkUuidThread decodeHttpRequest response =%s ",acStack_428
         );
    local_988 = local_980;
    local_970 = local_968;
    local_984 = 0;
    local_980[0] = 0;
    local_96c = 0;
    local_968[0] = 0;
    ECSDK_MARKUP::CMarkup::x_InitMarkup((CMarkup *)&local_988);
    ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_988,(char *)0x0);
    iVar4 = ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_988,acStack_428);
    if (((iVar4 == 0) ||
        (iVar4 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,&DAT_002b2720), iVar4 == 0))
       || (iVar4 = ECSDK_MARKUP::CMarkup::IntoElem((CMarkup *)&local_988), iVar4 == 0)) {
      iVar7 = -100;
      iVar4 = 0;
LAB_00132e60:
      ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_988);
      goto LAB_00132e66;
    }
    iVar4 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,"setInfo");
    if (iVar4 != 0) {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_((int)&local_9b8);
      uVar1 = local_9c8[0];
      puVar5 = local_9d0;
      if (local_9b8 == local_9b0) {
        if (local_9b4 != 0) {
          if (local_9b4 == 1) {
            *(undefined1 *)local_9d0 = (undefined1)local_9b0[0];
            local_9cc = local_9b4;
            *(undefined1 *)((int)local_9d0 + local_9b4) = 0;
            goto LAB_00132c98;
          }
          memcpy(local_9d0,local_9b0,local_9b4);
        }
        *(undefined1 *)((int)local_9d0 + local_9b4) = 0;
        local_9cc = local_9b4;
      }
      else {
        local_9cc = local_9b4;
        if ((local_9d0 == local_9c8) || (local_9c8[0] = local_9b0[0], local_9d0 == (uint *)0x0)) {
          local_9c8[0] = local_9b0[0];
          local_9d0 = local_9b8;
          local_9b8 = local_9b0;
        }
        else {
          local_9b0[0] = uVar1;
          local_9d0 = local_9b8;
          local_9b8 = puVar5;
        }
      }
LAB_00132c98:
      local_9b4 = 0;
      *(undefined1 *)local_9b8 = 0;
      if (local_9b8 != local_9b0) {
        operator_delete(local_9b8);
      }
    }
    ECSDK_MARKUP::CMarkup::x_SetPos((CMarkup *)&local_988,local_958,0,0);
    iVar4 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,"state");
    if (iVar4 != 0) {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_((int)local_9a0);
      lVar3 = strtol(local_9a0[0],(char **)0x0,10);
      if (local_9a0[0] != acStack_998) {
        operator_delete(local_9a0[0]);
      }
      if (lVar3 == 1) {
        iVar7 = 0;
        goto LAB_00132e60;
      }
    }
    ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_988);
    uVar11 = Util::getTimestamp();
    if ((int)((ulonglong)uVar11 >> 0x20) - local_a10 == (uint)((uint)uVar11 < uVar8) &&
        (uint)uVar11 - uVar8 < 2000) {
      iVar4 = Util::getTimestamp();
      Util::sleep((uVar8 + 2000) - iVar4);
    }
    uVar11 = Util::getTimestamp();
    sprintf(acStack_828,"cmd=loopCheckStatus&hardware_id=%s&password=%s&client_set=%s",acStack_928,
            *(char **)((int)param_1 + 0x50),*(char **)((int)param_1 + 0x80));
    if (*(int *)((int)param_1 + 4) != 1) break;
    uVar12 = Util::getTimestamp();
    uVar8 = (int)((ulonglong)uVar12 >> 0x20) - (int)((ulonglong)uVar10 >> 0x20);
    uVar1 = (uint)((uint)uVar12 < (uint)uVar10);
    bVar9 = uVar8 == uVar1;
    if (uVar8 == uVar1) {
      bVar9 = (uint)uVar12 - (uint)uVar10 < 180000;
    }
  } while (bVar9);
  iVar7 = 0;
  iVar4 = 0;
LAB_00132e66:
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9e8,"isOk");
  Json::Value::Value((Value *)local_9a0,SUB41(iVar4,0));
  Json::Value::operator=(pVVar6,(Value *)local_9a0);
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9e8,"errCode");
  Json::Value::Value((Value *)&local_988,iVar7);
  Json::Value::operator=(pVVar6,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  Json::Value::~Value((Value *)local_9a0);
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9e8,"isLocalNetWork");
  Json::Value::Value((Value *)&local_988,true);
  Json::Value::operator=(pVVar6,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9e8,"client_set");
  Json::Value::Value((Value *)&local_988,(string *)&local_9d0);
  Json::Value::operator=(pVVar6,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_988);
  postLicenseResult(param_1,*(undefined4 *)((int)param_1 + 4),(int)param_1 + 0x38,0xd,local_988,
                    local_984);
  ecLog(1,2,"INFO",
        "[NetworkLicense]:checkUuidThread end: checkId = %d, queryType = %d, channel = %s, isOk=%d,errorCode=%d "
        ,*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),
        *(undefined4 *)((int)param_1 + 0x38),iVar4,iVar7);
  if (*(void **)((int)param_1 + 0x80) != (void *)((int)param_1 + 0x88)) {
    operator_delete(*(void **)((int)param_1 + 0x80));
  }
  if (*(void **)((int)param_1 + 0x68) != (void *)((int)param_1 + 0x70)) {
    operator_delete(*(void **)((int)param_1 + 0x68));
  }
  if (*(void **)((int)param_1 + 0x50) != (void *)((int)param_1 + 0x58)) {
    operator_delete(*(void **)((int)param_1 + 0x50));
  }
  if (*(void **)((int)param_1 + 0x38) != (void *)((int)param_1 + 0x40)) {
    operator_delete(*(void **)((int)param_1 + 0x38));
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)((int)param_1 + 0x28)) {
    operator_delete(*(void **)((int)param_1 + 0x20));
  }
  if (*(void **)((int)param_1 + 8) != (void *)((int)param_1 + 0x10)) {
    operator_delete(*(void **)((int)param_1 + 8));
  }
  operator_delete(param_1);
  if (local_988 != local_980) {
    operator_delete(local_988);
  }
  if (local_9d0 != local_9c8) {
    operator_delete(local_9d0);
  }
  Json::Value::~Value(aVStack_9e8);
  return;
}
