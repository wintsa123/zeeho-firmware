// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004b31be
// 地址：0x4b31be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b31be(undefined4 param_1,int param_2,int param_3,byte param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  short local_3c;
  char local_39;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  byte local_13;
  byte local_12;
  byte local_11;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  iVar1 = FUN_00481d3c(&local_38,param_2);
  if ((-1 < iVar1) && (iVar1 = FUN_004837d6(&local_38,param_2), -1 < iVar1)) {
    local_13 = (byte)(*(uint *)(param_2 + 4) >> 1);
    for (local_11 = 0; local_11 < param_4; local_11 = local_11 + 1) {
      local_18 = *(int *)((uint)local_11 * 4 + param_3);
      local_39 = '\0';
      iVar1 = FUN_004b3150(param_1,local_18,&local_39);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      if (local_39 != '\0') {
        for (local_12 = 0; local_12 < local_13; local_12 = local_12 + 1) {
          local_3c = 0;
          iVar1 = FUN_00484c16(&local_38,&local_3c);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          if (*(short *)(local_18 + 8) == local_3c) {
            *param_5 = local_18;
            return 0;
          }
        }
        iVar1 = FUN_0048297c(&local_38);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_kem.c:257"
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
    *puVar2 = 0x14000027;
    s2n_calculate_stacktrace();
  }
  return 0xffffffff;
}
