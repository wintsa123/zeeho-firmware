// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00475050
// 地址：0x475050
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00475050(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_24;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_1c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  iVar2 = FUN_0047ac08(*(undefined4 *)(param_1 + 4));
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    local_24 = 0;
    iVar2 = FUN_00485ac8(param_2,param_3,&local_24);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iStack_1c = *(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x10);
      local_20 = FUN_00482df8(param_3,iStack_1c);
      if (local_20 == 0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:129"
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
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_0047b790(*(undefined4 *)(param_1 + 4),&local_20,local_24);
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
  return uVar6;
}
