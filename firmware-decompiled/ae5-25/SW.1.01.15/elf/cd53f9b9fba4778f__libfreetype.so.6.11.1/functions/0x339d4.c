// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000339d4
// 地址：0x339d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000339d4(byte *param_1,byte *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int local_1c [2];

  local_1c[0] = 0;
  if (param_3[0x13] != 0) {
    return 0;
  }
  pbVar4 = param_1 + 1;
  if (pbVar4 <= param_2) {
    uVar6 = *param_1 & 0xf;
    iVar5 = uVar6 + (*param_1 >> 4);
    if (pbVar4 + iVar5 * 2 <= param_2) {
      piVar1 = (int *)ft_mem_realloc(*param_3,4,0,iVar5,0,local_1c);
      if (local_1c[0] != 0) {
        return local_1c[0];
      }
      param_3[0x13] = piVar1;
      param_3[0x10] = piVar1 + uVar6;
      if (iVar5 == 0) {
        return 0;
      }
      piVar2 = piVar1;
      do {
        piVar3 = piVar2 + 1;
        *piVar2 = (int)CONCAT11(*pbVar4,pbVar4[1]);
        piVar2 = piVar3;
        pbVar4 = pbVar4 + 2;
      } while (piVar3 != piVar1 + iVar5);
      return 0;
    }
  }
  return 8;
}
