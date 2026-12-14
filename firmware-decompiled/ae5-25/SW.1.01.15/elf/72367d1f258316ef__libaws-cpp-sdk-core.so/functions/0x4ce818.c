// 功能：TLS 会话恢复：客户端反序列化 TLS 1.2 会话状态；先检查 param_1、param_3、param_2 是否为空；主要调用 FUN_00484ba0、FUN_00482df8、FUN_00528740、FUN_00484fca；复制输入数据到目标缓冲；失败返回 -1。
// 名称：FUN_004ce818
// 地址：0x4ce818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ce818(void *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  byte local_1659;
  undefined4 local_1658;
  undefined4 uStack_1654;
  undefined4 uStack_1650;
  undefined4 uStack_164c;
  undefined8 local_1648;
  undefined1 auStack_1640 [2400];
  undefined1 uStack_ce0;
  byte local_cdf;
  undefined1 auStack_c33 [7];
  undefined1 *local_c2c;
  undefined1 auStack_bf8 [3040];
  int local_18;
  void *local_14;

  if (param_1 == (void *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:234"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else if (param_3 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:235"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    local_14 = *(void **)((int)param_1 + 0xb4);
    if (local_14 == (void *)0x0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:242"
      ;
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      if (pcVar3 == (char *)0x0) {
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = (char *)(*piVar2 + 0x15);
      }
      else {
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
        pcVar3 = pcVar3 + 1;
      }
      iVar4 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar4 + 4) = pcVar3;
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar1 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
    else {
      memcpy(&uStack_ce0,param_1,0xcc8);
      memcpy(auStack_1640,local_14,0x960);
      local_c2c = auStack_1640;
      iVar4 = FUN_00484ba0(param_3,auStack_c33);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        local_18 = FUN_00482df8(param_3,2);
        if (local_18 == 0) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:250"
          ;
          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
          if (pcVar3 == (char *)0x0) {
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = (char *)(*piVar2 + 0x15);
          }
          else {
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
            pcVar3 = pcVar3 + 1;
          }
          iVar4 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar4 + 4) = pcVar3;
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar1 = 0x18000009;
          s2n_calculate_stacktrace();
          uVar5 = 0xffffffff;
        }
        else {
          iVar4 = FUN_00528740(&uStack_ce0,local_18);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            local_1648 = 0;
            iVar4 = FUN_00484fca(param_3,&local_1648);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              iVar4 = FUN_004831bc(param_3,auStack_bf8,0x30);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
              }
              else {
                if (*(int *)(param_3 + 0x14) != *(int *)(param_3 + 0x10)) {
                  local_1659 = 0;
                  iVar4 = FUN_00484ba0(param_3,&local_1659);
                  if (iVar4 < 0) {
                    return 0xffffffff;
                  }
                  local_cdf = local_cdf & 0xdf | (local_1659 & 1) << 5;
                }
                uStack_1654 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_1650 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_164c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_1658 = 0;
                if ((param_2 == 0) || (iVar4 = FUN_004f818c(param_2,&local_1658), -1 < iVar4)) {
                  iVar4 = FUN_004f89f4((int)param_1 + 0xba0);
                  if (iVar4 < 0) {
                    uVar5 = 0xffffffff;
                  }
                  else {
                    memcpy(local_14,auStack_1640,0x960);
                    memcpy(param_1,&uStack_ce0,0xcc8);
                    *(void **)((int)param_1 + 0xb4) = local_14;
                    *(undefined4 *)((int)param_1 + 0xba0) = local_1658;
                    *(undefined4 *)((int)param_1 + 0xba4) = uStack_1654;
                    *(undefined4 *)((int)param_1 + 0xba8) = uStack_1650;
                    *(undefined4 *)((int)param_1 + 0xbac) = uStack_164c;
                    memset(&local_1658,0,0x10);
                    uVar5 = 0;
                  }
                }
                else {
                  uVar5 = 0xffffffff;
                }
                FUN_004f89f4(&local_1658);
              }
            }
          }
        }
      }
    }
  }
  return uVar5;
}
