// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_000204c8、FUN_000594bc、malloc、memcpy，使用字符串 "P2P Listen offload is already started"，并访问全局量 LAB_000526f6，根据条件分支处理。
// 名称：FUN_00052610
// 地址：0x52610
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00052610(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 *__ptr;
  undefined4 uVar2;
  size_t __size;
  int iVar3;

  if (param_1[0x331] != 0) {
    FUN_00020a34(param_1,2,"P2P Listen offload is already started");
    return 0;
  }
  iVar3 = *(int *)(*param_1 + 0x60);
  if ((iVar3 == 0) || ((param_1[0xb9] & 0x200U) == 0)) {
    FUN_000204c8(2,"P2P: Listen offload not supported");
    return -1;
  }
  iVar1 = FUN_000594bc(iVar3);
  if (iVar1 == 0) {
    FUN_000204c8(5,"P2P: Input channel not supported: %u",param_2);
    return -1;
  }
  iVar1 = param_1[0x33];
  __size = (*(int *)(iVar1 + 0xcc) + 1) * 8;
  __ptr = malloc(__size);
  if (__ptr == (undefined4 *)0x0) {
    return -1;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x8c);
  *__ptr = *(undefined4 *)(iVar1 + 0x88);
  __ptr[1] = uVar2;
  memcpy(__ptr + 2,(void *)(iVar1 + 0xa4),*(int *)(iVar1 + 0xcc) << 3);
  iVar3 = FUN_00059062(iVar3,param_2);
  if (iVar3 == 0) {
    free(__ptr);
    return -1;
  }
  if (*(code **)(param_1[0x6a] + 0x26c) == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(param_1[0x6a] + 0x26c))
                      (param_1[0x4a],param_2,param_3,param_4,param_5,__ptr,__size,
                       *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
    if (-1 < iVar1) goto LAB_000526f6;
  }
  FUN_00020a34(param_1,2,"P2P: Failed to start P2P listen offload");
LAB_000526f6:
  free(__ptr);
  FUN_00020f40(iVar3);
  if (iVar1 == 0) {
    param_1[0x331] = 1;
    FUN_0004b6ec(param_1);
    return 0;
  }
  return iVar1;
}
