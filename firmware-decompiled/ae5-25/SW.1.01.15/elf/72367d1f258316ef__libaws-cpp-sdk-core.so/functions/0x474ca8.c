// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00474ca8
// 地址：0x474ca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00474ca8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  int iStack_28;
  undefined4 local_24;
  int iStack_20;
  int local_1c;
  int local_18;
  int *local_14;

  iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_2c = 0;
  local_24 = 0;
  iStack_28 = iStack_38;
  iStack_20 = iStack_38;
  iVar1 = FUN_004820d8(&local_3c,0x800);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    local_14 = param_1 + 1;
    local_18 = 0;
    do {
      local_1c = 0;
      iVar1 = FUN_00485d84(param_2,&local_3c);
      if (iVar1 < 0) {
        if (local_18 == 0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:55"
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
          *puVar2 = 0x1c00000e;
          s2n_calculate_stacktrace();
          uVar5 = 0xffffffff;
          goto LAB_00474f0e;
        }
        break;
      }
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_4c = 0;
      iVar1 = FUN_004f789c(&local_4c,0x54);
      if (iVar1 < 0) {
        uVar5 = 0xffffffff;
        goto LAB_00474f0e;
      }
      iVar1 = FUN_004f3dc8(&local_4c);
      if (iVar1 < 0) {
        uVar5 = 0xffffffff;
        goto LAB_00474f0e;
      }
      local_1c = local_4c;
      iVar1 = FUN_004f789c(local_4c + 0x40,iStack_28 - local_2c);
      if (iVar1 != 0) {
        iVar1 = FUN_004f89f4(&local_4c);
        if (iVar1 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = 0xffffffff;
        }
        goto LAB_00474f0e;
      }
      iVar1 = FUN_00482e40(&local_3c,local_1c + 0x40);
      if (iVar1 != 0) {
        iVar1 = FUN_004f89f4(&local_4c);
        if (iVar1 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = 0xffffffff;
        }
        goto LAB_00474f0e;
      }
      local_18 = local_18 + *(int *)(local_1c + 0x44) + 3;
      *(undefined4 *)(local_1c + 0x50) = 0;
      *local_14 = local_1c;
      local_14 = (int *)(local_1c + 0x50);
    } while (*(int *)(param_2 + 0x14) != *(int *)(param_2 + 0x10));
    if (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0x10)) {
      *param_1 = local_18;
      uVar5 = 0;
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:84"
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
      *puVar2 = 0x1c000009;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
  }
LAB_00474f0e:
  FUN_0048213e(&local_3c);
  return uVar5;
}
