// 功能：OTAManager：添加 OTAResult。
// 名称：addOTAResult
// 地址：0x13cee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::addOTAResult(void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::OTAManager::addOTAResult(OTAManager *this,void *param_1,uint param_2)

{
  OTAResult OVar1;
  int iVar2;
  Value *pVVar3;
  int iVar4;
  int iVar5;
  Value *pVVar6;
  int iVar7;
  OTAResult *pOVar8;
  char *pcVar9;
  list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *plVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  int local_164;
  uint local_160;
  int local_158;
  pthread_mutex_t *local_148;
  char local_144;
  Value aVStack_140 [24];
  Value aVStack_128 [24];
  Value aVStack_110 [24];
  __shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2> a_Stack_f8 [4];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_f4;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  Json::Reader::Reader(aRStack_c4);
  Json::Value::Value(aVStack_140,0);
  Json::Value::Value(aVStack_128,0);
  Json::Value::Value(aVStack_110,0);
  local_dc[0] = auStack_d4;
  FUN_00135ad8((string *)local_dc,param_1,(int)param_1 + param_2);
  ecLog(1,2,"INFO","[OTAManager]addOTAResult: begin");
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)local_dc,aVStack_140,true);
  if (iVar2 == 0) {
    iVar2 = 0;
    iVar4 = 0;
    local_160 = 0;
    goto LAB_0013cfc6;
  }
  pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"code");
  iVar2 = Json::Value::isInt(pVVar3);
  if (iVar2 == 0) {
    local_160 = 0;
  }
  else {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"code");
    local_160 = Json::Value::asInt(pVVar3);
    local_160 = local_160 & (int)local_160 >> 0x1f;
  }
  pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"cnt");
  iVar2 = Json::Value::isInt(pVVar3);
  if (iVar2 == 0) {
LAB_0013cfa0:
    iVar2 = 0;
  }
  else {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"data");
    iVar2 = Json::Value::isArray(pVVar3);
    if (iVar2 == 0) goto LAB_0013cfa0;
    pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"cnt");
    iVar2 = Json::Value::asInt(pVVar3);
    if (iVar2 < 1) goto LAB_0013cfa0;
    pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"data");
    iVar4 = Json::Value::size(pVVar3);
    if (iVar2 != iVar4) goto LAB_0013cfa0;
    pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"data");
    Json::Value::Value((Value *)a_Stack_f8,pVVar3);
    Json::Value::operator=(aVStack_128,(Value *)a_Stack_f8);
    Json::Value::~Value((Value *)a_Stack_f8);
  }
  pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"remote");
  iVar4 = Json::Value::isObject(pVVar3);
  if (iVar4 != 0) {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"remote");
    pVVar3 = (Value *)Json::Value::operator[](pVVar3,"cnt");
    iVar4 = Json::Value::isInt(pVVar3);
    if (iVar4 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"remote");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,"data");
      iVar4 = Json::Value::isArray(pVVar3);
      if (iVar4 != 0) {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"remote");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"cnt");
        iVar4 = Json::Value::asInt(pVVar3);
        if (0 < iVar4) {
          pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"remote");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"data");
          iVar5 = Json::Value::size(pVVar3);
          if (iVar4 == iVar5) {
            pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"remote");
            pVVar3 = (Value *)Json::Value::operator[](pVVar3,"data");
            Json::Value::Value((Value *)a_Stack_f8,pVVar3);
            Json::Value::operator=(aVStack_110,(Value *)a_Stack_f8);
            Json::Value::~Value((Value *)a_Stack_f8);
            goto LAB_0013cfc6;
          }
        }
      }
    }
  }
  iVar4 = 0;
