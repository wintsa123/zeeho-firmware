// 功能：OTAManager：添加 ToFileList。
// 名称：addToFileList
// 地址：0x138a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::addToFileList(char const*, char const*) */

void __thiscall CarbitECSDK::OTAManager::addToFileList(OTAManager *this,char *param_1,char *param_2)

{
  OTAFile *pOVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  _List_node_base *this_00;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int local_2f4;
  undefined4 local_2f0;
  int local_2ec;
  undefined1 *local_2e8;
  size_t sStack_2e4;
  undefined1 auStack_2e0 [16];
  int local_2d0;
  undefined4 uStack_2cc;
  undefined1 *local_2c8 [2];
  undefined1 auStack_2c0 [16];
  char *local_2b0 [2];
  char acStack_2a8 [16];
  undefined1 *local_298;
  undefined4 uStack_294;
  undefined1 local_290 [16];
  char acStack_280 [300];
  char acStack_154 [304];

  if (param_1 == (char *)0x0) {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  memset(acStack_280,0,300);
  memset(acStack_154,0,300);
  iVar6 = 0;
  local_2f4 = 0;
  local_2f0 = 0;
  pcVar5 = "%[^.]%*[.]%d.%s";
  puVar7 = sRegexs;
  do {
    iVar3 = sscanf(param_1,pcVar5,acStack_280,&local_2f4,acStack_154);
    bVar2 = *(int *)((int)puVar7 + 0xc) == iVar3;
    puVar8 = (undefined4 *)puVar7;
    while( true ) {
      if ((bVar2) && (iVar3 = strcmp(acStack_154,(char *)puVar8[1]), iVar3 == 0)) {
        local_2e8 = auStack_2e0;
        local_2ec = iVar6;
        sVar4 = strlen(acStack_280);
        FUN_00135ad8(&local_2e8,acStack_280,acStack_280 + sVar4);
        local_2d0 = local_2f4;
        uStack_2cc = local_2f0;
        local_2c8[0] = auStack_2c0;
        sVar4 = strlen(param_1);
        FUN_00135ad8(local_2c8,param_1,param_1 + sVar4);
        local_2b0[0] = acStack_2a8;
        pcVar5 = (char *)0xffffffff;
        if (param_2 != (char *)0x0) {
          sVar4 = strlen(param_2);
          pcVar5 = param_2 + sVar4;
        }
        FUN_00135ad8(local_2b0,param_2,pcVar5);
        puVar7 = local_2e8;
        local_298 = local_290;
        uStack_294 = 0;
        local_290[0] = 0;
        switch(iVar6) {
        case 0:
          pOVar1 = (OTAFile *)(this + 0x48);
          this_00 = *(_List_node_base **)pOVar1;
          goto joined_r0x00138b08;
        case 1:
          std::__cxx11::
          list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
          push_back((OTAFile *)(this + 0x54));
          break;
        case 2:
          std::__cxx11::
          list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
          push_back((OTAFile *)(this + 0x60));
          break;
        case 3:
          std::__cxx11::
          list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
          push_back((OTAFile *)(this + 0x6c));
          break;
        case 4:
          std::__cxx11::
          list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
          push_back((OTAFile *)(this + 0x78));
          break;
        case 5:
          std::__cxx11::
          list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
          push_back((OTAFile *)(this + 0x84));
          break;
        default:
          break;
        }
        goto switchD_00138c1a_default;
      }
      puVar7 = (undefined1 *)(puVar8 + 4);
      pcVar5 = *(char **)puVar7;
      if (pcVar5 == (char *)0x0) {
        return;
      }
      iVar6 = puVar8[6];
      if (iVar6 != 3) break;
      iVar3 = sscanf(param_1,pcVar5,acStack_280,&local_2f4,&local_2f0,acStack_154);
      bVar2 = puVar8[7] == iVar3;
      puVar8 = (undefined4 *)puVar7;
    }
  } while( true );
joined_r0x00138b08:
  if (this_00 == (_List_node_base *)pOVar1) {
LAB_00138b8a:
    std::__cxx11::
    list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
    push_back(pOVar1);
switchD_00138c1a_default:
    OTAFile::~OTAFile((OTAFile *)&local_2ec);
    return;
  }
  if ((*(size_t *)(this_00 + 0x10) == sStack_2e4) &&
     ((sStack_2e4 == 0 || (iVar6 = memcmp(*(void **)(this_00 + 0xc),puVar7,sStack_2e4), iVar6 == 0))
     )) {
    if (local_2d0 <= *(int *)(this_00 + 0x24)) {
      remove(local_2b0[0]);
      goto switchD_00138c1a_default;
    }
    remove(*(char **)(this_00 + 0x44));
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
    std::__detail::_List_node_base::_M_unhook(this_00);
    if (*(_List_node_base **)(this_00 + 0x5c) != this_00 + 100) {
      operator_delete(*(_List_node_base **)(this_00 + 0x5c));
    }
    if (*(_List_node_base **)(this_00 + 0x44) != this_00 + 0x4c) {
      operator_delete(*(_List_node_base **)(this_00 + 0x44));
    }
    if (*(_List_node_base **)(this_00 + 0x2c) != this_00 + 0x34) {
      operator_delete(*(_List_node_base **)(this_00 + 0x2c));
    }
    if (*(_List_node_base **)(this_00 + 0xc) != this_00 + 0x14) {
      operator_delete(*(_List_node_base **)(this_00 + 0xc));
    }
    operator_delete(this_00);
    goto LAB_00138b8a;
  }
  this_00 = *(_List_node_base **)this_00;
  goto joined_r0x00138b08;
}
