// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_ram_02d347c2
// 地址：0x2d347c2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d347c2(int *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  if (param_2 == 0xff) {
    param_1[9] = param_1[9] + 1;
    return;
  }
  cVar1 = (char)(param_2 >> 8);
  if (-1 < param_1[10]) {
    iVar3 = param_1[6];
    if ((uint)(param_1[2] + iVar3) < (uint)param_1[1]) {
      param_1[6] = iVar3 + 1;
      *(char *)(*param_1 + iVar3) = (char)param_1[10] + cVar1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
    param_1[0xb] = uVar2 | param_1[0xb];
  }
  if (param_1[9] != 0) {
    do {
      iVar3 = param_1[6];
      if ((uint)(param_1[2] + iVar3) < (uint)param_1[1]) {
        param_1[6] = iVar3 + 1;
        *(char *)(*param_1 + iVar3) = cVar1 + -1;
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
      param_1[0xb] = uVar2 | param_1[0xb];
      iVar3 = param_1[9] + -1;
      param_1[9] = iVar3;
    } while (iVar3 != 0);
  }
  param_1[10] = param_2 & 0xff;
  return;
}
