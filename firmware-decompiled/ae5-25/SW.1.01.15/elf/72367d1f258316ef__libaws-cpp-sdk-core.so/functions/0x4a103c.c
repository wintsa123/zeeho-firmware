// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_connection_set_write_fd
// 地址：0x4a103c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_set_write_fd(byte *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char local_25;
  undefined4 *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *local_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  if (param_1 == (byte *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:831"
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
    uVar5 = 0xffffffff;
  }
  else {
    iVar4 = FUN_004f789c(&local_24,0xc);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      local_14 = local_24;
      *local_24 = param_2;
      iVar4 = s2n_connection_set_send_cb(param_1,FUN_004fe73c + 1);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = s2n_connection_set_send_ctx(param_1,local_14);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          param_1[1] = param_1[1] | 1;
          iVar4 = FUN_004fd574(param_1);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            local_25 = '\0';
            iVar4 = FUN_004feae8(param_2,&local_25);
            if (iVar4 == 0) {
              *param_1 = *param_1 & 0xdf | (local_25 != '\0') << 5;
            }
            *param_1 = *param_1 & 0x7f;
            uVar5 = 0;
          }
        }
      }
    }
  }
  return uVar5;
}
