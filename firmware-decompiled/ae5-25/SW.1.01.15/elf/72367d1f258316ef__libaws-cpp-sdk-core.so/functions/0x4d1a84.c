// 功能：TLS 会话恢复：按当前时间选择可用的票据加密/解密密钥；主要调用 CARRY4、FUN_0049b7f0、FUN_004fbab4、FUN_004fd358；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_004d1a84
// 地址：0x4d1a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004d1a84(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_6c;
  undefined8 local_68;
  int local_5c;
  uint local_58 [3];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_28;
  uint uStack_24;
  int local_20;
  char local_19;
  int local_18;
  byte local_11;

  local_11 = 0;
  local_58[0] = 0;
  local_58[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58[1] = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_5c = 0;
  local_68 = 0;
  uStack_40 = local_58[2];
  uStack_38 = local_58[2];
  uStack_2c = local_58[2];
  uVar2 = FUN_0049b7f0(param_1,&local_68);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (*(int *)(param_1 + 0x50) == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:701"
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
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x18000009;
      s2n_calculate_stacktrace();
      local_5c = 0;
    }
    else {
      local_6c = 0;
      uVar2 = FUN_004fd358(*(undefined4 *)(param_1 + 0x50),&local_6c);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        for (local_18 = local_6c; local_18 != 0; local_18 = local_18 + -1) {
          local_20 = local_18 + -1;
          uVar2 = FUN_004fcf7c(*(undefined4 *)(param_1 + 0x50),local_20,&local_5c);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 != '\x01') {
            return 0;
          }
          local_28 = *(uint *)(local_5c + 0x40);
          uStack_24 = *(uint *)(local_5c + 0x44);
          bVar8 = local_68._4_4_ <= uStack_24;
          if (uStack_24 == local_68._4_4_) {
            bVar8 = (uint)local_68 <= local_28;
          }
          if (!bVar8) {
            uVar7 = uStack_24 +
                    *(int *)(param_1 + 0x5c) + (uint)CARRY4(local_28,*(uint *)(param_1 + 0x58));
            bVar8 = uVar7 <= local_68._4_4_;
            if (local_68._4_4_ == uVar7) {
              bVar8 = local_28 + *(uint *)(param_1 + 0x58) <= (uint)local_68;
            }
            if (!bVar8) {
              *(char *)((int)local_58 + (uint)local_11) = (char)local_20;
              local_11 = local_11 + 1;
            }
          }
        }
        if (local_11 == 0) {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:719"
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
          iVar6 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar6 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x1c000024;
          s2n_calculate_stacktrace();
          local_5c = 0;
        }
        else if (local_11 == 1) {
          uVar2 = FUN_004fcf7c(*(undefined4 *)(param_1 + 0x50),local_58[0] & 0xff,&local_5c);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 != '\x01') {
            local_5c = 0;
          }
        }
        else {
          local_19 = 0;
          local_19 = FUN_004d1748(param_1,local_58,local_11,local_68._4_4_,(uint)local_68,
                                  local_68._4_4_);
          if (local_19 < '\0') {
            local_5c = 0;
          }
          else {
            uVar2 = FUN_004fcf7c(*(undefined4 *)(param_1 + 0x50),(int)local_19,&local_5c);
            cVar1 = FUN_004fbab4(uVar2);
            if (cVar1 != '\x01') {
              local_5c = 0;
            }
          }
        }
      }
      else {
        local_5c = 0;
      }
    }
  }
  else {
    local_5c = 0;
  }
  return local_5c;
}
