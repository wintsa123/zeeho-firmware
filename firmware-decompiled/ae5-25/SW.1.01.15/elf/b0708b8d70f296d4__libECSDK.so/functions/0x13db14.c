// 功能：实现 resolveBatchCheckUpdateResponse：解析输入并执行相应处理流程；调用 CarbitECSDK::OTAManager::resolveBatchCheckUpdateResponse、Json::Reader::Reader、Json::Value::Value、ecLog、Json::Reader::parse，使用字符串 "INFO"，并访问全局量 LAB_0013df1a，根据条件分支处理。
// 名称：resolveBatchCheckUpdateResponse
// 地址：0x13db14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::OTAManager::resolveBatchCheckUpdateResponse(std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::resolveBatchCheckUpdateResponse(OTAManager *this,string *param_1)

{
  OTAManager *pOVar1;
  undefined1 uVar2;
  int iVar3;
  Value *pVVar4;
  int iVar5;
  Value *pVVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  int iVar10;
  void *pvVar11;
  OTAResult *pOVar12;
  undefined4 uVar13;
  char *pcVar14;
  OTAManager *pOVar15;
  string *psVar16;
  undefined8 uVar17;
  int local_35c;
  pthread_mutex_t *local_320;
  char local_31c;
  Value aVStack_318 [24];
  undefined1 *local_300 [2];
  undefined1 auStack_2f8 [16];
  OTAFile aOStack_2e8 [4];
  undefined1 *local_2e4;
  undefined4 local_2e0;
  undefined1 local_2dc [16];
  int local_2cc;
  undefined1 *local_2c4;
  undefined4 local_2c0;
  undefined1 local_2bc [16];
  undefined1 *local_2ac;
  undefined4 local_2a8;
  undefined1 local_2a4 [16];
  undefined1 *local_294;
  undefined4 local_290;
  undefined1 local_28c [16];
  OTAFile aOStack_27c [108];
  int local_210;
  string asStack_20c [24];
  undefined4 local_1f4;
  undefined4 local_1f0;
  string asStack_1ec [24];
  string asStack_1d4 [24];
  string asStack_1bc [24];
  int local_1a4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1a0 [6];
  undefined4 local_188;
  undefined4 local_184;
  string asStack_180 [24];
  string asStack_168 [24];
  string asStack_150 [24];
  int local_138;
  void *local_134;
  size_t local_130;
  undefined4 local_11c;
  undefined4 local_118;
  string asStack_114 [24];
  string asStack_fc [24];
  string asStack_e4 [24];
  Reader aRStack_cc [160];

  Json::Reader::Reader(aRStack_cc);
  Json::Value::Value(aVStack_318,0);
  ecLog(1,2,"INFO","[OTAManager]resolveBatchCheckUpdateResponse: begin");
  iVar3 = Json::Reader::parse(aRStack_cc,param_1,aVStack_318,true);
  if (iVar3 != 0) {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_318,"code");
    iVar3 = Json::Value::isInt(pVVar4);
    if (iVar3 != 0) {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_318,"code");
      iVar3 = Json::Value::asInt(pVVar4);
      if (iVar3 == 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_318,"context");
        iVar3 = Json::Value::isObject(pVVar4);
        if (iVar3 != 0) {
          pVVar4 = (Value *)Json::Value::operator[](aVStack_318,"context");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"data");
          iVar3 = Json::Value::isObject(pVVar4);
          if (iVar3 != 0) {
            pVVar4 = (Value *)Json::Value::operator[](aVStack_318,"context");
            pVVar4 = (Value *)Json::Value::operator[](pVVar4,"data");
            pVVar4 = (Value *)Json::Value::operator[](pVVar4,"hasUpdateItems");
            iVar3 = Json::Value::isArray(pVVar4);
            if (iVar3 != 0) {
              pVVar4 = (Value *)Json::Value::operator[](aVStack_318,"context");
              pVVar4 = (Value *)Json::Value::operator[](pVVar4,"data");
              pVVar4 = (Value *)Json::Value::operator[](pVVar4,"hasUpdateItems");
              iVar3 = Json::Value::size(pVVar4);
              local_320 = (pthread_mutex_t *)(this + 0xd8);
              local_31c = 0;
              iVar5 = pthread_mutex_lock(local_320);
              if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_system_error(iVar5);
              }
              local_31c = '\x01';
              if (iVar3 < 1) {
                local_35c = 0;
              }
              else {
                iVar5 = 0;
                local_35c = 0;
                do {
                  pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                  pVVar6 = (Value *)Json::Value::operator[](pVVar6,"softwareId");
                  iVar7 = Json::Value::isString(pVVar6);
                  if (iVar7 != 0) {
                    pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                    pVVar6 = (Value *)Json::Value::operator[](pVVar6,"name");
                    iVar7 = Json::Value::isString(pVVar6);
                    if (iVar7 != 0) {
                      pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                      pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgSize");
                      iVar7 = Json::Value::isInt(pVVar6);
                      if (iVar7 != 0) {
                        pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                        pVVar6 = (Value *)Json::Value::operator[](pVVar6,"versionCode");
                        iVar7 = Json::Value::isInt(pVVar6);
                        if (iVar7 != 0) {
                          pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                          pVVar6 = (Value *)Json::Value::operator[](pVVar6,"isFullDist");
                          iVar7 = Json::Value::isInt(pVVar6);
                          if (iVar7 != 0) {
                            pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                            pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgPath");
                            iVar7 = Json::Value::isString(pVVar6);
                            if (iVar7 != 0) {
                              pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                              pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgMd5");
                              iVar7 = Json::Value::isString(pVVar6);
                              if (iVar7 != 0) {
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"softwareId");
                                pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                pcVar14 = (char *)0xffffffff;
                                local_300[0] = auStack_2f8;
                                if (pcVar8 != (char *)0x0) {
                                  sVar9 = strlen(pcVar8);
                                  pcVar14 = pcVar8 + sVar9;
                                }
                                FUN_00135ad8((string *)local_300,pcVar8,pcVar14);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"versionCode");
                                iVar7 = Json::Value::asInt(pVVar6);
                                local_2e4 = local_2dc;
                                local_2c4 = local_2bc;
                                local_2ac = local_2a4;
                                local_294 = local_28c;
                                local_2e0 = 0;
                                local_2dc[0] = 0;
                                local_2c0 = 0;
                                local_2bc[0] = 0;
                                local_2a8 = 0;
                                local_2a4[0] = 0;
                                local_290 = 0;
                                local_28c[0] = 0;
                                std::__cxx11::string::_M_assign
                                          ((string *)&local_2e4,(string *)local_300);
                                pOVar1 = this + 0x54;
                                pOVar15 = *(OTAManager **)pOVar1;
                                local_2cc = iVar7;
                                OTAFile::OTAFile(aOStack_27c,aOStack_2e8);
                                OTAFile::OTAFile((OTAFile *)&local_210,aOStack_27c);
                                local_138 = local_210;
                                std::__cxx11::string::string((string *)&local_134,asStack_20c);
                                local_11c = local_1f4;
                                local_118 = local_1f0;
                                std::__cxx11::string::string(asStack_114,asStack_1ec);
                                std::__cxx11::string::string(asStack_fc,asStack_1d4);
                                std::__cxx11::string::string(asStack_e4,asStack_1bc);
                                local_1a4 = local_138;
                                std::__cxx11::string::string
                                          ((string *)local_1a0,(string *)&local_134);
                                local_188 = local_11c;
                                local_184 = local_118;
                                std::__cxx11::string::string(asStack_180,asStack_114);
                                std::__cxx11::string::string(asStack_168,asStack_fc);
                                std::__cxx11::string::string(asStack_150,asStack_e4);
                                OTAFile::~OTAFile((OTAFile *)&local_138);
                                OTAFile::OTAFile((OTAFile *)&local_138,(OTAFile *)&local_1a4);
                                sVar9 = local_130;
                                pvVar11 = local_134;
                                if (pOVar1 != pOVar15) {
                                  do {
                                    if ((sVar9 == *(size_t *)(pOVar15 + 0x10)) &&
                                       ((sVar9 == 0 ||
                                        (iVar10 = memcmp(pvVar11,*(void **)(pOVar15 + 0xc),sVar9),
                                        iVar10 == 0)))) {
                                      OTAFile::~OTAFile((OTAFile *)&local_138);
                                      OTAFile::~OTAFile((OTAFile *)&local_1a4);
                                      OTAFile::~OTAFile((OTAFile *)&local_210);
                                      OTAFile::~OTAFile(aOStack_27c);
                                      if (*(int *)(pOVar15 + 0x24) < iVar7) goto LAB_0013df1a;
                                      ecLog(1,1,"DEBUG",
                                            "[OTAManager]resolveBatchCheckUpdateResponse: bin vc=%d, it\'s higher than %d"
                                            ,*(int *)(pOVar15 + 0x24),iVar7);
                                      goto LAB_0013e23a;
                                    }
                                    pOVar15 = *(OTAManager **)pOVar15;
                                  } while (pOVar1 != pOVar15);
                                }
                                OTAFile::~OTAFile((OTAFile *)&local_138);
                                OTAFile::~OTAFile((OTAFile *)&local_1a4);
                                OTAFile::~OTAFile((OTAFile *)&local_210);
                                OTAFile::~OTAFile(aOStack_27c);
LAB_0013df1a:
                                pvVar11 = operator_new(0x138);
                                pOVar12 = memset(pvVar11,0,0x138);
                                *(OTAResult **)(pOVar12 + 0xc) = pOVar12 + 0x14;
                                *(OTAResult **)(pOVar12 + 0x24) = pOVar12 + 0x2c;
                                *(OTAResult **)(pOVar12 + 100) = pOVar12 + 0x6c;
                                *(OTAResult **)(pOVar12 + 0x4c) = pOVar12 + 0x54;
                                *(OTAResult **)(pOVar12 + 0x7c) = pOVar12 + 0x84;
                                *(OTAResult **)(pOVar12 + 0x94) = pOVar12 + 0x9c;
                                *(OTAResult **)(pOVar12 + 200) = pOVar12 + 0xd0;
                                *(OTAResult **)(pOVar12 + 0xac) = pOVar12 + 0xb4;
                                *(OTAResult **)(pOVar12 + 0xe0) = pOVar12 + 0xe8;
                                *(OTAResult **)(pOVar12 + 0xf8) = pOVar12 + 0x100;
                                pOVar12[0x14] = (OTAResult)0x0;
                                pOVar12[0x2c] = (OTAResult)0x0;
                                pOVar12[0x54] = (OTAResult)0x0;
                                pOVar12[0x6c] = (OTAResult)0x0;
                                pOVar12[0x84] = (OTAResult)0x0;
                                pOVar12[0x9c] = (OTAResult)0x0;
                                pOVar12[0xb4] = (OTAResult)0x0;
                                pOVar12[0xd0] = (OTAResult)0x0;
                                pOVar12[0xe8] = (OTAResult)0x0;
                                pOVar12[0x100] = (OTAResult)0x0;
                                std::
                                __shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>
                                ::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
                                          ((__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>
                                            *)&local_1a4,pOVar12);
                                *(undefined4 *)(local_1a4 + 8) = 0;
                                psVar16 = (string *)(local_1a4 + 0xc);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"softwareId");
                                pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                psVar16 = (string *)(local_1a4 + 0x24);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"name");
                                pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgSize");
                                uVar17 = Json::Value::asInt64(pVVar6);
                                *(undefined8 *)(local_1a4 + 0x40) = uVar17;
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"versionCode");
                                uVar13 = Json::Value::asInt(pVVar6);
                                *(undefined4 *)(local_1a4 + 0x48) = uVar13;
                                psVar16 = (string *)(local_1a4 + 100);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgTitle");
                                iVar7 = Json::Value::isString(pVVar6);
                                if (iVar7 == 0) {
                                  pcVar8 = "";
                                }
                                else {
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgTitle");
                                  pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                }
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                psVar16 = (string *)(local_1a4 + 0x4c);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"versionCodeDesc");
                                iVar7 = Json::Value::isString(pVVar6);
                                if (iVar7 == 0) {
                                  pcVar8 = "";
                                }
                                else {
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                  pVVar6 = (Value *)Json::Value::operator[]
                                                              (pVVar6,"versionCodeDesc");
                                  pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                }
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                psVar16 = (string *)(local_1a4 + 0x7c);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"detail");
                                iVar7 = Json::Value::isString(pVVar6);
                                if (iVar7 == 0) {
                                  pcVar8 = "";
                                }
                                else {
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar6,"detail");
                                  pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                }
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                psVar16 = (string *)(local_1a4 + 0x94);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"createTime");
                                iVar7 = Json::Value::isString(pVVar6);
                                if (iVar7 == 0) {
                                  pcVar8 = "";
                                }
                                else {
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar6,"createTime");
                                  pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                }
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                psVar16 = (string *)(local_1a4 + 0xac);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"modifyTime");
                                iVar7 = Json::Value::isString(pVVar6);
                                if (iVar7 == 0) {
                                  pcVar8 = "";
                                }
                                else {
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar6,"modifyTime");
                                  pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                }
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"isFullDist");
                                uVar2 = Json::Value::asInt(pVVar6);
                                *(undefined1 *)(local_1a4 + 0xc4) = uVar2;
                                psVar16 = (string *)(local_1a4 + 200);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgPath");
                                pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                psVar16 = (string *)(local_1a4 + 0xe0);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"pkgMd5");
                                pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                psVar16 = (string *)(local_1a4 + 0xf8);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                pVVar6 = (Value *)Json::Value::operator[](pVVar6,"icon");
                                iVar7 = Json::Value::isString(pVVar6);
                                if (iVar7 == 0) {
                                  pcVar8 = "";
                                }
                                else {
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar4,iVar5);
                                  pVVar6 = (Value *)Json::Value::operator[](pVVar6,"icon");
                                  pcVar8 = (char *)Json::Value::asCString(pVVar6);
                                }
                                std::__cxx11::string::assign(psVar16,pcVar8);
                                *(undefined1 *)(local_1a4 + 0x12d) = 0;
                                *(undefined4 *)(local_1a4 + 0x114) = 0xffffffff;
                                *(undefined4 *)(local_1a4 + 0x118) = 0xffffffff;
                                *(undefined4 *)(local_1a4 + 0x110) = 0;
                                *(undefined1 *)(local_1a4 + 300) = 1;
                                std::__cxx11::
                                list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                ::
                                _M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
                                          ((list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                            *)(this + 0xcc),
                                           (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                            *)(this + 0xcc),(OTAFile *)&local_1a4);
                                local_35c = local_35c + 1;
                                if (local_1a0[0] !=
                                    (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                                            (local_1a0[0]);
                                }
LAB_0013e23a:
                                OTAFile::~OTAFile(aOStack_2e8);
                                if (local_300[0] != auStack_2f8) {
                                  operator_delete(local_300[0]);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar3 != iVar5);
              }
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_320);
              uVar13 = 0;
              if (local_31c != '\0') {
                std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_320);
              }
              goto LAB_0013e262;
            }
          }
        }
      }
    }
  }
  uVar13 = 0xfffffffd;
  local_35c = 0;
LAB_0013e262:
  ecLog(1,2,"INFO","[OTAManager]resolveBatchCheckUpdateResponse: end, validCnt=%d",local_35c);
  postOTANotify(this,0);
  Json::Value::~Value(aVStack_318);
  Json::Reader::~Reader(aRStack_cc);
  return uVar13;
}
