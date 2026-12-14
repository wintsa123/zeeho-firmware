// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d4dc、memmove、FUN_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d5d8
// 地址：0x4202d5d8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d5d8(int *param_1,int *param_2)

{
  int iVar1;

  if ((*(byte *)(param_1 + 3) & 0x38) == 0) {
    *param_2 = *param_1;
    iVar1 = FUN_4202d4dc(param_1);
  }
  else {
    memmove((void *)(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3)),(void *)*param_1,
            param_1[1] + 1);
    iVar1 = *param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3);
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 199;
    *param_1 = iVar1;
    *param_2 = iVar1;
    iVar1 = FUN_4202d4dc(param_1);
  }
  if (iVar1 == 0) {
    *param_1 = *param_2;
    *param_2 = 0;
    FUN_4202d308(param_1);
    return 0;
  }
  return 1;
}
