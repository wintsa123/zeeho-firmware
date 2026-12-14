// 功能：TLS 会话恢复：判断配置中是否已有可用的票据加解密密钥；主要调用 CARRY4、FUN_0049b7f0、FUN_004fbab4、FUN_004fd358；通过循环遍历或分批处理数据；失败返回 -1，命中或成功返回 1。
// 名称：FUN_004d15a8
// 地址：0x4d15a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d15a8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_30;
  int local_2c;
  undefined8 local_28;
  uint local_20;
  uint uStack_1c;
  int local_18;
  int local_14;

  local_28 = 0;
  local_2c = 0;
  uVar2 = FUN_0049b7f0(param_1,&local_28);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (*(int *)(param_1 + 0x50) == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:618"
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
      *puVar3 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      local_30 = 0;
      uVar2 = FUN_004fd358(*(undefined4 *)(param_1 + 0x50),&local_30);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        for (local_14 = local_30; local_14 != 0; local_14 = local_14 + -1) {
          local_18 = local_14 + -1;
          uVar2 = FUN_004fcf7c(*(undefined4 *)(param_1 + 0x50),local_18,&local_2c);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
          local_20 = *(uint *)(local_2c + 0x40);
          uStack_1c = *(uint *)(local_2c + 0x44);
          bVar8 = local_28._4_4_ <= uStack_1c;
          if (uStack_1c == local_28._4_4_) {
            bVar8 = (uint)local_28 <= local_20;
          }
          if (!bVar8) {
            uVar7 = uStack_1c +
                    *(int *)(param_1 + 0x5c) + (uint)CARRY4(local_20,*(uint *)(param_1 + 0x58));
            bVar8 = uVar7 <= local_28._4_4_;
            if (local_28._4_4_ == uVar7) {
              bVar8 = local_20 + *(uint *)(param_1 + 0x58) <= (uint)local_28;
            }
            if (!bVar8) {
              return 1;
            }
          }
        }
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
