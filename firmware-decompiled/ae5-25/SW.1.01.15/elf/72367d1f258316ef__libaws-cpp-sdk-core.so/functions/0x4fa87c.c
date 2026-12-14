// 功能：随机数生成：生成指定范围内的公开随机数；先检查 param_1 是否为空；把结果写入输出参数 *param_3；主要调用 __aeabi_uldivmod、FUN_004f3c00、FUN_004f9b04、FUN_004fbab4；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004fa87c
// 地址：0x4fa87c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fa87c(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar6;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;

  local_18 = 0;
  if (param_2 < (int)(uint)(param_1 == 0)) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:468"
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
    *puVar2 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    do {
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_28 = 0;
      iVar5 = FUN_004f3c00(&local_28,&local_18,8);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      uVar6 = FUN_004f9b04(&local_28);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      __aeabi_uldivmod(0xffffffff,0xffffffff,param_1,param_2);
      bVar7 = ~extraout_r3 <= local_18._4_4_;
      if (local_18._4_4_ == ~extraout_r3) {
        bVar7 = ~extraout_r2 <= (uint)local_18;
      }
    } while (bVar7);
    __aeabi_uldivmod((uint)local_18,local_18._4_4_,param_1,param_2);
    *param_3 = extraout_r2_00;
    param_3[1] = extraout_r3_00;
    uVar6 = 0;
  }
  return uVar6;
}
