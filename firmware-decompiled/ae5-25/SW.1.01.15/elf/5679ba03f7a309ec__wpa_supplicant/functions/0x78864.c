// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00020fe8、free、memcpy、FUN_00025314，根据条件分支处理，返回处理结果。
// 名称：FUN_00078864
// 地址：0x78864
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00078864(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *__ptr;
  int iVar1;
  void *__src;
  undefined4 uVar2;

  __ptr = (undefined4 *)FUN_000252ba(0xf0);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  __ptr[0xb] = __ptr + 0xb;
  __ptr[0xc] = __ptr + 0xb;
  __ptr[0xd] = __ptr + 0xd;
  __ptr[0xe] = __ptr + 0xd;
  uVar2 = *param_2;
  *__ptr = param_1;
  __ptr[3] = uVar2;
  __ptr[4] = param_2[1];
  __ptr[5] = param_2[2];
  __ptr[6] = param_2[3];
  __ptr[7] = param_2[4];
  __ptr[8] = param_2[5];
  __ptr[9] = param_2[6];
  __ptr[10] = param_2[7];
  __ptr[0x10] = param_2[8];
  if (param_2[9] != 0) {
    iVar1 = FUN_00020fe8(param_2[9],param_2[10]);
    __ptr[0x11] = iVar1;
    if (iVar1 == 0) {
      free(__ptr);
      return (undefined4 *)0x0;
    }
  }
  __src = (void *)param_2[0xe];
  __ptr[0x12] = param_2[0xb];
  __ptr[0x14] = 0xffffffff;
  __ptr[0x15] = 0xffffffff;
  __ptr[0x16] = param_2[0xc];
  __ptr[0x17] = param_2[0xd];
  if (__src != (void *)0x0) {
    memcpy(__ptr + 0x31,__src,param_2[0xf]);
    __ptr[0x39] = param_2[0xf];
  }
  if (param_2[0x10] != 0) {
    iVar1 = FUN_00025314(param_2[0x10],param_2[0x11]);
    __ptr[0x3a] = iVar1;
    if (iVar1 != 0) {
      __ptr[0x3b] = param_2[0x11];
    }
  }
  iVar1 = FUN_00078542(__ptr);
  if (iVar1 == 0) {
    return __ptr;
  }
  FUN_00078820(__ptr);
  return (undefined4 *)0x0;
}
