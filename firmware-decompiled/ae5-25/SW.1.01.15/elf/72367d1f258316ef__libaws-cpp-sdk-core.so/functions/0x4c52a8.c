// 功能：预共享密钥（PSK）管理：检查 PSK 是否具备协商所需身份和密钥材料；先检查 param_1 是否为空；主要调用 CARRY4、FUN_0049b7f0、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_004c52a8
// 地址：0x4c52a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c52a8(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 local_20;
  uint local_18;
  int *local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:687"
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
    uVar7 = 0xffffffff;
  }
  else {
    local_14 = *(int **)(param_1 + 0x558);
    if ((local_14 == (int *)0x0) || (*local_14 != 0)) {
      uVar7 = 0;
    }
    else {
      local_18 = 1000000000;
      local_20 = 0;
      uVar7 = FUN_0049b7f0(*(undefined4 *)(param_1 + 4),&local_20);
      cVar1 = FUN_004fbab4(uVar7);
      if (cVar1 == '\x01') {
        uVar6 = local_20._4_4_ + (uint)CARRY4((uint)local_20,local_18);
        bVar8 = (uint)local_14[0x1f] <= uVar6;
        if (uVar6 == local_14[0x1f]) {
          bVar8 = (uint)local_14[0x1e] <= (uint)local_20 + local_18;
        }
        if (bVar8) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:702"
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
          *puVar2 = 0x1c000048;
          s2n_calculate_stacktrace();
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
  }
  return uVar7;
}
