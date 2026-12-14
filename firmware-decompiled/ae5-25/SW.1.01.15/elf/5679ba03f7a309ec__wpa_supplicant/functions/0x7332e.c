// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00085478、memcmp、FUN_000252ba、FUN_000855a8，使用字符串 "EAP-WSC: WPS context not available"，并访问全局量 LAB_00073340，根据条件分支处理。
// 名称：FUN_0007332e
// 地址：0x7332e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0007332e(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  void *__s1;
  int iVar4;
  int iVar5;
  int *__ptr;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  int local_f0;
  undefined1 auStack_ec [20];
  int local_d8;
  int iStack_d4;
  byte *local_d0;
  int iStack_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined1 *local_c0;
  int iStack_bc;
  undefined4 local_b8;
  int iStack_b4;
  undefined4 local_b0;
  int iStack_ac;
  undefined1 *local_a8;
  int iStack_a4;
  undefined1 auStack_a0 [32];
  uint local_80;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined1 auStack_77 [67];
  uint local_34;

  iVar12 = *(int *)(param_1 + 200);
  if (iVar12 == 0) {
    pcVar10 = "EAP-WSC: WPS context not available";
    uVar3 = 5;
LAB_00073340:
    FUN_000204c8(uVar3,pcVar10);
  }
  else {
    __s1 = (void *)FUN_00085478(param_1,&local_f0);
    if (__s1 != (void *)0x0) {
      if (local_f0 == 0x1e) {
        iVar4 = memcmp(__s1,"WFA-SimpleConfig-Registrar-1-0",0x1e);
        if (iVar4 == 0) {
          iVar4 = 1;
LAB_00073386:
          __ptr = (int *)FUN_000252ba(0x28);
          if (__ptr == (int *)0x0) {
            return (int *)0x0;
          }
          iStack_cc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_c8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *__ptr = iVar4;
          __ptr[1] = iVar4;
          __ptr[9] = iVar12;
          local_d0 = (byte *)0x0;
          local_c0 = (undefined1 *)0x0;
          local_b8 = 0;
          local_b0 = 0;
          local_a8 = (undefined1 *)0x0;
          local_d8 = iVar12;
          iStack_d4 = iVar4;
          iStack_bc = iStack_cc;
          iStack_b4 = iStack_cc;
          iStack_ac = iStack_cc;
          iStack_a4 = iStack_cc;
          pcVar10 = (char *)FUN_000855a8(param_1);
          if (pcVar10 == (char *)0x0) {
            pcVar10 = "EAP-WSC: phase1 configuration data not set";
            goto LAB_000733c2;
          }
          pcVar6 = strstr(pcVar10,"pin=");
          if (pcVar6 == (char *)0x0) {
            pcVar6 = strstr(pcVar10,"pbc=1");
            if (pcVar6 == (char *)0x0) goto LAB_000733fa;
            local_c8 = 1;
            bVar1 = false;
          }
          else {
            local_d0 = (byte *)(pcVar6 + 4);
            pbVar2 = local_d0;
            do {
              pbVar11 = pbVar2;
              pbVar2 = pbVar11 + 1;
            } while ((*pbVar11 & 0xdf) != 0);
            iStack_cc = (int)pbVar11 - (int)local_d0;
            if ((iStack_cc == 6) && (iVar12 = strncmp((char *)local_d0,"nfc-pw",6), iVar12 == 0)) {
              bVar1 = true;
              local_d0 = (byte *)0x0;
              iStack_cc = 0;
            }
            else {
LAB_000733fa:
              bVar1 = false;
            }
          }
          pcVar6 = strstr(pcVar10,"dev_pw_id=");
          pbVar2 = local_d0;
          if (pcVar6 == (char *)0x0) {
LAB_00073426:
            if (pbVar2 == (byte *)0x0) goto LAB_0007342c;
          }
          else {
            uVar7 = atoi(pcVar6 + 10);
            if ((uVar7 & 0xffff) == 7) {
              bVar1 = true;
            }
            if ((pbVar2 != (byte *)0x0) || ((uVar7 & 0xffff) == 7)) {
              iStack_b4 = CONCAT22(iStack_b4._2_2_,(short)uVar7);
              goto LAB_00073426;
            }
LAB_0007342c:
            if (!bVar1 && local_c8 == 0) {
              pcVar10 = "EAP-WSC: PIN or PBC not set in phase1 configuration data";
              goto LAB_000733c2;
            }
          }
          pcVar6 = strstr(pcVar10," pkhash=");
          if (pcVar6 != (char *)0x0) {
            pcVar6 = pcVar6 + 8;
            pcVar8 = strchr(pcVar6,0x20);
            if (pcVar8 == (char *)0x0) {
              sVar9 = strlen(pcVar6);
            }
            else {
              sVar9 = (int)pcVar8 - (int)pcVar6;
            }
            if (sVar9 == 0x28) {
              iVar12 = FUN_0001f8f2(pcVar6,auStack_ec,0x14);
              if (iVar12 == 0) {
                local_a8 = auStack_ec;
                goto LAB_0007349a;
              }
            }
            pcVar10 = "EAP-WSC: Invalid pkhash";
LAB_000733c2:
            FUN_000204c8(3,pcVar10);
            free(__ptr);
            return (int *)0x0;
          }
LAB_0007349a:
          memset(auStack_a0,0,0x80);
          pcVar6 = strstr(pcVar10,"new_ssid=");
          if (pcVar6 == (char *)0x0) goto LAB_00073658;
          pcVar6 = pcVar6 + 9;
          pcVar8 = strchr(pcVar6,0x20);
          if (pcVar8 == (char *)0x0) {
            uVar7 = strlen(pcVar6);
          }
          else {
            uVar7 = (int)pcVar8 - (int)pcVar6;
          }
          if (((int)(uVar7 << 0x1f) < 0) || (0x40 < uVar7)) {
LAB_000734ce:
            pcVar10 = "EAP-WSC: Invalid new_ssid";
LAB_000734d0:
            FUN_000204c8(2,pcVar10);
            free(__ptr);
            pcVar10 = "EAP-WSC: Failed to parse new AP settings";
          }
          else {
            iVar12 = FUN_0001f8f2(pcVar6,auStack_a0,uVar7 >> 1);
            if (iVar12 != 0) goto LAB_000734ce;
            local_80 = uVar7 >> 1;
            pcVar6 = strstr(pcVar10,"new_auth=");
            if (pcVar6 == (char *)0x0) {
              pcVar10 = "EAP-WSC: Missing new_auth";
              goto LAB_000734d0;
            }
            pcVar6 = pcVar6 + 9;
            iVar12 = strncmp(pcVar6,"OPEN",4);
            if (iVar12 == 0) {
              local_7c = 1;
            }
            else {
              iVar12 = strncmp(pcVar6,"WPAPSK",6);
              if (iVar12 == 0) {
                local_7c = 2;
              }
              else {
                iVar12 = strncmp(pcVar6,"WPA2PSK",7);
                if (iVar12 != 0) {
                  pcVar10 = "EAP-WSC: Unknown new_auth";
                  goto LAB_000734d0;
                }
                local_7c = 0x20;
              }
            }
            pcVar6 = strstr(pcVar10,"new_encr=");
            if (pcVar6 == (char *)0x0) {
              pcVar10 = "EAP-WSC: Missing new_encr";
              goto LAB_000734d0;
            }
            pcVar6 = pcVar6 + 9;
            iVar12 = strncmp(pcVar6,"NONE",4);
            if (iVar12 == 0) {
              local_7a = 1;
            }
            else {
              iVar12 = strncmp(pcVar6,"TKIP",4);
              if (iVar12 == 0) {
                local_7a = 4;
              }
              else {
                iVar12 = strncmp(pcVar6,"CCMP",4);
                if (iVar12 != 0) {
                  pcVar10 = "EAP-WSC: Unknown new_encr";
                  goto LAB_000734d0;
                }
                local_7a = 8;
              }
            }
            pcVar6 = strstr(pcVar10,"new_key=");
            if (pcVar6 != (char *)0x0) {
              pcVar6 = pcVar6 + 8;
              pcVar8 = strchr(pcVar6,0x20);
              if (pcVar8 == (char *)0x0) {
                sVar9 = strlen(pcVar6);
              }
              else {
                sVar9 = (int)pcVar8 - (int)pcVar6;
              }
              if ((-1 < (int)(sVar9 << 0x1f)) && (sVar9 < 0x81)) {
                iVar12 = FUN_0001f8f2(pcVar6,auStack_77,sVar9 >> 1);
                if (iVar12 == 0) {
                  local_34 = sVar9 >> 1;
                  FUN_000204c8(2,"EAP-WSC: Provide new AP settings for WPS");
                  local_c0 = auStack_a0;
                  goto LAB_00073658;
                }
              }
              pcVar10 = "EAP-WSC: Invalid new_key";
              goto LAB_000734d0;
            }
LAB_00073658:
            pcVar10 = strstr(pcVar10,"multi_ap=1");
            if (pcVar10 != (char *)0x0) {
              iStack_a4 = 1;
            }
            iVar12 = FUN_00073b84(&local_d8);
            __ptr[8] = iVar12;
            if (iVar12 != 0) {
              iVar12 = FUN_000855c4(param_1);
              if (iVar12 < 1) {
                iVar12 = 0x578;
              }
              __ptr[7] = iVar12;
              FUN_000204c8(2,"EAP-WSC: Fragment size limit %u");
              if ((iVar4 != 0) && (local_d0 != (byte *)0x0)) {
                FUN_000798bc(*(undefined4 *)(__ptr[9] + 4),0,0,local_d0,iStack_cc,0);
              }
              if (*(int *)(param_1 + 0x30) < 0x1f) {
                return __ptr;
              }
              *(undefined4 *)(param_1 + 0x30) = 0x1e;
              return __ptr;
            }
            free(__ptr);
            pcVar10 = "EAP-WSC: wps_init failed";
          }
          uVar3 = 2;
          goto LAB_00073340;
        }
      }
      else if (local_f0 == 0x1d) {
        iVar5 = memcmp(__s1,"WFA-SimpleConfig-Enrollee-1-0",0x1d);
        iVar4 = 0;
        if (iVar5 == 0) goto LAB_00073386;
      }
    }
    FUN_000208cc(3,"EAP-WSC: Unexpected identity",__s1,local_f0);
  }
  return (int *)0x0;
}
