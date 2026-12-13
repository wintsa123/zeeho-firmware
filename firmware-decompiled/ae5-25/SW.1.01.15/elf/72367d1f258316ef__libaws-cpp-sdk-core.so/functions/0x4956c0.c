// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004956c0
// 地址：0x4956c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004956c0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_40 [3];
  char local_31;
  undefined4 *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *local_1c;
  int local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:138"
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
    uVar6 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:139"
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
    uVar6 = 0xffffffff;
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 8);
    if (param_2[1] == 0) {
      uVar6 = 0;
    }
    else {
      local_18 = FUN_0047792e(param_3);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = (undefined4 *)0x0;
      local_31 = '\0';
      uVar6 = FUN_004f5da4(local_14,param_2,&local_30,&local_31);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        if (local_31 == '\x01') {
          local_1c = local_30;
          if (local_30[local_18] == 0) {
            local_30[local_18] = param_3;
          }
          else if ((*(int *)(param_1 + 0xa8) != 0) &&
                  (iVar5 = (**(code **)(param_1 + 0xa8))
                                     (local_30[local_18],param_3,*param_2,param_2[1]), iVar5 != 0))
          {
            local_1c[local_18] = iVar5;
          }
        }
        else {
          local_40[0] = 0;
          local_40[1] = 0;
          local_40[2] = 0;
          local_40[local_18] = param_3;
          local_30 = local_40;
          uStack_2c = 0xc;
          uVar6 = FUN_004f5cdc(local_14);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
          uVar6 = FUN_004f562c(local_14,param_2,&local_30);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
          uVar6 = FUN_004f5c14(local_14);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
        }
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
