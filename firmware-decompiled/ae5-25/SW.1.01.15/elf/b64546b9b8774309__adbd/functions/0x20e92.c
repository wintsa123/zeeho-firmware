// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020baa、FUN_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020e92
// 地址：0x20e92
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00020e92(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_00020baa();
  while ((*(int *)(iVar1 + 0x18c) != *(int *)(iVar1 + 0x188) &&
         ((*(uint *)(iVar1 + (*(int *)(iVar1 + 0x188) + 2) * 4) & 1) == 0))) {
    *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x188) + 2) * 4) = 0;
    *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x12) * 4) = 0;
    if ((*(int *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x22) * 4) != 0) &&
       ((*(uint *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x32) * 4) & 1) != 0)) {
      FUN_0002a054(*(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x22) * 4));
      *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x22) * 4) = 0;
    }
    *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x32) * 4) = 0;
    *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x42) * 4) = 0;
    *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x188) + 0x52) * 4) = 0xffffffff;
    *(int *)(iVar1 + 0x188) = *(int *)(iVar1 + 0x188) + -1;
    if (*(int *)(iVar1 + 0x188) == -1) {
      *(undefined4 *)(iVar1 + 0x188) = 0xf;
    }
  }
  bVar2 = *(int *)(iVar1 + 0x18c) != *(int *)(iVar1 + 0x188);
  if (bVar2) {
    *(uint *)(iVar1 + (*(int *)(iVar1 + 0x188) + 2) * 4) =
         *(uint *)(iVar1 + (*(int *)(iVar1 + 0x188) + 2) * 4) & 0xfffffffe;
  }
  return bVar2;
}
