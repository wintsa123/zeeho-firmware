// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00083f46
// 地址：0x83f46
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00083f46(int param_1,int param_2)

{
  int iVar1;
  void *__ptr;
  int iVar2;

  if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1c) < 0) {
    iVar2 = *(int *)(param_2 + 0x28);
    iVar1 = *(int *)(param_2 + 0x2c);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x20);
    iVar1 = *(int *)(param_2 + 0x24);
  }
  if ((iVar2 == 0) || (__ptr = (void *)FUN_000252ba(iVar1 + 1), __ptr == (void *)0x0)) {
    iVar1 = -1;
  }
  else {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    free(__ptr);
    iVar1 = -(uint)(*(int *)(param_1 + 0xd8) == 0);
  }
  return iVar1;
}
