// 功能：WifiManager：读取 PhoneType。
// 名称：readPhoneType
// 地址：0x144824
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::readPhoneType(int) */

undefined4 __thiscall CarbitECSDK::WifiManager::readPhoneType(WifiManager *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *__s;
  size_t sVar7;
  Value *this_00;
  WifiManager *__dest;
  undefined4 uVar8;
  uint __n;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 local_110;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  Value aVStack_f8 [28];
  WifiManager *local_dc;
  size_t local_d8;
  undefined4 local_d4 [4];
  void *local_c4 [5];
  undefined4 *local_b0;
  int local_a0;
  void *local_9c;
  int local_94;
  int local_8c;
  int *local_88;
  int local_84;
  int iStack_80;
  int *local_78;
  undefined1 *local_74;
  undefined1 auStack_6c [36];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  ecLog(1,1,"DEBUG","[WifiService]readPhoneType:begin");
  Json::Reader::Reader((Reader *)local_c4);
  Json::Value::Value(aVStack_f8,0);
  local_104 = 0;
  local_108 = 0;
  local_100 = 0;
  local_fc = 0;
  iVar5 = readFdExactly(this,param_1,(CmdBase *)&local_108,0x10);
  if (iVar5 != 0) {
    iVar5 = local_104;
    uVar8 = local_100;
    uVar13 = local_fc;
    ecLog(1,1,"DEBUG",
          "[WifiService]readPhoneType:recv cmd, type:%x, length:%u, magic:%u, reserve:%u",local_108,
          local_104,local_100,local_fc);
    iVar6 = checkCmdHeader(this,(CmdBase *)&local_108);
    if (iVar6 == 0) {
      local_110 = 0xfffffffe;
      goto LAB_0014493e;
    }
    uVar11 = local_104 - 0x10;
    if (uVar11 < 0x100001) {
      __n = local_104 - 0xf;
      __s = operator_new__(__n);
      memset(__s,0,__n);
      iVar5 = readFdExactly(this,param_1,__s,uVar11);
      if (iVar5 == 0) {
        local_110 = 0xfffffffd;
      }
      else {
        ecLog(1,1,"DEBUG","[WifiService]readPhoneType:recv data:%s",__s);
        local_dc = (WifiManager *)local_d4;
        sVar7 = strlen(__s);
        FUN_00144698((string *)&local_dc,__s,__s + sVar7);
        iVar5 = Json::Reader::parse((Reader *)local_c4,(string *)&local_dc,aVStack_f8,true);
        if (local_dc != (WifiManager *)local_d4) {
          operator_delete(local_dc);
        }
        if ((iVar5 != 0) && (iVar5 = Json::Value::isMember(aVStack_f8,"phoneType"), iVar5 != 0)) {
          this_00 = (Value *)Json::Value::operator[](aVStack_f8,"phoneType");
          iVar5 = Json::Value::isString(this_00);
          if (iVar5 != 0) {
            Json::Value::operator[](aVStack_f8,"phoneType");
            Json::Value::asString_abi_cxx11_();
            __dest = *(WifiManager **)(this + 0xc);
            if (local_dc == (WifiManager *)local_d4) {
              if (local_d8 != 0) {
                if (local_d8 == 1) {
                  *__dest = local_d4[0]._0_1_;
                  __dest = *(WifiManager **)(this + 0xc);
                }
                else {
                  memcpy(__dest,(WifiManager *)local_d4,local_d8);
                  __dest = *(WifiManager **)(this + 0xc);
                }
              }
              *(size_t *)(this + 0x10) = local_d8;
              __dest[local_d8] = (WifiManager)0x0;
            }
            else {
              *(WifiManager **)(this + 0xc) = local_dc;
              *(size_t *)(this + 0x10) = local_d8;
              if (__dest == this + 0x14) {
                *(undefined4 *)(this + 0x14) = local_d4[0];
              }
              else {
                uVar8 = *(undefined4 *)(this + 0x14);
                *(undefined4 *)(this + 0x14) = local_d4[0];
                if (__dest != (WifiManager *)0x0) {
                  local_dc = __dest;
                  local_d4[0] = uVar8;
                  goto LAB_00144a94;
                }
              }
              local_dc = (WifiManager *)local_d4;
            }
LAB_00144a94:
            local_d8 = 0;
            *local_dc = (WifiManager)0x0;
            if (local_dc != (WifiManager *)local_d4) {
              operator_delete(local_dc);
            }
            ecLog(1,1,"DEBUG","[WifiService]readPhoneType:phone type:%s end",
                  *(undefined4 *)(this + 0xc));
            local_110 = 0;
            goto LAB_0014491e;
          }
        }
        local_110 = 0xfffffffe;
      }
LAB_0014491e:
      operator_delete__(__s);
      goto LAB_0014493e;
    }
    ecLog(1,4,"ERROR","[WifiService]readPhoneType too larger length:%u",uVar11,iVar5,uVar8,uVar13);
  }
  local_110 = 0xfffffffd;
LAB_0014493e:
  Json::Value::~Value(aVStack_f8);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  piVar1 = local_88;
  piVar2 = local_78;
  piVar9 = local_88;
  piVar3 = local_78;
  piVar4 = local_88;
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
    piVar1 = local_88;
    piVar2 = local_78;
    piVar9 = local_88;
    piVar3 = local_78;
    piVar4 = local_88;
  }
  while( true ) {
    local_88 = piVar4;
    local_78 = piVar3;
    piVar3 = local_78;
    piVar4 = local_88;
    piVar9 = piVar9 + 1;
    if (local_78 <= piVar9) break;
    iVar6 = *piVar9;
    iVar5 = iVar6 + 0x1e0;
    local_88 = piVar1;
    local_78 = piVar2;
    do {
      if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
        operator_delete(*(void **)(iVar6 + 0xc));
      }
      iVar6 = iVar6 + 0x28;
      piVar1 = local_88;
      piVar2 = local_78;
    } while (iVar5 != iVar6);
  }
  bVar12 = local_88 == local_78;
  local_88 = piVar1;
  local_78 = piVar2;
  iVar5 = local_94;
  if (bVar12) {
    for (; iVar5 != local_84; iVar5 = iVar5 + 0x28) {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
    }
  }
  else {
    for (; iVar6 = iStack_80, iVar5 != local_8c; iVar5 = iVar5 + 0x28) {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
    }
    for (; local_84 != iVar6; iVar6 = iVar6 + 0x28) {
      if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
        operator_delete(*(void **)(iVar6 + 0xc));
      }
    }
  }
  if (local_9c != (void *)0x0) {
    if (local_88 < local_78 + 1) {
      do {
        piVar9 = local_88 + 1;
        operator_delete((void *)*local_88);
        local_88 = piVar9;
      } while (piVar9 < local_78 + 1);
    }
    operator_delete(local_9c);
  }
  if (local_c4[0] != (void *)0x0) {
    if (local_b0 < (undefined4 *)(local_a0 + 4)) {
      do {
        puVar10 = local_b0 + 1;
        operator_delete((void *)*local_b0);
        local_b0 = puVar10;
      } while (puVar10 < (undefined4 *)(local_a0 + 4));
    }
    operator_delete(local_c4[0]);
  }
  return local_110;
}
