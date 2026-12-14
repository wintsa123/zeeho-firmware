// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000204c8、FUN_00041eb4、free，使用字符串 "Failed to allocate WPA context."，并访问全局量 LAB_000d4588_1，根据条件分支处理。
// 名称：FUN_000d50a8
// 地址：0xd50a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d50a8(int param_1)

{
  int *__ptr;
  int iVar1;

  *(undefined4 *)(param_1 + 0x1b4) = 1;
  __ptr = (int *)FUN_000252ba(0x84);
  if (__ptr == (int *)0x0) {
    FUN_000204c8(5,"Failed to allocate WPA context.");
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  else {
    *__ptr = param_1;
    __ptr[1] = param_1;
    __ptr[2] = (int)&LAB_000d4588_1;
    __ptr[3] = (int)&LAB_000d3fe0_1;
    __ptr[4] = 0xd46a1;
    __ptr[5] = (int)&LAB_000d4380_1;
    __ptr[6] = (int)&LAB_000d440a_1;
    __ptr[7] = (int)&LAB_000d469c_1;
    __ptr[8] = (int)&LAB_000d4ae0_1;
    __ptr[9] = (int)&LAB_000d4d98_1;
    __ptr[10] = 0xd4919;
    __ptr[0xc] = (int)&LAB_000d4914_1;
    __ptr[0xb] = (int)&LAB_000d4438_1;
    __ptr[0xd] = 0xd46b7;
    __ptr[0xe] = 0xd4af5;
    __ptr[0xf] = 0xd4895;
    __ptr[0x10] = (int)&LAB_000d4594_1;
    __ptr[0x11] = (int)&LAB_000d3fe6_1;
    __ptr[0x12] = (int)&LAB_000d459c_1;
    __ptr[0x13] = 0xd493b;
    __ptr[0x14] = 0xd4a7b;
    __ptr[0x15] = 0xd4005;
    __ptr[0x16] = 0xd4059;
    __ptr[0x17] = (int)&LAB_000d407c_1;
    __ptr[0x18] = 0xd49d9;
    __ptr[0x19] = (int)&LAB_000d4092_1;
    __ptr[0x1a] = (int)&LAB_000d40b4_1;
    __ptr[0x1b] = (int)&LAB_000d40ca_1;
    __ptr[0x1c] = (int)&LAB_000d481c_1;
    __ptr[0x1d] = 0xd413b;
    __ptr[0x1e] = (int)&LAB_000d40e8_1;
    __ptr[0x1f] = 0xd424d;
    __ptr[0x20] = (int)&DAT_000d4139;
    iVar1 = FUN_00041eb4();
    *(int *)(param_1 + 0x1b0) = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
    FUN_000204c8(5,"Failed to initialize WPA state machine");
    free(__ptr);
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  return 0xffffffff;
}