LAB_0013cfc6:
  local_148 = (pthread_mutex_t *)(this + 0xd8);
  local_144 = 0;
  iVar5 = pthread_mutex_lock(local_148);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  uVar11 = *(undefined4 *)(this + 0xd4);
  local_144 = '\x01';
  iVar5 = iVar2;
  iVar14 = iVar4;
  ecLog(1,2,"INFO","[OTAManager]addOTAResult: mOTAResultList.size=%d, cnt=%d, remoteCnt=%d",uVar11,
        iVar2,iVar4);
  plVar10 = (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
             *)(this + 0xcc);
  if (plVar10 ==
      *(list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0xcc)) {
    if (iVar2 == 0) {
      local_158 = 0;
    }
    else {
      iVar12 = 0;
      local_158 = 0;
      do {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_128,iVar12);
        pVVar6 = (Value *)Json::Value::operator[](pVVar3,"sid");
        iVar7 = Json::Value::isString(pVVar6);
        if (iVar7 == 0) {
LAB_0013d0a8:
          ecLog(1,4,"ERROR","[OTAManager]addOTAResult:to phone, missing some keys in %d json object"
                ,iVar12);
        }
        else {
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vc");
          iVar7 = Json::Value::isInt(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDesc");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcTitle");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDetail");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
          iVar7 = Json::Value::isInt(pVVar6);
          if (iVar7 == 0) {
            pVVar6 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
            iVar7 = Json::Value::isBool(pVVar6);
            if (iVar7 == 0) goto LAB_0013d0a8;
          }
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"name");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"icon");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"size");
          iVar7 = Json::Value::isInt(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"package");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"md5");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) goto LAB_0013d0a8;
          pOVar8 = operator_new(0x138);
          memset(pOVar8,0,0x138);
          *(OTAResult **)(pOVar8 + 0xc) = pOVar8 + 0x14;
          *(OTAResult **)(pOVar8 + 0x24) = pOVar8 + 0x2c;
          *(OTAResult **)(pOVar8 + 0x4c) = pOVar8 + 0x54;
          *(OTAResult **)(pOVar8 + 100) = pOVar8 + 0x6c;
          *(OTAResult **)(pOVar8 + 0x7c) = pOVar8 + 0x84;
          *(OTAResult **)(pOVar8 + 0x94) = pOVar8 + 0x9c;
          *(OTAResult **)(pOVar8 + 200) = pOVar8 + 0xd0;
          *(OTAResult **)(pOVar8 + 0xe0) = pOVar8 + 0xe8;
          *(OTAResult **)(pOVar8 + 0xac) = pOVar8 + 0xb4;
          *(OTAResult **)(pOVar8 + 0xf8) = pOVar8 + 0x100;
          pOVar8[0x14] = (OTAResult)0x0;
          pOVar8[0x2c] = (OTAResult)0x0;
          pOVar8[0x54] = (OTAResult)0x0;
          pOVar8[0x6c] = (OTAResult)0x0;
          pOVar8[0x84] = (OTAResult)0x0;
          pOVar8[0x9c] = (OTAResult)0x0;
          pOVar8[0xb4] = (OTAResult)0x0;
          pOVar8[0xd0] = (OTAResult)0x0;
          pOVar8[0xe8] = (OTAResult)0x0;
          pOVar8[0x100] = (OTAResult)0x0;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"sid");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0xc),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"name");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0x24),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"size");
          uVar13 = Json::Value::asInt64(pVVar6);
          *(undefined8 *)(pOVar8 + 0x40) = uVar13;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vc");
          uVar11 = Json::Value::asInt(pVVar6);
          *(undefined4 *)(pOVar8 + 0x48) = uVar11;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcTitle");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 100),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDesc");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0x4c),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDetail");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0x7c),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"createTime");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) {
            pcVar9 = "";
          }
          else {
            pVVar6 = (Value *)Json::Value::operator[](pVVar3,"createTime");
            pcVar9 = (char *)Json::Value::asCString(pVVar6);
          }
          std::__cxx11::string::assign((string *)(pOVar8 + 0x94),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
          iVar7 = Json::Value::isString(pVVar6);
          if (iVar7 == 0) {
            pcVar9 = "";
          }
          else {
            pVVar6 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
            pcVar9 = (char *)Json::Value::asCString(pVVar6);
          }
          std::__cxx11::string::assign((string *)(pOVar8 + 0xac),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
          OVar1 = (OTAResult)Json::Value::asInt(pVVar6);
          pOVar8[0xc4] = OVar1;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"package");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 200),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"md5");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0xe0),pcVar9);
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"icon");
          pcVar9 = (char *)Json::Value::asCString(pVVar3);
          std::__cxx11::string::assign((string *)(pOVar8 + 0xf8),pcVar9);
          local_158 = local_158 + 1;
          *(undefined4 *)(pOVar8 + 0x110) = 0;
          *(undefined4 *)(pOVar8 + 0x114) = 0xffffffff;
          *(undefined4 *)(pOVar8 + 0x118) = 0xffffffff;
          pOVar8[300] = (OTAResult)0x0;
          pOVar8[0x12d] = (OTAResult)0x0;
          std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>(a_Stack_f8,pOVar8);
          std::__cxx11::
          list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
                    (plVar10,plVar10,a_Stack_f8);
          if (local_f4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_f4);
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar2);
    }
    if (iVar4 == 0) {
      local_164 = 0;
    }
    else {
      iVar2 = 0;
      local_164 = 0;
      do {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,iVar2);
        pVVar6 = (Value *)Json::Value::operator[](pVVar3,"sid");
        iVar12 = Json::Value::isString(pVVar6);
        if (iVar12 == 0) {
LAB_0013d45a:
          ecLog(1,4,"ERROR",
                "[OTAManager]addOTAResult:to remote, missing some keys in %d json object",iVar2);
        }
        else {
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vc");
          iVar12 = Json::Value::isInt(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDesc");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcTitle");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDetail");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
          iVar12 = Json::Value::isInt(pVVar6);
          if (iVar12 == 0) {
            pVVar6 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
            iVar12 = Json::Value::isBool(pVVar6);
            if (iVar12 == 0) goto LAB_0013d45a;
          }
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"name");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"icon");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"size");
          iVar12 = Json::Value::isInt(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"package");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"md5");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) goto LAB_0013d45a;
          pOVar8 = operator_new(0x138);
          memset(pOVar8,0,0x138);
          *(OTAResult **)(pOVar8 + 0xc) = pOVar8 + 0x14;
          *(OTAResult **)(pOVar8 + 0x24) = pOVar8 + 0x2c;
          *(OTAResult **)(pOVar8 + 0x4c) = pOVar8 + 0x54;
          *(OTAResult **)(pOVar8 + 100) = pOVar8 + 0x6c;
          *(OTAResult **)(pOVar8 + 0x7c) = pOVar8 + 0x84;
          *(OTAResult **)(pOVar8 + 0x94) = pOVar8 + 0x9c;
          *(OTAResult **)(pOVar8 + 200) = pOVar8 + 0xd0;
          *(OTAResult **)(pOVar8 + 0xe0) = pOVar8 + 0xe8;
          *(OTAResult **)(pOVar8 + 0xac) = pOVar8 + 0xb4;
          *(OTAResult **)(pOVar8 + 0xf8) = pOVar8 + 0x100;
          pOVar8[0x14] = (OTAResult)0x0;
          pOVar8[0x2c] = (OTAResult)0x0;
          pOVar8[0x54] = (OTAResult)0x0;
          pOVar8[0x6c] = (OTAResult)0x0;
          pOVar8[0x84] = (OTAResult)0x0;
          pOVar8[0x9c] = (OTAResult)0x0;
          pOVar8[0xb4] = (OTAResult)0x0;
          pOVar8[0xd0] = (OTAResult)0x0;
          pOVar8[0xe8] = (OTAResult)0x0;
          pOVar8[0x100] = (OTAResult)0x0;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"sid");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0xc),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"name");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0x24),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"size");
          uVar13 = Json::Value::asInt64(pVVar6);
          *(undefined8 *)(pOVar8 + 0x40) = uVar13;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vc");
          uVar11 = Json::Value::asInt(pVVar6);
          *(undefined4 *)(pOVar8 + 0x48) = uVar11;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcTitle");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 100),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDesc");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0x4c),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"vcDetail");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0x7c),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"createTime");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) {
            pcVar9 = "";
          }
          else {
            pVVar6 = (Value *)Json::Value::operator[](pVVar3,"createTime");
            pcVar9 = (char *)Json::Value::asCString(pVVar6);
          }
          std::__cxx11::string::assign((string *)(pOVar8 + 0x94),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
          iVar12 = Json::Value::isString(pVVar6);
          if (iVar12 == 0) {
            pcVar9 = "";
          }
          else {
            pVVar6 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
            pcVar9 = (char *)Json::Value::asCString(pVVar6);
          }
          std::__cxx11::string::assign((string *)(pOVar8 + 0xac),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
          OVar1 = (OTAResult)Json::Value::asInt(pVVar6);
          pOVar8[0xc4] = OVar1;
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"package");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 200),pcVar9);
          pVVar6 = (Value *)Json::Value::operator[](pVVar3,"md5");
          pcVar9 = (char *)Json::Value::asCString(pVVar6);
          std::__cxx11::string::assign((string *)(pOVar8 + 0xe0),pcVar9);
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"icon");
          pcVar9 = (char *)Json::Value::asCString(pVVar3);
          std::__cxx11::string::assign((string *)(pOVar8 + 0xf8),pcVar9);
          local_164 = local_164 + 1;
          *(undefined4 *)(pOVar8 + 0x114) = 0xffffffff;
          *(undefined4 *)(pOVar8 + 0x110) = 0;
          *(undefined4 *)(pOVar8 + 0x118) = 0xffffffff;
          pOVar8[300] = (OTAResult)0x0;
          pOVar8[0x12d] = (OTAResult)0x1;
          std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>(a_Stack_f8,pOVar8);
          std::__cxx11::
          list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
                    (plVar10,plVar10,a_Stack_f8);
          if (local_f4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_f4);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar4);
    }
    ecLog(1,2,"INFO","[OTAManager]addOTAResult: mOTAResultList.size=%d",*(undefined4 *)(this + 0xd4)
          ,iVar5,iVar14);
    ecLog(1,2,"INFO","[OTAManager]addOTAResult: validCnt=%d, validRemoteCnt=%d",local_158,local_164)
    ;
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_148);
    postOTANotify(this,local_160);
    ecLog(1,2,"INFO","[OTAManager]addOTAResult: end");
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]addOTAResult: repeat recv results",uVar11,iVar5,iVar14);
  }
  if (local_144 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_148);
  }
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  Json::Value::~Value(aVStack_110);
  Json::Value::~Value(aVStack_128);
  Json::Value::~Value(aVStack_140);
  Json::Reader::~Reader(aRStack_c4);
  return 0;
}
