// 功能：校验全局安全策略表：遍历 DAT_00685268 的 12 字节表项，核对名称、密码套件数组、签名算法列表等字段，并调用 FUN_004aaee8、FUN_004d5c5c 验证内容，发现非法项返回 -1。
// 名称：FUN_004d47e4
// 地址：0x4d47e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d47e4(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_24;
  byte *local_20;
  undefined *local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  while( true ) {
    if (*(int *)(&DAT_00685268 + local_14 * 0xc) == 0) {
      return 0;
    }
    local_1c = *(undefined **)(&DAT_0068526c + local_14 * 0xc);
    if (local_1c == (undefined *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1255"
      ;
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      if (pcVar4 == (char *)0x0) {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = (char *)(*piVar3 + 0x15);
      }
      else {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        pcVar4 = pcVar4 + 1;
      }
      iVar5 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar5 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    local_20 = *(byte **)(local_1c + 4);
    if (local_20 == (byte *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1257"
      ;
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      if (pcVar4 == (char *)0x0) {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = (char *)(*piVar3 + 0x15);
      }
      else {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        pcVar4 = pcVar4 + 1;
      }
      iVar5 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar5 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    local_24 = *(char **)(local_1c + 8);
    if (local_24 == (char *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1259"
      ;
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      if (pcVar4 == (char *)0x0) {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = (char *)(*piVar3 + 0x15);
      }
      else {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        pcVar4 = pcVar4 + 1;
      }
      iVar5 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar5 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    local_28 = *(char **)(local_1c + 0x14);
    if (local_28 == (char *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1261"
      ;
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      if (pcVar4 == (char *)0x0) {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = (char *)(*piVar3 + 0x15);
      }
      else {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        pcVar4 = pcVar4 + 1;
      }
      iVar5 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar5 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    iVar5 = FUN_004aaee8(local_28);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    local_2c = *(int *)(local_1c + 0x10);
    if (local_2c != 0) {
      uVar6 = FUN_004d5c5c(local_2c);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    if ((local_1c != &DAT_00661a54) && (*local_28 == '\0')) break;
    for (local_18 = 0; local_18 < (int)(uint)*local_20; local_18 = local_18 + 1) {
      local_30 = *(int *)(local_18 * 4 + *(int *)(local_20 + 4));
      if (local_30 == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1276"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar5 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar5 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x18000009;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      local_34 = local_30 + 8;
      if (0x21 < *(byte *)(local_30 + 0x30)) {
        (&DAT_00685270)[local_14 * 0xc] = (&DAT_00685270)[local_14 * 0xc] | 4;
      }
      uVar7 = FUN_004e2f48(local_34);
      if (uVar7 != 0x21 < *(byte *)(local_30 + 0x30)) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1285"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar5 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar5 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x1c000034;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      iVar5 = FUN_0052996c(local_30);
      if (iVar5 != 0) {
        (&DAT_00685270)[local_14 * 0xc] = (&DAT_00685270)[local_14 * 0xc] | 1;
      }
      iVar5 = FUN_005299bc(local_30);
      if ((iVar5 != 0) && (*local_24 != '\0')) {
        (&DAT_00685270)[local_14 * 0xc] = (&DAT_00685270)[local_14 * 0xc] | 2;
      }
    }
    iVar5 = FUN_004d5680(local_24,((byte)(&DAT_00685270)[local_14 * 0xc] & 3) >> 1 != 0);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    cVar1 = FUN_004fc1fc();
    if (cVar1 != '\x01') {
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_58 = 0;
      local_48 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_44 = uStack_54;
      uStack_38 = uStack_54;
      uVar6 = FUN_004d7ca4(local_1c,&local_58);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      if ((char)local_58 != '\0') {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1306"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar5 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar5 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x1c000034;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
    }
    local_14 = local_14 + 1;
  }
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
  *puVar2 =
  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_security_policies.c:1271"
  ;
  piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
  pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
  if (pcVar4 == (char *)0x0) {
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = (char *)(*piVar3 + 0x15);
  }
  else {
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    pcVar4 = pcVar4 + 1;
  }
  iVar5 = __tls_get_addr(&PTR_006714f0);
  *(char **)(iVar5 + 4) = pcVar4;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
  *puVar2 = 0x1c000034;
  s2n_calculate_stacktrace();
  return 0xffffffff;
}
