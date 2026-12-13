// 功能：OTAManager：检查 Config。
// 名称：checkConfig
// 地址：0x1372f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::checkConfig(char const*, char const*) */

undefined4 __thiscall
CarbitECSDK::OTAManager::checkConfig(OTAManager *this,char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  OTAManager *pOVar4;
  undefined4 uVar5;
  undefined1 *local_f8;
  int local_f4;
  undefined1 auStack_f0 [16];
  OTAManager *local_e0;
  size_t local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  stat sStack_c8;
  stat sStack_70;

  if (((param_2 == (char *)0x0 || param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (*param_2 == '\0')) {
    ecLog(1,4,"ERROR","[OTAManager]checkConfig: otaConfigPath or otaPackagePath is invalid");
    return 0xfffffffe;
  }
  iVar1 = __xstat(3,param_1,&sStack_c8);
  if ((iVar1 != 0) || (iVar1 = __xstat(3,param_2,&sStack_70), iVar1 != 0)) {
    ecLog(1,4,"ERROR","[OTAManager]checkOTAUpdate: configPath=%s or packagePath=%s doesn\'t existed"
          ,param_1,param_2);
    return 0xfffffffe;
  }
  if ((-1 < (int)(sStack_c8.st_mode << 0x11)) || (-1 < (int)(sStack_70.st_mode << 0x11))) {
    ecLog(1,4,"ERROR",
          "[OTAManager]checkOTAUpdate: configPath=%s or packagePath=%s is not a directory",param_1,
          param_2);
    return 0xfffffffe;
  }
  if ((-1 < (int)(sStack_c8.st_mode << 0x18)) || (-1 < (int)(sStack_70.st_mode << 0x18))) {
    ecLog(1,4,"ERROR",
          "[OTAManager]checkOTAUpdate: configPath=%s or packagePath=%s doesn\'t have write permission"
          ,param_1,param_2);
  }
  sVar2 = strlen(param_1);
  std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),param_1,sVar2);
  sVar2 = strlen(param_2);
  std::__cxx11::string::_M_replace((string *)(this + 0x18),0,*(uint *)(this + 0x1c),param_2,sVar2);
  local_f8 = auStack_f0;
  FUN_00135ad8((string *)&local_f8,*(int *)(this + 0x18),
               *(int *)(this + 0x1c) + *(int *)(this + 0x18));
  if (local_f4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_f8,"/",1);
  if (0x7fffffffU - local_f4 < 0xe) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_f8,"carbit_ota_tmp",0xe);
  pOVar4 = (OTAManager *)(puVar3 + 2);
  local_e0 = (OTAManager *)*puVar3;
  if (local_e0 == pOVar4) {
    local_d8 = *(undefined4 *)pOVar4;
    uStack_d0 = puVar3[4];
    uStack_cc = puVar3[5];
    uStack_d4 = puVar3[3];
    local_e0 = (OTAManager *)&local_d8;
  }
  else {
    local_d8 = puVar3[2];
  }
  local_dc = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = pOVar4;
  puVar3[1] = 0;
  pOVar4 = *(OTAManager **)(this + 0x30);
  if (local_e0 == (OTAManager *)&local_d8) {
    if (local_dc != 0) {
      if (local_dc == 1) {
        *pOVar4 = local_d8._0_1_;
        pOVar4 = *(OTAManager **)(this + 0x30);
      }
      else {
        memcpy(pOVar4,(OTAManager *)&local_d8,local_dc);
        pOVar4 = *(OTAManager **)(this + 0x30);
      }
    }
    *(size_t *)(this + 0x34) = local_dc;
    pOVar4[local_dc] = (OTAManager)0x0;
  }
  else {
    *(OTAManager **)(this + 0x30) = local_e0;
    *(size_t *)(this + 0x34) = local_dc;
    if (pOVar4 == this + 0x38) {
      *(undefined4 *)(this + 0x38) = local_d8;
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x38);
      *(undefined4 *)(this + 0x38) = local_d8;
      if (pOVar4 != (OTAManager *)0x0) {
        local_e0 = pOVar4;
        local_d8 = uVar5;
        goto LAB_00137424;
      }
    }
    local_e0 = (OTAManager *)&local_d8;
  }
LAB_00137424:
  local_dc = 0;
  *local_e0 = (OTAManager)0x0;
  if (local_e0 != (OTAManager *)&local_d8) {
    operator_delete(local_e0);
  }
  if (local_f8 != auStack_f0) {
    operator_delete(local_f8);
  }
  iVar1 = createDir(this,*(char **)(this + 0x30));
  uVar5 = 0;
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[OTAManager]openOTAUpdateService: failed to create dir of %s",
          *(undefined4 *)(this + 0x30));
    uVar5 = 0xfffffffd;
  }
  return uVar5;
}
