// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004a3554
// 地址：0x4a3554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a3554(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 local_18;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1151"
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
  else if (param_2 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1152"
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
  else if (*(int *)(param_1 + 0x84) == 0 && *(int *)(param_1 + 0x80) == 0) {
    param_2[0] = 0;
    param_2[1] = 0;
    uVar7 = 0;
  }
  else {
    local_18 = 0;
    uVar7 = FUN_004fecb4(*(undefined4 *)(param_1 + 4),param_1 + 0x70,&local_18);
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 == '\x01') {
      bVar8 = local_18._4_4_ <= *(uint *)(param_1 + 0x84);
      if (*(uint *)(param_1 + 0x84) == local_18._4_4_) {
        bVar8 = (uint)local_18 <= *(uint *)(param_1 + 0x80);
      }
      if (bVar8) {
        uVar6 = *(uint *)(param_1 + 0x80);
        iVar5 = *(int *)(param_1 + 0x84);
        *param_2 = uVar6 - (uint)local_18;
        param_2[1] = (iVar5 - local_18._4_4_) - (uint)(uVar6 < (uint)local_18);
        uVar7 = 0;
      }
      else {
        param_2[0] = 0;
        param_2[1] = 0;
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
