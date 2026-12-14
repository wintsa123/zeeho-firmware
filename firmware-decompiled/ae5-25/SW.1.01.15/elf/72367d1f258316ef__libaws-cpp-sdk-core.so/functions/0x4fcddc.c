// 功能：整数集合：按初始容量创建整数集合；先检查 param_2 是否为空；主要调用 FUN_004f789c、FUN_004f25bc、FUN_004f89f4；返回计算结果或状态码。
// 名称：FUN_004fcddc
// 地址：0x4fcddc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_004fcddc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *local_14;

  if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_set.c:78"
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
    local_14 = (int *)0x0;
  }
  else {
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = (int *)0x0;
    iVar4 = FUN_004f789c(&local_24,8);
    if (iVar4 < 0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = local_24;
      iVar4 = FUN_004f25bc(param_1);
      *local_14 = iVar4;
      local_14[1] = param_2;
      if (*local_14 == 0) {
        iVar4 = FUN_004f89f4(&local_24);
        if (iVar4 < 0) {
          local_14 = (int *)0x0;
        }
        else {
          local_14 = (int *)0x0;
        }
      }
    }
  }
  return local_14;
}
