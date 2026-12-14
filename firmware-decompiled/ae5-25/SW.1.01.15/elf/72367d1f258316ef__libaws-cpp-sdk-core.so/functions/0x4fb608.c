// 功能：随机数生成：注销并释放随机数 ENGINE 及设备状态；主要调用 ENGINE_by_id、ENGINE_remove、ENGINE_finish、ENGINE_unregister_RAND；返回计算结果或状态码。
// 名称：FUN_004fb608
// 地址：0x4fb608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fb608(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  ENGINE *e;
  undefined4 uVar5;

  iVar1 = (*DAT_00685894)();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:596"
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
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x14000040;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    e = ENGINE_by_id("s2n_rand");
    if (e != (ENGINE *)0x0) {
      ENGINE_remove(e);
      ENGINE_finish(e);
      ENGINE_unregister_RAND(e);
      ENGINE_free(e);
      RAND_set_rand_engine((ENGINE *)0x0);
      RAND_set_rand_method((RAND_METHOD *)0x0);
    }
    DAT_00685890 = 0x4faa4d;
    DAT_00685894 = FUN_004fb4fc + 1;
    DAT_00685898 = 0x4fa629;
    DAT_0068589c = 0x4fa629;
    uVar5 = 0;
  }
  return uVar5;
}
