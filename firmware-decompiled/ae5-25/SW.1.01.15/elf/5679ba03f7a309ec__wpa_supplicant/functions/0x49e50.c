// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_000c7c1c、free、FUN_000c7970、FUN_000cac20，操作全局量 LAB_0004b34c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049e50
// 地址：0x49e50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00049e50(int param_1,int param_2)

{
  int iVar1;
  undefined4 *__ptr;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  __ptr = *(undefined4 **)(param_1 + 0x18);
  if (param_2 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
      FUN_000257a0(&LAB_0004b34c_1,iVar2,0);
      *(undefined4 *)(iVar2 + 0xc80) = 0;
      FUN_000c7c1c(iVar2);
    }
    free(__ptr);
    return;
  }
  iVar1 = FUN_000c7970(iVar2,*__ptr,__ptr + 1,(int)__ptr + 10,__ptr + 4,__ptr + 8,__ptr[6],__ptr[7],
                       0x51c99,1);
  if (iVar1 < 0) {
    free(__ptr);
    FUN_000cac20(param_1);
    return;
  }
  *(int *)(iVar2 + 0xc80) = param_1;
  return;
}
