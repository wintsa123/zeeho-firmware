// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006baa8
// 地址：0x6baa8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006baa8(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  memset((void *)param_1[1],0,param_1[4] << 2);
  memset((void *)param_1[2],0,param_1[3] << 2);
  iVar3 = param_1[4];
  if (-1 < iVar3) {
    iVar4 = 0;
    puVar2 = (undefined4 *)(*param_1 + -4);
    puVar1 = (undefined4 *)param_1[0xd];
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0x2800;
      iVar4 = iVar4 + 1;
      iVar3 = param_1[4];
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar4 <= iVar3);
  }
  param_1[0xb] = iVar3;
  param_1[0xe] = 0;
  param_1[5] = 0x4000;
  param_1[6] = 0x4000;
  param_1[7] = -2;
  param_1[10] = -2;
  param_1[0xc] = 0;
  return;
}
