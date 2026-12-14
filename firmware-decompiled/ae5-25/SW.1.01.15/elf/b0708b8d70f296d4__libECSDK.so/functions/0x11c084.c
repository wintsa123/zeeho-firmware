// 功能：实现 configSEParam：处理相关业务逻辑；调用 CarbitECSDK::ECContext::configSEParam、pthread_mutex_lock、std::__throw_system_error、Json::Reader::Reader、Json::Value::Value，操作全局量 LAB_0011c188，根据条件分支处理，包含循环遍历。
// 名称：configSEParam
// 地址：0x11c084
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::configSEParam(char const*, char const*) */

undefined4 __thiscall
CarbitECSDK::ECContext::configSEParam(ECContext *this,char *param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  Value *pVVar6;
  ECContext *__dest;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  Value aVStack_110 [24];
  Value aVStack_f8 [24];
  ECContext *local_e0;
  size_t local_dc;
  undefined4 local_d8 [5];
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

  iVar5 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  Json::Reader::Reader((Reader *)local_c4);
  Json::Value::Value(aVStack_110,0);
  iVar5 = Json::Reader::parse((Reader *)local_c4,(string *)(this + 0x2a20),aVStack_110,true);
  if (iVar5 == 0) {
    pVVar6 = (Value *)Json::Value::operator[](aVStack_110,param_1);
    Json::Value::Value((Value *)&local_e0,param_2);
    Json::Value::operator=(pVVar6,(Value *)&local_e0);
    Json::Value::~Value((Value *)&local_e0);
  }
  else {
    Json::Value::operator[](aVStack_110,param_1);
    Json::Value::asString_abi_cxx11_();
    iVar5 = std::__cxx11::string::compare((string *)&local_e0,param_2);
    if ((iVar5 != 0) || (local_dc == 0)) {
      pVVar6 = (Value *)Json::Value::operator[](aVStack_110,param_1);
      Json::Value::Value(aVStack_f8,param_2);
      Json::Value::operator=(pVVar6,aVStack_f8);
      Json::Value::~Value(aVStack_f8);
    }
    if (local_e0 != (ECContext *)local_d8) {
      operator_delete(local_e0);
    }
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
  __dest = *(ECContext **)(this + 0x2a20);
  if (local_e0 == (ECContext *)local_d8) {
    if (local_dc != 0) {
      if (local_dc == 1) {
        *__dest = local_d8[0]._0_1_;
        __dest = *(ECContext **)(this + 0x2a20);
      }
      else {
        memcpy(__dest,(ECContext *)local_d8,local_dc);
        __dest = *(ECContext **)(this + 0x2a20);
      }
    }
    *(size_t *)(this + 0x2a24) = local_dc;
    __dest[local_dc] = (ECContext)0x0;
  }
  else {
    if (__dest == this + 0x2a28) {
      *(ECContext **)(this + 0x2a20) = local_e0;
      *(size_t *)(this + 0x2a24) = local_dc;
      *(undefined4 *)(this + 0x2a28) = local_d8[0];
    }
    else {
      uVar7 = *(undefined4 *)(this + 0x2a28);
      *(ECContext **)(this + 0x2a20) = local_e0;
      *(size_t *)(this + 0x2a24) = local_dc;
      *(undefined4 *)(this + 0x2a28) = local_d8[0];
      if (__dest != (ECContext *)0x0) {
        local_e0 = __dest;
        local_d8[0] = uVar7;
        goto LAB_0011c188;
      }
    }
    local_e0 = (ECContext *)local_d8;
  }
LAB_0011c188:
  local_dc = 0;
  *local_e0 = (ECContext)0x0;
  if (local_e0 != (ECContext *)local_d8) {
    operator_delete(local_e0);
  }
  Json::Value::~Value(aVStack_110);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  piVar1 = local_88;
  piVar2 = local_78;
  piVar8 = local_88;
  piVar3 = local_78;
  piVar4 = local_88;
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
    piVar1 = local_88;
    piVar2 = local_78;
    piVar8 = local_88;
    piVar3 = local_78;
    piVar4 = local_88;
  }
  while( true ) {
    local_88 = piVar4;
    local_78 = piVar3;
    piVar3 = local_78;
    piVar4 = local_88;
    piVar8 = piVar8 + 1;
    if (local_78 <= piVar8) break;
    iVar5 = *piVar8;
    iVar10 = iVar5 + 0x1e0;
    local_88 = piVar1;
    local_78 = piVar2;
    do {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
      iVar5 = iVar5 + 0x28;
      piVar1 = local_88;
      piVar2 = local_78;
    } while (iVar10 != iVar5);
  }
  bVar11 = local_88 == local_78;
  local_88 = piVar1;
  local_78 = piVar2;
  iVar5 = local_94;
  if (bVar11) {
    for (; iVar5 != local_84; iVar5 = iVar5 + 0x28) {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
    }
  }
  else {
    for (; iVar10 = iStack_80, iVar5 != local_8c; iVar5 = iVar5 + 0x28) {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
    }
    for (; local_84 != iVar10; iVar10 = iVar10 + 0x28) {
      if (*(void **)(iVar10 + 0xc) != (void *)(iVar10 + 0x14)) {
        operator_delete(*(void **)(iVar10 + 0xc));
      }
    }
  }
  if (local_9c != (void *)0x0) {
    if (local_88 < local_78 + 1) {
      do {
        piVar8 = local_88 + 1;
        operator_delete((void *)*local_88);
        local_88 = piVar8;
      } while (piVar8 < local_78 + 1);
    }
    operator_delete(local_9c);
  }
  if (local_c4[0] != (void *)0x0) {
    if (local_b0 < (undefined4 *)(local_a0 + 4)) {
      do {
        puVar9 = local_b0 + 1;
        operator_delete((void *)*local_b0);
        local_b0 = puVar9;
      } while (puVar9 < (undefined4 *)(local_a0 + 4));
    }
    operator_delete(local_c4[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return 0;
}
