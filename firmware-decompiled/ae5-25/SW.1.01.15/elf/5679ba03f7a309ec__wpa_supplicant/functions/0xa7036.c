// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00046020、FUN_000b40f0、FUN_000204c8、FUN_000a640a，使用字符串 "WPA: Not enough entropy in random pool for se…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a7036
// 地址：0xa7036
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_000a7036(int param_1,undefined4 param_2,int param_3)

{
  void *__ptr;
  undefined4 uVar1;
  int iVar2;

  __ptr = (void *)FUN_000252ba(0x164);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 4) = param_2;
    *(undefined1 *)((int)__ptr + 0x20) = 1;
    uVar1 = FUN_00046020(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)((int)__ptr + 0x14) = uVar1;
    iVar2 = FUN_000b40f0();
    if (iVar2 != 1) {
      FUN_000204c8(3,
                   "WPA: Not enough entropy in random pool for secure operations - update keys later when the first station connects"
                  );
    }
    iVar2 = FUN_000a640a(param_1,__ptr);
    if (iVar2 < 0) {
      FUN_000204c8(5,"Failed to get random data for WPA initialization.");
      free(__ptr);
      __ptr = (void *)0x0;
    }
    else {
      *(undefined1 *)((int)__ptr + 8) = 1;
      if (param_3 == 0) {
        FUN_000a6fe8(param_1,__ptr);
        *(undefined1 *)((int)__ptr + 8) = 0;
        FUN_000a6fe8(param_1,__ptr);
      }
      else {
        FUN_000204c8(2,
                     "WPA: Delay group state machine start until Beacon frames have been configured"
                    );
      }
    }
  }
  return __ptr;
}
