// 功能：释放字节块：校验结构后若使用了自定义分配器，则用 DAT_00685868 清理数据缓冲并把各字段归零，失败返回 -1，成功返回 0。
// 名称：FUN_004f8a20
// 地址：0x4f8a20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f8a20(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;

  uVar2 = FUN_004f3664(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (DAT_006928cd == '\x01') {
      cVar1 = FUN_004f7a48(param_1);
      if (cVar1 == '\x01') {
        if ((*param_1 == 0) || (iVar3 = (*DAT_00685868)(*param_1,param_1[2]), -1 < iVar3)) {
          *param_1 = 0;
          param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uVar2 = 0;
        }
        else {
          puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar4 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:318"
          ;
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          if (pcVar6 == (char *)0x0) {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar6 = (char *)(*piVar5 + 0x15);
          }
          else {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
            pcVar6 = pcVar6 + 1;
          }
          iVar3 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar3 + 4) = pcVar6;
          puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar4 = 0x14000040;
          s2n_calculate_stacktrace();
          uVar2 = 0xffffffff;
        }
      }
      else {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:315"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar6 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar6 = pcVar6 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x18000045;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
    }
    else {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:314"
      ;
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      if (pcVar6 == (char *)0x0) {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = (char *)(*piVar5 + 0x15);
      }
      else {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x1800000c;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
