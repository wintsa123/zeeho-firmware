// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00083d9c、free、FUN_000204c8，使用字符串 "Failed to allocate EAPOL context."，并访问全局量 LAB_000d4860_1，根据条件分支处理。
// 名称：FUN_000d4fd8
// 地址：0xd4fd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4fd8(int param_1)

{
  int *__ptr;
  char *pcVar1;
  int iVar2;
  int iVar3;

  __ptr = (int *)FUN_000252ba(0x68);
  if (__ptr == (int *)0x0) {
    pcVar1 = "Failed to allocate EAPOL context.";
  }
  else {
    *__ptr = param_1;
    __ptr[4] = param_1;
    __ptr[7] = (int)&LAB_000d4860_1;
    __ptr[6] = param_1;
    __ptr[1] = 0;
    __ptr[8] = 0xd4bf9;
    __ptr[10] = 0xd4895;
    __ptr[0xb] = (int)&LAB_000d4594_1;
    __ptr[0xc] = (int)&LAB_000d458c_1;
    iVar2 = *(int *)(param_1 + 0xcc);
    __ptr[0xd] = *(int *)(iVar2 + 0x2c);
    __ptr[0xe] = *(int *)(iVar2 + 0x30);
    __ptr[0xf] = *(int *)(iVar2 + 0x34);
    iVar3 = *(int *)(iVar2 + 0x2e4);
    __ptr[0x10] = *(int *)(iVar2 + 0x38);
    iVar2 = *(int *)(param_1 + 0x338);
    __ptr[0x15] = iVar3;
    __ptr[0x11] = iVar2;
    __ptr[0x16] = (int)&LAB_000d4388_1;
    __ptr[0x12] = (int)&LAB_000d4f74_1;
    __ptr[0x17] = (int)&LAB_000d4384_1;
    __ptr[0x13] = (int)&LAB_000d4784_1;
    __ptr[0x19] = (int)&LAB_000d47e0_1;
    __ptr[2] = (int)&LAB_000d443c_1;
    __ptr[0x18] = 0xd41b9;
    __ptr[3] = param_1;
    __ptr[0x14] = (int)&LAB_000d438c_1;
    iVar2 = FUN_00083d9c();
    *(int *)(param_1 + 0x1b8) = iVar2;
    if (iVar2 != 0) {
      return 0;
    }
    free(__ptr);
    pcVar1 = "Failed to initialize EAPOL state machines.";
  }
  FUN_000204c8(5,pcVar1);
  return 0xffffffff;
}
