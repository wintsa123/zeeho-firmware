// 功能：RVMirror：启动 RV。
// 名称：startRV
// 地址：0xf8ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::startRV(bool) */

undefined4 __thiscall CarbitECSDK::RVMirror::startRV(RVMirror *this,bool param_1)

{
  int iVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 *local_a0;
  int local_9c;
  undefined1 auStack_98 [16];
  undefined1 *local_88;
  undefined4 local_84;
  undefined1 local_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  char *local_40;
  uint local_3c;
  char acStack_38 [20];

  ecLog(1,1,"DEBUG","[RVMirror]startRV: begin");
  local_a0 = auStack_98;
  FUN_000f7d14((string *)&local_a0,"-quit;-start","");
  local_84 = 0;
  local_80[0] = 0;
  local_88 = local_80;
  local_40 = acStack_38;
  FUN_000f7d14((string *)&local_40,"-stat","");
  runRvCmd((string *)this,(string *)&local_40);
  if (local_40 != acStack_38) {
    operator_delete(local_40);
  }
  iVar1 = std::__cxx11::string::find((string *)&local_88,"not found",0,9);
  if (iVar1 == -1) {
    local_b0 = 0;
    local_b4 = (undefined1 *)0x0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    iVar1 = string2stat(this,(string *)&local_88,(RvStat *)&local_b4);
    if (iVar1 == 0) {
      puVar4 = local_b4;
      uVar3 = local_b0;
      uVar5 = local_ac;
      uVar6 = local_a8;
      uVar7 = local_a4;
      ecLog(1,1,"DEBUG","[RVMirror]startRV: -stat, [%d][%d,%d][%d,%d]",local_b4,local_b0,local_ac,
            local_a8,local_a4);
      if ((int)local_b4 << 0x1d < 0) {
        if (((uint)local_b4 & 2) == 0) {
          ecLog(1,4,"ERROR",
                "[RVMirror]startRV: current RV dose not support phone and no new version RV too",
                puVar4,uVar3,uVar5,uVar6,uVar7);
        }
        else {
          ecLog(1,4,"ERROR",
                "[RVMirror]startRV: neither current RV nor new version RV does not support phone",
                puVar4,uVar3,uVar5,uVar6,uVar7);
        }
      }
      else {
        if (((uint)local_b4 & 2) == 0) {
          if ((-1 < (int)local_b4 << 0x1f) ||
             (ecLog(1,1,"DEBUG","[RVMirror]startRV: RV already started",puVar4,uVar3,uVar5,uVar6,
                    uVar7), param_1)) goto LAB_000f8b82;
LAB_000f8c94:
          ecLog(1,1,"DEBUG","[RVMirror]startRV: end start ok, -stat [%d][%d,%d][%d,%d]",local_b4,
                local_b0,local_ac,local_a8,local_a4);
          uVar3 = 0;
          goto LAB_000f8cb0;
        }
        ecLog(1,1,"DEBUG","[RVMirror]startRV: upgrade RV",puVar4,uVar3,uVar5,uVar6,uVar7);
        local_40 = acStack_38;
        FUN_000f7d14((string *)&local_40,"");
        if ((int)local_b4 << 0x1f < 0) {
          puVar4 = (undefined1 *)0x6;
          std::__cxx11::string::_M_replace((string *)&local_40,0,local_3c,"-quit;",6);
        }
        if (0x7fffffff - local_3c < 9) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_40,"-upgrade;",9);
        runRvCmd((string *)this,(string *)&local_40);
        if (local_40 != acStack_38) {
          operator_delete(local_40);
        }
LAB_000f8b82:
        ecLog(1,1,"DEBUG","[RVMirror]startRV: restartRV",puVar4);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        iVar1 = ECContext::getPubkey_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        if (*(int *)(iVar1 + 4) != 0) {
          local_70[0] = auStack_68;
          FUN_000f7d14((string *)local_70,"carbit_key","");
          uStack_54 = 0;
          local_50[0] = 0;
          local_58 = local_50;
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          psVar2 = (string *)
                   ECContext::getPubkey_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
          iVar1 = pushPubKey(this,psVar2,(string *)local_70,(string *)&local_58);
          if (iVar1 != 0) {
            ecLog(1,4,"ERROR","[RVMirror]startRV: failed to pushPubKey");
            if (local_58 != local_50) {
              operator_delete(local_58);
            }
            if (local_70[0] != auStack_68) {
              operator_delete(local_70[0]);
            }
            goto LAB_000f8cdc;
          }
          std::operator+((char *)&local_40,(string *)" -pubfile ");
          std::__cxx11::string::_M_append((string *)&local_a0,local_40,local_3c);
          if (local_40 != acStack_38) {
            operator_delete(local_40);
          }
          if (local_58 != local_50) {
            operator_delete(local_58);
          }
          if (local_70[0] != auStack_68) {
            operator_delete(local_70[0]);
          }
        }
        if (0x7fffffffU - local_9c < 6) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_a0,";-stat",6);
        runRvCmd((string *)this,(string *)&local_a0);
        local_b0 = 0;
        local_b4 = (undefined1 *)0x0;
        local_ac = 0;
        local_a8 = 0;
        local_a4 = 0;
        iVar1 = string2stat(this,(string *)&local_88,(RvStat *)&local_b4);
        if (iVar1 == 0) {
          if ((int)local_b4 << 0x1f < 0) goto LAB_000f8c94;
          ecLog(1,4,"ERROR","[RVMirror]startRV: failed to restartRV, -stat [%d][%d,%d][%d,%d]",
                local_b4,local_b0,local_ac,local_a8,local_a4);
        }
        else {
          ecLog(1,4,"ERROR","[RVMirror]startRV: failed to string2stat after restartRV");
        }
      }
    }
    else {
      ecLog(1,4,"ERROR","[RVMirror]startRV: failed to string2stat");
    }
  }
  else {
    puVar4 = local_88;
    ecLog(1,1,"DEBUG","[RVMirror]startRV: -stat, rv not found, %s",local_88);
    iVar1 = installRV(this);
    if (iVar1 == 0) goto LAB_000f8b82;
    ecLog(1,4,"ERROR","[RVMirror]startRV: failed to installRV",puVar4);
  }
LAB_000f8cdc:
  uVar3 = 0xfffffffd;
LAB_000f8cb0:
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_a0 != auStack_98) {
    operator_delete(local_a0);
  }
  return uVar3;
}
