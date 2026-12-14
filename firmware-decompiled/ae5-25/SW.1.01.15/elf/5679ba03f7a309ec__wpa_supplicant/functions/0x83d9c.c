// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_0008424a、free、FUN_0008310c、FUN_000256e6，操作全局量 PTR_LAB_00082d80_1_0012a450、LAB_0008366a_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083d9c
// 地址：0x83d9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00083d9c(int param_1)

{
  void *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  __ptr = (void *)FUN_000252ba(0xe8);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x60) = 0x1e;
    *(undefined4 *)((int)__ptr + 0x44) = 0x3c;
    *(undefined4 *)((int)__ptr + 0x48) = 0x1e;
    local_28 = *(undefined4 *)(param_1 + 0x34);
    *(int *)((int)__ptr + 0xdc) = param_1;
    *(undefined4 *)((int)__ptr + 0x4c) = 3;
    local_24 = *(undefined4 *)(param_1 + 0x38);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    local_20 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)((int)__ptr + 0x1c) = 0;
    local_1c = *(undefined4 *)(param_1 + 0x40);
    local_18 = *(undefined4 *)(param_1 + 0x44);
    local_14 = *(undefined4 *)(param_1 + 0x54);
    iVar1 = FUN_0008424a(__ptr,&PTR_LAB_00082d80_1_0012a450,uVar2,&local_28);
    *(int *)((int)__ptr + 0x94) = iVar1;
    if (iVar1 == 0) {
      free(__ptr);
      __ptr = (void *)0x0;
    }
    else {
      *(undefined1 *)((int)__ptr + 0xe7) = 1;
      *(undefined1 *)((int)__ptr + 0x17) = 1;
      FUN_0008310c(__ptr);
      *(undefined1 *)((int)__ptr + 0x17) = 0;
      FUN_0008310c(__ptr);
      iVar1 = FUN_000256e6(1,0,&LAB_0008366a_1,0,__ptr);
      if (iVar1 == 0) {
        *(undefined4 *)((int)__ptr + 0x10) = 1;
      }
    }
  }
  return __ptr;
}
