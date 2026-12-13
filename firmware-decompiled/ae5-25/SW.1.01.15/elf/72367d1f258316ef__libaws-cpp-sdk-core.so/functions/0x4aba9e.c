// 功能：功能未能确认；可见对 strlen、__tls_get_addr 的调用。
// 名称：FUN_004aba9e
// 地址：0x4aba9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004aba9e(byte *param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 local_290;
  int iStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  int local_280;
  int iStack_27c;
  undefined4 local_278;
  int iStack_274;
  undefined4 local_270;
  undefined1 auStack_26c [252];
  undefined4 local_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined1 auStack_12c [252];
  undefined4 local_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  uint local_18;
  byte *local_14;

  if (param_1[0x6f8] == 0) {
    uVar7 = 0;
  }
  else {
    local_14 = param_1 + 0x6f8;
    uStack_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = 0;
    sVar1 = strlen((char *)local_14);
    iVar2 = FUN_004f3c00(&local_30,local_14,sVar1);
    if (iVar2 < 0) {
      uVar7 = 0xffffffff;
    }
    else if (uStack_2c < 0x100) {
      local_130 = 0;
      memset(auStack_12c,0,0xfc);
      local_18 = uStack_2c;
      if ((uStack_2c == 0) ||
         (local_1c = FUN_004f4544(&local_130,local_30,uStack_2c), local_1c != 0)) {
        uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_140 = 0;
        iVar2 = FUN_004f3c00(&local_140,&local_130,uStack_2c);
        if (iVar2 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          iVar2 = FUN_004f40d4(&local_140);
          if (iVar2 < 0) {
            uVar7 = 0xffffffff;
          }
          else {
            uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_160 = 0;
            local_150 = 0;
            local_148 = 0;
            uStack_14c = uStack_15c;
            uStack_144 = uStack_15c;
            iVar2 = FUN_00481d3c(&local_160,&local_140);
            if (iVar2 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              iVar2 = FUN_004836e0(&local_160,uStack_13c);
              if (iVar2 < 0) {
                uVar7 = 0xffffffff;
              }
              else {
                iVar2 = FUN_004aba18(*(undefined4 *)(*(int *)(param_1 + 4) + 8),&local_140,
                                     param_1 + 0x4dc,param_1 + 0x4f4);
                if (iVar2 < 0) {
                  uVar7 = 0xffffffff;
                }
                else {
                  if (param_1[0x4f4] == 0) {
                    local_270 = 0;
                    memset(auStack_26c,0,0xfc);
                    iStack_16c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    local_170 = 0;
                    iVar2 = FUN_004f3c00(&local_170,&local_270,0x100);
                    if (iVar2 < 0) {
                      return 0xffffffff;
                    }
                    iStack_28c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_284 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    local_290 = 0;
                    local_280 = 0;
                    local_278 = 0;
                    iStack_27c = iStack_28c;
                    iStack_274 = iStack_28c;
                    iVar2 = FUN_00481d3c(&local_290,&local_170);
                    if (iVar2 < 0) {
                      return 0xffffffff;
                    }
                    iVar2 = FUN_004ab9ac(&local_160,&local_290);
                    if (iVar2 < 0) {
                      return 0xffffffff;
                    }
                    iStack_16c = iStack_27c - local_280;
                    if (iStack_16c == 0) {
                      return 0;
                    }
                    local_20 = iStack_16c;
                    iVar2 = FUN_004aba18(*(undefined4 *)(*(int *)(param_1 + 4) + 8),&local_170,
                                         param_1 + 0x4e8,param_1 + 0x4f5);
                    if (iVar2 < 0) {
                      return 0xffffffff;
                    }
                  }
                  if ((((*param_1 & 0x40) == 0) && (param_1[0x4f4] == 0)) && (param_1[0x4f5] == 0))
                  {
                    cVar6 = '\0';
                  }
                  else {
                    cVar6 = '\x01';
                  }
                  *param_1 = *param_1 & 0xbf | cVar6 << 6;
                  uVar7 = 0;
                }
              }
            }
          }
        }
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake.c:258"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar2 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar2 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar7 = 0xffffffff;
      }
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake.c:256"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar2 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar2 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x1800000a;
      s2n_calculate_stacktrace();
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
