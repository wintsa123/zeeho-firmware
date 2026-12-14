// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000ae360、FUN_000204c8、free、context，使用字符串 "SSL: Failed to initialize TLS context."，并访问全局量 LAB_00084622_1，根据条件分支处理。
// 名称：FUN_0008424a
// 地址：0x8424a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0008424a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  void *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 *local_20;
  void *pvStack_1c;

  __ptr = (void *)FUN_000252ba(0xec);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x30) = 0x3c;
    uVar2 = param_4[4];
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)__ptr + 0x58) = param_1;
    *(undefined4 *)((int)__ptr + 0x5c) = param_2;
    *(undefined4 *)((int)__ptr + 0xa0) = param_3;
    *(undefined4 *)((int)__ptr + 200) = uVar2;
    *(int *)((int)__ptr + 0xe4) = (int)__ptr + 0xe4;
    *(int *)((int)__ptr + 0xe8) = (int)__ptr + 0xe4;
    local_38 = 0;
    local_44 = *param_4;
    local_28 = 0;
    local_40 = param_4[1];
    local_3c = param_4[2];
    local_30 = param_4[3];
    local_20 = &LAB_00084622_1;
    uStack_34 = param_4[5];
    pvStack_1c = __ptr;
    iVar1 = FUN_000ae360(&local_44);
    *(int *)((int)__ptr + 0xa8) = iVar1;
    if (iVar1 == 0) {
      FUN_000204c8(4,"SSL: Failed to initialize TLS context.");
      free(__ptr);
      __ptr = (void *)0x0;
    }
    else {
      iVar1 = FUN_000ae360(&local_44);
      *(int *)((int)__ptr + 0xac) = iVar1;
      if (iVar1 == 0) {
        FUN_000204c8(3,"SSL: Failed to initialize TLS context (2).");
      }
    }
  }
  return __ptr;
}
