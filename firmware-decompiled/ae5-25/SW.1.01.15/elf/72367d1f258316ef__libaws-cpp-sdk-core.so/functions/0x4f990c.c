// 功能：随机数生成：从自定义随机回调读取指定长度随机字节；先检查 param_1、param_2 是否为空；主要调用 FUN_0050dd28、FUN_004f9708、FUN_004fbab4、FUN_004f9798；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004f990c
// 地址：0x4f990c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f990c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  int local_14;

  if (param_1 == 0) {
    uVar6 = 0xffffffff;
  }
  else if (param_2 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0050dd28();
    if (iVar2 == 0) {
      uVar6 = FUN_004f9708();
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        uVar6 = FUN_004f9798();
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          local_14 = 0;
          for (local_18 = *(uint *)(param_1 + 4); local_18 != 0; local_18 = local_18 - iStack_24) {
            iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_28 = 0;
            uVar7 = local_18;
            if (0x1fff < local_18) {
              uVar7 = 0x2000;
            }
            iVar2 = FUN_004f3f20(param_1,&local_28,local_14,uVar7);
            if (iVar2 < 0) {
              return 0xffffffff;
            }
            uVar6 = FUN_005067e8(param_2,&local_28);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 != '\x01') {
              return 0xffffffff;
            }
            local_14 = iStack_24 + local_14;
          }
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:283"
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
      *puVar3 = 0x18000025;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
