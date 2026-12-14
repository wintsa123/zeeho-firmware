// 功能：TLS 伪随机函数与密钥派生：使用 Extended Master Secret 握手摘要派生主密钥；先检查 param_1 是否为空；主要调用 builtin_strncpy、FUN_004f3c00、FUN_004bb568；返回计算结果或状态码。
// 名称：FUN_004bc44a
// 地址：0x4bc44a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bc44a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char local_38 [24];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:744"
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
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = 0;
    iVar4 = FUN_004f3c00(&local_20,param_1 + 0xe8,0x30);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      builtin_strncpy(local_38,"extended master secret",0x17);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 0;
      iVar4 = FUN_004f3c00(&local_48,local_38,0x16);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = FUN_004bb568(param_1,param_2,&local_48,param_3,param_4,0,&local_20);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = 0;
        }
      }
    }
  }
  return uVar5;
}
