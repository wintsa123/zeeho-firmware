// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00039f64、FUN_0003a934、free，操作全局量 LAB_000fe028，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b054
// 地址：0x3b054
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003b054(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  undefined4 *__ptr;

  iVar3 = *(int *)(param_1 + 0x10);
  __ptr = *(undefined4 **)(param_1 + 0x18);
  if (param_2 == 0) {
    uVar2 = *__ptr;
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar3 + 0x1a8) + 0x11c);
    *(int *)(iVar3 + 0xf8c) = param_1;
    *(undefined4 *)(iVar3 + 0xf90) = uVar2;
    if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
       (iVar1 = (*UNRECOVERED_JUMPTABLE)
                          (*(undefined4 *)(iVar3 + 0x128),uVar2,*(undefined4 *)(iVar3 + 0x324)),
       iVar1 < 0)) {
      FUN_000204c8(2,&LAB_000fe028,*__ptr);
      *(undefined4 *)(iVar3 + 0xf94) = 0;
      FUN_00039f64(iVar3 + 0xf8c);
      *(undefined4 *)(iVar3 + 0xf90) = 0;
    }
    else {
      uVar2 = *__ptr;
      *(undefined4 *)(iVar3 + 0xa88) = 0;
      *(undefined4 *)(iVar3 + 0xab8) = uVar2;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar3 + 0x1a8) + 0x298);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0003b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar3 + 0x128),1);
        return;
      }
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
      *(undefined4 *)(iVar3 + 0xf8c) = 0;
      FUN_0003a934(iVar3);
    }
    if (__ptr != (undefined4 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}
