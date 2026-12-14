// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、FUN_0003380c、FUN_00070988、free、FUN_000730c8，使用字符串 "EAP-PEAP: Encrypting Phase 2 data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000592c0
// 地址：0x592c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_000592c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__ptr;
  void *__ptr_00;
  int iVar1;
  int local_28;
  undefined4 *puStack_24;
  char *local_20;
  undefined4 local_1c;

  local_28 = param_1;
  puStack_24 = param_2;
  local_20 = (char *)param_3;
  local_1c = param_4;
  __ptr = (char *)FUN_000342d6(4);
  __ptr_00 = (void *)0x0;
  if (__ptr != (char *)0x0) {
    *__ptr = '\x04' - (char)param_4;
    __ptr[1] = (char)param_3;
    __ptr[3] = '\x04';
    __ptr[2] = '\0';
    FUN_0003380c(2,"EAP-PEAP: Encrypting Phase 2 data",__ptr,4);
    local_28 = 4;
    puStack_24 = (undefined4 *)0x4;
    local_1c = 1;
    local_20 = __ptr;
    __ptr_00 = (void *)FUN_00070988(param_1,param_2,&local_28);
    free(__ptr);
    if ((param_2[0xc] == 0) ||
       (iVar1 = FUN_000730c8(**(undefined4 **)(param_1 + 0xe4),*param_2), iVar1 == 0)) {
      FUN_00033dac(param_2[1]);
      param_2[2] = 0;
    }
    else {
      iVar1 = FUN_00033d12(param_2 + 1,*(undefined4 *)((int)__ptr_00 + 4));
      if (iVar1 < 0) {
        FUN_000337a0(3,"EAP-PEAP: Failed to resize output buffer");
        FUN_00033dac(__ptr_00);
        __ptr_00 = (void *)0x0;
      }
      else {
        FUN_000592a4(param_2[1],__ptr_00);
        FUN_000337d8(2,"EAP-PEAP: Data appended to the message",*(undefined4 *)((int)__ptr_00 + 8),
                     *(undefined4 *)((int)__ptr_00 + 4));
        free(__ptr_00);
        __ptr_00 = (void *)param_2[1];
      }
    }
  }
  return __ptr_00;
}
