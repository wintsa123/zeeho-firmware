// 功能：读取 PEM 块正文直到 END 行，过滤换行并将 Base64 数据解码到 stuffer
// 名称：FUN_00485640
// 地址：0x485640
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00485690) */
/* WARNING: Removing unreachable block (ram,0x004856de) */
/* WARNING: Removing unreachable block (ram,0x004856c0) */
/* WARNING: Removing unreachable block (ram,0x004856f0) */

undefined4 FUN_00485640(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  char local_85;
  undefined4 local_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  int iStack_70;
  undefined4 local_6c;
  int iStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_14 = 0x40;
  local_54 = 0;
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_64 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  uStack_2c = uStack_4c;
  uStack_24 = uStack_4c;
  uStack_18 = uStack_4c;
  iVar2 = FUN_004f3c00(&local_64,&local_54,0x40);
  if (-1 < iVar2) {
    iStack_80 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_84 = 0;
    local_74 = 0;
    local_6c = 0;
    iStack_70 = iStack_80;
    iStack_68 = iStack_80;
    iVar2 = FUN_00481d3c(&local_84,&local_64);
    while (-1 < iVar2) {
      do {
        if (param_1[5] == param_1[4]) {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_pem.c:85"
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
          *puVar3 = 0x18000011;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        local_85 = *(char *)(param_1[4] + *param_1);
        if (local_85 == '-') {
          iVar2 = FUN_00518584(&local_84,param_2);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          return 0;
        }
        param_1[4] = param_1[4] + 1;
        cVar1 = FUN_00518554(local_85);
      } while (cVar1 != '\x01');
      if (iStack_80 == iStack_70) {
        iVar2 = FUN_00518584(&local_84,param_2);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_004827bc(&local_84);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
      }
      iVar2 = FUN_00483862(&local_84,&local_85,1);
    }
  }
  return 0xffffffff;
}
