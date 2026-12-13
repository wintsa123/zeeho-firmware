// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004a6f68
// 地址：0x4a6f68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a6f68(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_930 [1168];
  undefined1 auStack_4a0 [1172];

  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_crypto.c:54"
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
    uVar6 = 0xffffffff;
  }
  else {
    memcpy(auStack_4a0,param_1 + 4,0x490);
    memcpy(auStack_930,param_1 + 0x128,0x490);
    iVar4 = FUN_005159cc(auStack_4a0,0,0,0);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar4 = FUN_005159cc(auStack_930,0,0,0);
      if (iVar4 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar4 = param_1[1];
        iVar7 = param_1[2];
        if ((((*param_1 != 0) && (*(int *)(*param_1 + 0x14) != 0)) &&
            (**(int **)(*param_1 + 0x14) != 0)) &&
           (*(int *)(**(int **)(*param_1 + 0x14) + 0x2c) != 0)) {
          iVar5 = (**(code **)(**(int **)(*param_1 + 0x14) + 0x2c))(param_1 + 1);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          iVar5 = (**(code **)(**(int **)(*param_1 + 0x14) + 0x2c))(param_1 + 2);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
        }
        memset(param_1,0,0x960);
        memcpy(param_1 + 4,auStack_4a0,0x490);
        memcpy(param_1 + 0x128,auStack_930,0x490);
        param_1[1] = iVar4;
        param_1[2] = iVar7;
        *param_1 = (int)&DAT_00686c94;
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}
