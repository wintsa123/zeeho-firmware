// 功能：TLS 会话恢复：计算票据加密密钥集合的权重/使用优先级；主要调用 CARRY4、__aeabi_ul2d、FUN_004fcf7c、FUN_004fbab4；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004d1748
// 地址：0x4d1748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004d1748(int param_1,int param_2,byte param_3,undefined4 param_4,uint param_5,uint param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 local_348;
  int local_33c;
  undefined8 uStack_338;
  byte abStack_330 [760];
  uint local_38;
  uint uStack_34;
  uint local_30;
  int iStack_2c;
  double local_28;
  int local_20;
  int local_1c;
  double local_18;

  local_18 = 0.0;
  local_33c = 0;
  for (local_1c = 0; local_1c < (int)(uint)param_3; local_1c = local_1c + 1) {
    uVar2 = FUN_004fcf7c(*(undefined4 *)(param_1 + 0x50),*(undefined1 *)(local_1c + param_2),
                         &local_33c);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    local_30 = *(uint *)(local_33c + 0x40);
    iStack_2c = *(int *)(local_33c + 0x44);
    uVar7 = *(uint *)(param_1 + 0x58) >> 1 | *(uint *)(param_1 + 0x5c) << 0x1f;
    local_38 = uVar7 + local_30;
    uStack_34 = (*(uint *)(param_1 + 0x5c) >> 1) + iStack_2c + (uint)CARRY4(uVar7,local_30);
    bVar8 = uStack_34 <= param_6;
    if (param_6 == uStack_34) {
      bVar8 = local_38 <= param_5;
    }
    if (bVar8) {
      uVar7 = *(uint *)(param_1 + 0x58) >> 1 | *(uint *)(param_1 + 0x5c) << 0x1f;
      uVar10 = __aeabi_ul2d((local_38 - param_5) + uVar7,
                            ((uStack_34 - param_6) - (uint)(local_38 < param_5)) +
                            (*(uint *)(param_1 + 0x5c) >> 1) +
                            (uint)CARRY4(local_38 - param_5,uVar7));
      iVar6 = local_1c * 0x10;
      *(int *)(abStack_330 + iVar6 + -8) = (int)uVar10;
      *(int *)(abStack_330 + iVar6 + -4) = (int)((ulonglong)uVar10 >> 0x20);
    }
    else {
      uVar10 = __aeabi_ul2d(param_5 - local_30,(param_6 - iStack_2c) - (uint)(param_5 < local_30));
      iVar6 = local_1c * 0x10;
      *(int *)(abStack_330 + iVar6 + -8) = (int)uVar10;
      *(int *)(abStack_330 + iVar6 + -4) = (int)((ulonglong)uVar10 >> 0x20);
    }
    abStack_330[local_1c * 0x10] = *(byte *)(local_1c + param_2);
    local_18 = local_18 + *(double *)(abStack_330 + local_1c * 0x10 + -8);
  }
  local_348 = 0;
  uVar2 = FUN_004fa87c(0,0x200000,&local_348);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    dVar9 = (double)__aeabi_ul2d((undefined4)local_348,local_348._4_4_);
    local_28 = dVar9 / 9007199254740992.0;
    for (local_20 = 0; local_20 < (int)(uint)param_3; local_20 = local_20 + 1) {
      *(double *)(abStack_330 + local_20 * 0x10 + -8) =
           *(double *)(abStack_330 + local_20 * 0x10 + -8) / local_18;
      if (0 < local_20) {
        *(double *)(abStack_330 + local_20 * 0x10 + -8) =
             *(double *)(abStack_330 + local_20 * 0x10 + -8) +
             *(double *)(abStack_330 + (local_20 + -1) * 0x10 + -8);
      }
      if (local_28 < *(double *)(abStack_330 + local_20 * 0x10 + -8)) {
        return (uint)abStack_330[local_20 * 0x10];
      }
    }
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:687"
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
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x1c000025;
    s2n_calculate_stacktrace();
  }
  return 0xffffffff;
}
