// 功能：哈希映射表：按初始容量创建哈希映射表；先检查 param_1 是否为空；主要调用 FUN_004f789c、FUN_004f5254、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_004f550a
// 地址：0x4f550a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_004f550a(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:92"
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
    *puVar2 = 0x1800002c;
    s2n_calculate_stacktrace();
    local_14 = (undefined4 *)0x0;
  }
  else {
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
    iVar5 = FUN_004f789c(&local_24,0x10);
    if (iVar5 < 0) {
      local_14 = (undefined4 *)0x0;
    }
    else {
      local_14 = local_24;
      *local_24 = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      local_24[3] = 0;
      uVar6 = FUN_004f5254(local_24,param_1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        local_14 = (undefined4 *)0x0;
      }
    }
  }
  return local_14;
}
