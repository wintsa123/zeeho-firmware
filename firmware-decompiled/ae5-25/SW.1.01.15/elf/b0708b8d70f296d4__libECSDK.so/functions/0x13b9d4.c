// 功能：OTAManager：创建 BinResults。
// 名称：createBinResults
// 地址：0x13b9d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::OTAManager::createBinResults() */

void __thiscall CarbitECSDK::OTAManager::createBinResults(OTAManager *this)

{
  OTAResult OVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  Value *pVVar5;
  OTAResult *__s;
  char *pcVar6;
  undefined4 uVar7;
  OTAManager *pOVar8;
  OTAManager *this_00;
  undefined4 *puVar9;
  OTAManager *pOVar10;
  int *piVar11;
  undefined8 uVar12;
  pthread_mutex_t *local_1d8;
  char local_1d4;
  Value aVStack_1d0 [24];
  undefined1 *local_1b8 [2];
  undefined1 auStack_1b0 [16];
  char *local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 *local_188 [2];
  undefined1 auStack_180 [16];
  undefined4 *local_170;
  int local_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int *local_158;
  int local_154;
  int local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *local_140;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  char acStack_128 [100];
  Reader aRStack_c4 [160];

  pOVar8 = this + 0x54;
  if (*(OTAManager **)(this + 0x54) != pOVar8) {
    local_1b8[0] = auStack_1b0;
    FUN_00135ad8(local_1b8,&DAT_002d0464,&DAT_002d0465);
    Json::Reader::Reader(aRStack_c4);
    Json::Value::Value(aVStack_1d0,0);
    local_1d8 = (pthread_mutex_t *)(this + 0x25c);
    local_1d4 = 0;
    iVar2 = pthread_mutex_lock(local_1d8);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    local_1d4 = '\x01';
    if (pOVar8 != *(OTAManager **)(this + 0x54)) {
      this_00 = *(OTAManager **)(this + 0x54);
      do {
        snprintf(acStack_128,100,"%d",*(int *)(this_00 + 0x24));
        std::operator+((string *)local_188,(string *)(this + 0x18));
        puVar3 = (undefined4 *)
                 std::__cxx11::string::_M_append
                           ((string *)local_188,*(char **)(this_00 + 0xc),*(uint *)(this_00 + 0x10))
        ;
        puVar9 = puVar3 + 2;
        if ((undefined4 *)*puVar3 == puVar9) {
          local_168 = *puVar9;
          uStack_164 = puVar3[3];
          uStack_160 = puVar3[4];
          uStack_15c = puVar3[5];
          local_170 = &local_168;
        }
        else {
          local_168 = puVar3[2];
          local_170 = (undefined4 *)*puVar3;
        }
        local_16c = puVar3[1];
        *(undefined1 *)(puVar3 + 2) = 0;
        *puVar3 = puVar9;
        puVar3[1] = 0;
        if (local_16c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar3 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_170,".",1);
        piVar11 = puVar3 + 2;
        local_158 = (int *)*puVar3;
        if (local_158 == piVar11) {
          local_150 = *piVar11;
          uStack_14c = puVar3[3];
          uStack_148 = puVar3[4];
          uStack_144 = puVar3[5];
          local_158 = &local_150;
        }
        else {
          local_150 = puVar3[2];
        }
        local_154 = puVar3[1];
        *puVar3 = piVar11;
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 2) = 0;
        sVar4 = strlen(acStack_128);
        if (0x7fffffffU - local_154 < sVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar3 = (undefined4 *)
                 std::__cxx11::string::_M_append((string *)&local_158,acStack_128,sVar4);
        puVar9 = puVar3 + 2;
        local_140 = (undefined4 *)*puVar3;
        if (local_140 == puVar9) {
          uStack_134 = puVar3[3];
          uStack_130 = puVar3[4];
          uStack_12c = puVar3[5];
          local_138 = *puVar9;
          local_140 = &local_138;
        }
        else {
          local_138 = puVar3[2];
        }
        local_13c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar3[1];
        *puVar3 = puVar9;
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 2) = 0;
        if (0x7fffffffU - (int)local_13c < 4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar3 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_140,".msg",4);
        pcVar6 = (char *)(puVar3 + 2);
        local_1a0 = (char *)*puVar3;
        if (local_1a0 == pcVar6) {
          local_198 = *(undefined4 *)pcVar6;
          uStack_190 = puVar3[4];
          uStack_194 = puVar3[3];
          uStack_18c = puVar3[5];
          local_1a0 = (char *)&local_198;
        }
        else {
          local_198 = puVar3[2];
        }
        local_19c = puVar3[1];
        *(undefined1 *)(puVar3 + 2) = 0;
        *puVar3 = pcVar6;
        puVar3[1] = 0;
        if (local_140 != &local_138) {
          operator_delete(local_140);
        }
        if (local_158 != &local_150) {
          operator_delete(local_158);
        }
        if (local_170 != &local_168) {
          operator_delete(local_170);
        }
        if (local_188[0] != auStack_180) {
          operator_delete(local_188[0]);
        }
        ABuffer::ABuffer((ABuffer *)&local_158,0);
        readFile(this,local_1a0,(ABuffer *)&local_158);
        Json::Value::clear(aVStack_1d0);
        local_140 = &local_138;
        FUN_00135ad8((string *)&local_140,local_150,(int)local_158 + local_150);
        iVar2 = Json::Reader::parse(aRStack_c4,(string *)&local_140,aVStack_1d0,true);
        if (local_140 != &local_138) {
          operator_delete(local_140);
        }
        if (iVar2 == 0) {
LAB_0013bc86:
          pOVar10 = *(OTAManager **)this_00;
          *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + -1;
          std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_00);
          if (*(_List_node_base **)(this_00 + 0x5c) != (_List_node_base *)(this_00 + 100)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x5c));
          }
          if (*(_List_node_base **)(this_00 + 0x44) != (_List_node_base *)(this_00 + 0x4c)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x44));
          }
          if (*(_List_node_base **)(this_00 + 0x2c) != (_List_node_base *)(this_00 + 0x34)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x2c));
          }
          if (*(_List_node_base **)(this_00 + 0xc) != (_List_node_base *)(this_00 + 0x14)) {
            operator_delete(*(_List_node_base **)(this_00 + 0xc));
          }
          operator_delete(this_00);
        }
        else {
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"sid");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vc");
          iVar2 = Json::Value::isInt(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vcDesc");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vcDetail");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vcTitle");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"md5Path");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"packagePath");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"iconPath");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"name");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"size");
          iVar2 = Json::Value::isUInt64(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"createTime");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"modifyTime");
          iVar2 = Json::Value::isString(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"isFullDist");
          iVar2 = Json::Value::isInt(pVVar5);
          if (iVar2 == 0) goto LAB_0013bc86;
          __s = operator_new(0x138);
          memset(__s,0,0x138);
          *(OTAResult **)(__s + 0xc) = __s + 0x14;
          *(OTAResult **)(__s + 0x7c) = __s + 0x84;
          *(OTAResult **)(__s + 0xe0) = __s + 0xe8;
          *(OTAResult **)(__s + 0x24) = __s + 0x2c;
          *(OTAResult **)(__s + 0x4c) = __s + 0x54;
          *(OTAResult **)(__s + 100) = __s + 0x6c;
          *(OTAResult **)(__s + 0x94) = __s + 0x9c;
          *(OTAResult **)(__s + 0xac) = __s + 0xb4;
          *(OTAResult **)(__s + 200) = __s + 0xd0;
          *(OTAResult **)(__s + 0xf8) = __s + 0x100;
          __s[0x14] = (OTAResult)0x0;
          __s[0x2c] = (OTAResult)0x0;
          __s[0x54] = (OTAResult)0x0;
          __s[0x6c] = (OTAResult)0x0;
          __s[0x84] = (OTAResult)0x0;
          __s[0x9c] = (OTAResult)0x0;
          __s[0xb4] = (OTAResult)0x0;
          __s[0xd0] = (OTAResult)0x0;
          __s[0xe8] = (OTAResult)0x0;
          __s[0x100] = (OTAResult)0x0;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"sid");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0xc),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vc");
          uVar7 = Json::Value::asUInt(pVVar5);
          *(undefined4 *)(__s + 0x48) = uVar7;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vcDesc");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0x4c),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vcDetail");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0x7c),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"vcTitle");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 100),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"md5Path");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0xe0),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"packagePath");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 200),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"iconPath");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0xf8),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"name");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0x24),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"size");
          uVar12 = Json::Value::asUInt64(pVVar5);
          *(undefined8 *)(__s + 0x40) = uVar12;
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"createTime");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0x94),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"modifyTime");
          pcVar6 = (char *)Json::Value::asCString(pVVar5);
          std::__cxx11::string::assign((string *)(__s + 0xac),pcVar6);
          pVVar5 = (Value *)Json::Value::operator[](aVStack_1d0,"isFullDist");
          OVar1 = (OTAResult)Json::Value::asInt(pVVar5);
          __s[0xc4] = OVar1;
          std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
                    ((__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2> *)
                     &local_140,__s);
          std::__cxx11::
          list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
                    ((list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                      *)(this + 0x250),
                     (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                      *)(this + 0x250),(string *)&local_140);
          if (local_13c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_13c);
          }
          pOVar10 = *(OTAManager **)this_00;
        }
        ABuffer::~ABuffer((ABuffer *)&local_158);
        if (local_1a0 != (char *)&local_198) {
          operator_delete(local_1a0);
        }
        this_00 = pOVar10;
      } while (pOVar10 != pOVar8);
    }
    ecLog(1,1,"DEBUG","[OTAManager]createBinResults: mBinResultList.size=%d",
          *(undefined4 *)(this + 600));
    if (local_1d4 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1d8);
    }
    Json::Value::~Value(aVStack_1d0);
    Json::Reader::~Reader(aRStack_c4);
    if (local_1b8[0] != auStack_1b0) {
      operator_delete(local_1b8[0]);
    }
  }
  return;
}
