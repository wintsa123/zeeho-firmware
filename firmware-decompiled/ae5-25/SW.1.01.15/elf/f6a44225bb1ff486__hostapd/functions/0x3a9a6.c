// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003a9a6
// 地址：0x3a9a6
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a9a6(int *param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = param_1[3];
  if (uVar2 <= (uint)param_1[4]) {
    if (((uVar2 & 0x60000000) != 0) ||
       (pvVar1 = realloc((void *)param_1[2],uVar2 << 3), pvVar1 == (void *)0x0)) {
      return 0xffffffff;
    }
    param_1[2] = (int)pvVar1;
    param_1[3] = uVar2 << 1;
  }
  iVar3 = *(int *)(*param_1 + 8);
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  *(int *)(param_1[2] + iVar4 * 4) = param_2 - iVar3;
  return 0;
}
