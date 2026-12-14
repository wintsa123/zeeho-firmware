// 功能：HMAC 计算层：保存 HMAC 内部的 EVP 摘要状态；先检查 param_1 是否为空；把结果写入输出参数 *param_1；主要调用 FUN_00515874、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_005167dc
// 地址：0x5167dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005167dc(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:381"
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
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = FUN_00515874(param_2);
    iVar5 = FUN_004fbab4(uVar7);
    if (iVar5 == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = 0;
    }
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 == '\x01') {
      uVar7 = *(undefined4 *)(param_2 + 0x2c);
      uVar6 = *(undefined4 *)(param_2 + 0x30);
      uVar8 = *(undefined4 *)(param_2 + 0x34);
      *param_1 = *(undefined4 *)(param_2 + 0x28);
      param_1[1] = uVar7;
      param_1[2] = uVar6;
      param_1[3] = uVar8;
      uVar7 = *(undefined4 *)(param_2 + 0x11c);
      uVar6 = *(undefined4 *)(param_2 + 0x120);
      uVar8 = *(undefined4 *)(param_2 + 0x124);
      param_1[4] = *(undefined4 *)(param_2 + 0x118);
      param_1[5] = uVar7;
      param_1[6] = uVar6;
      param_1[7] = uVar8;
      uVar7 = *(undefined4 *)(param_2 + 0x20c);
      uVar6 = *(undefined4 *)(param_2 + 0x210);
      uVar8 = *(undefined4 *)(param_2 + 0x214);
      param_1[8] = *(undefined4 *)(param_2 + 0x208);
      param_1[9] = uVar7;
      param_1[10] = uVar6;
      param_1[0xb] = uVar8;
      uVar7 = *(undefined4 *)(param_2 + 0x2fc);
      uVar6 = *(undefined4 *)(param_2 + 0x300);
      uVar8 = *(undefined4 *)(param_2 + 0x304);
      param_1[0xc] = *(undefined4 *)(param_2 + 0x2f8);
      param_1[0xd] = uVar7;
      param_1[0xe] = uVar6;
      param_1[0xf] = uVar8;
      uVar7 = 0;
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
