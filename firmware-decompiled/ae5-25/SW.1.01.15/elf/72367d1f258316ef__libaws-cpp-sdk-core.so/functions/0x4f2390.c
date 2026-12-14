// 功能：动态数组：扩容动态数组缓冲区并更新容量；先检查 param_1 是否为空；主要调用 FUN_004fc4e0、FUN_004f7a94、FUN_004f206c、FUN_004fbab4；失败返回 -1。
// 名称：FUN_004f2390
// 地址：0x4f2390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f2390(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_20;
  undefined4 local_1c;
  void *local_18;
  size_t local_14;

  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_array.c:38"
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
    local_1c = 0;
    iVar5 = FUN_004fc4e0(param_1[5],param_2,&local_1c);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = FUN_004f7a94(param_1,local_1c);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        local_20 = 0;
        iVar5 = FUN_004fc4e0(param_1[5],param_1[4],&local_20);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          local_14 = param_1[1] - local_20;
          if (local_14 != 0) {
            local_18 = (void *)(local_20 + *param_1);
            if (local_18 == (void *)0x0) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_array.c:48"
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
            memset(local_18,0,local_14);
          }
          uVar6 = FUN_004f206c(param_1);
          iVar5 = FUN_004fbab4(uVar6);
          if (iVar5 == 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = 0;
          }
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar6;
}
