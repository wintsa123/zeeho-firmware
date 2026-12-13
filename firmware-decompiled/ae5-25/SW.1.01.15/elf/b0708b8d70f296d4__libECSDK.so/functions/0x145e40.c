// 功能：xHttp：读取 LicenseSiteAvaliable。
// 名称：getLicenseSiteAvaliable
// 地址：0x145e40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00146250) */
/* CarbitECSDK::xHttp::getLicenseSiteAvaliable() */

undefined4 __thiscall CarbitECSDK::xHttp::getLicenseSiteAvaliable(xHttp *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  xHttp *__dest;
  string *psVar5;
  uint uVar6;
  undefined4 uVar7;
  char *__s;
  string *psVar8;
  string *__src;
  bool bVar9;
  undefined1 *local_210;
  int local_20c;
  undefined1 auStack_208 [16];
  string *local_1f8;
  size_t local_1f4;
  uint local_1f0 [4];
  string *local_1e0;
  size_t local_1dc;
  uint local_1d8 [4];
  string *local_1c8;
  size_t local_1c4;
  uint local_1c0 [4];
  string *local_1b0;
  size_t local_1ac;
  uint local_1a8 [4];
  xHttp *local_198;
  size_t local_194;
  undefined4 local_190 [4];
  code *local_180;
  void *local_17c;
  int local_170;
  undefined1 *local_16c;
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [18];
  char local_2e;
  char local_2b;

  local_180 = Singleton<CarbitECSDK::ECContext>::createInstance;
  piVar1 = (int *)__tls_get_addr(&PTR_0032d308);
  *piVar1 = (int)&local_180;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_0032d960);
  *puVar2 = std::call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::_FUN;
  iVar3 = pthread_once(&Singleton<CarbitECSDK::ECContext>::sOnceFlag,__once_proxy);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  ECContext::getConfig();
  if (local_2e == '\0') {
    __s = "http://";
  }
  else {
    __s = "https://";
  }
  local_210 = auStack_208;
  sVar4 = strlen(__s);
  FUN_00145c98(&local_210,__s,__s + sVar4);
  local_1f4 = 0;
  local_1f0[0] = local_1f0[0] & 0xffffff00;
  local_1f8 = (string *)local_1f0;
  if (local_2b == '\0') {
    if (local_170 == 3) {
      psVar8 = (string *)&local_1c8;
      __src = (string *)local_1c0;
      local_1c8 = __src;
      FUN_00145c98(psVar8,local_210,local_210 + local_20c);
      if (0x7fffffff - local_1c4 < 0x10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append(psVar8,"cd.carbit.com.cn",0x10);
      uVar6 = local_1f0[0];
      psVar5 = local_1f8;
      if (local_1c8 == __src) goto LAB_001461a6;
      bVar9 = local_1f8 != (string *)local_1f0;
      local_1f8 = local_1c8;
      local_1f4 = local_1c4;
      if ((bVar9) && (local_1f0[0] = local_1c0[0], psVar5 != (string *)0x0)) goto LAB_00145fc2;
      local_1f0[0] = local_1c0[0];
      local_1c8 = __src;
      psVar5 = (string *)local_1c0;
      __src = psVar5;
      goto LAB_00145fc6;
    }
    local_1b0 = (string *)local_1a8;
    FUN_00145c98((string *)&local_1b0,local_210,local_210 + local_20c);
    if (0x7fffffff - local_1ac < 0x11) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_1b0,"reg.carbit.com.cn",0x11);
    uVar6 = local_1f0[0];
    psVar8 = local_1f8;
    if (local_1b0 == (string *)local_1a8) {
      if (local_1ac != 0) {
        if (local_1ac == 1) {
          *local_1f8 = local_1a8[0]._0_1_;
        }
        else {
          memcpy(local_1f8,(string *)local_1a8,local_1ac);
        }
      }
      local_1f8[local_1ac] = (string)0x0;
      local_1f4 = local_1ac;
    }
    else {
      bVar9 = local_1f8 == (string *)local_1f0;
      local_1f8 = local_1b0;
      local_1f4 = local_1ac;
      if ((bVar9) || (local_1f0[0] = local_1a8[0], psVar8 == (string *)0x0)) {
        local_1f0[0] = local_1a8[0];
        local_1b0 = (string *)local_1a8;
      }
      else {
        local_1b0 = psVar8;
        local_1a8[0] = uVar6;
      }
    }
    local_1ac = 0;
    *local_1b0 = (string)0x0;
    if (local_1b0 != (string *)local_1a8) {
      operator_delete(local_1b0);
    }
    iVar3 = isLicenseSiteAvaliable(this,(char *)local_1f8);
    if (iVar3 == 0) {
      uVar7 = 0;
      goto LAB_00146052;
    }
  }
  else {
    ecLog(1,2,"INFO","[xHttp]getLicenseSiteAvaliable: use free backend");
    psVar8 = (string *)&local_1e0;
    __src = (string *)local_1d8;
    local_1e0 = __src;
    FUN_00145c98(psVar8,local_210,local_210 + local_20c);
    if (0x7fffffff - local_1dc < 0x10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(psVar8,"cd.carbit.com.cn",0x10);
    uVar6 = local_1f0[0];
    psVar5 = local_1f8;
    local_1c4 = local_1dc;
    if (local_1e0 == __src) {
LAB_001461a6:
      sVar4 = 0;
      if (local_1c4 != 0) {
        if (local_1c4 == 1) {
          *local_1f8 = psVar8[8];
          sVar4 = *(size_t *)(psVar8 + 4);
        }
        else {
          memcpy(local_1f8,__src,local_1c4);
          sVar4 = *(size_t *)(psVar8 + 4);
        }
      }
      local_1f8[sVar4] = (string)0x0;
      psVar5 = *(string **)psVar8;
      local_1f4 = sVar4;
    }
    else {
      bVar9 = local_1f8 == (string *)local_1f0;
      local_1f8 = local_1e0;
      local_1f4 = local_1dc;
      if ((bVar9) || (local_1f0[0] = local_1d8[0], psVar5 == (string *)0x0)) {
        local_1f0[0] = local_1d8[0];
        local_1e0 = __src;
        psVar5 = (string *)local_1d8;
        __src = psVar5;
      }
      else {
LAB_00145fc2:
        *(string **)psVar8 = psVar5;
        *(uint *)(psVar8 + 8) = uVar6;
      }
    }
LAB_00145fc6:
    *(undefined4 *)(psVar8 + 4) = 0;
    *psVar5 = (string)0x0;
    if (*(string **)psVar8 != __src) {
      operator_delete(*(string **)psVar8);
    }
  }
  local_198 = (xHttp *)local_190;
  FUN_00145c98((string *)&local_198,local_1f8,local_1f8 + local_1f4);
  if (0x7fffffff - local_194 < 10) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_198,"/index.php",10);
  __dest = *(xHttp **)(this + 0x18);
  if (local_198 == (xHttp *)local_190) {
    if (local_194 != 0) {
      if (local_194 == 1) {
        *__dest = local_190[0]._0_1_;
        __dest = *(xHttp **)(this + 0x18);
      }
      else {
        memcpy(__dest,(xHttp *)local_190,local_194);
        __dest = *(xHttp **)(this + 0x18);
      }
    }
    *(size_t *)(this + 0x1c) = local_194;
    __dest[local_194] = (xHttp)0x0;
  }
  else {
    *(xHttp **)(this + 0x18) = local_198;
    *(size_t *)(this + 0x1c) = local_194;
    if (__dest == this + 0x20) {
      *(undefined4 *)(this + 0x20) = local_190[0];
    }
    else {
      uVar7 = *(undefined4 *)(this + 0x20);
      *(undefined4 *)(this + 0x20) = local_190[0];
      if (__dest != (xHttp *)0x0) {
        local_198 = __dest;
        local_190[0] = uVar7;
        goto LAB_00146040;
      }
    }
    local_198 = (xHttp *)local_190;
  }
LAB_00146040:
  local_194 = 0;
  *local_198 = (xHttp)0x0;
  if (local_198 != (xHttp *)local_190) {
    operator_delete(local_198);
  }
  uVar7 = 1;
LAB_00146052:
  if (local_1f8 != (string *)local_1f0) {
    operator_delete(local_1f8);
  }
  if (local_210 != auStack_208) {
    operator_delete(local_210);
  }
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  return uVar7;
}
