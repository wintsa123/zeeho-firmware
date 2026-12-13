// 功能：功能未能确认；可见对 strlen、__tls_get_addr 的调用。
// 名称：s2n_config_add_dhparams
// 地址：0x4989a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_add_dhparams(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int local_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  iStack_5c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_60 = 0;
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70 = 0;
  iStack_3c = iStack_4c;
  iStack_34 = iStack_4c;
  uStack_1c = uStack_2c;
  uStack_14 = uStack_2c;
  iVar1 = FUN_004f789c(&local_70,4);
  if (iVar1 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 4) = local_70;
    iVar1 = FUN_00486ae0(&local_30,param_2);
    if (iVar1 == 0) {
      sVar2 = strlen(param_2);
      iVar1 = FUN_004820d8(&local_50,sVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_00485dd4(&local_30,&local_50);
        if (iVar1 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iStack_5c = iStack_3c - local_40;
          local_60 = FUN_00482df8(&local_50,iStack_5c);
          if (local_60 == 0) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:731"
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
            iVar1 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar1 + 4) = pcVar5;
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar3 = 0x18000009;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
          else {
            iVar1 = FUN_005031da(*(undefined4 *)(param_1 + 4),&local_60);
            if (iVar1 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = 0;
            }
          }
        }
      }
      else {
        FUN_004f89f4(&local_70);
        uVar6 = 0xffffffff;
      }
    }
    else {
      FUN_004f89f4(&local_70);
      uVar6 = 0xffffffff;
    }
  }
  FUN_0048213e(&local_50);
  FUN_0048213e(&local_30);
  return uVar6;
}
