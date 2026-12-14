// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_00020e6c
// 地址：0x20e6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020e6c(int *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  ushort uVar3;

  if (param_3 == (int *)0x0) {
    return;
  }
  iVar1 = 0;
  while( true ) {
    uVar3 = *(ushort *)((int)param_3 + 10);
    if (((int)((uint)uVar3 << 0x1d) < 0) ||
       (((*param_1 != 0 && (-1 < *(int *)(*param_3 + 4) << 0x1f)) ||
        ((param_3[10] & *param_2) != 0 || (param_3[0xb] & param_2[1]) != 0)))) {
      return;
    }
    if ((iVar1 == 0) || (-1 < (int)((uint)uVar3 << 0x15))) {
      uVar3 = uVar3 | 4;
    }
    else {
      uVar3 = uVar3 | 0x200;
    }
    *(ushort *)((int)param_3 + 10) = uVar3;
    if (param_3[4] < 0) break;
    param_3 = (int *)(param_3[4] * 0x30 + *(int *)(param_3[1] + 0x14));
    cVar2 = *(char *)((int)param_3 + 0xe) + -1;
    *(char *)((int)param_3 + 0xe) = cVar2;
    if (cVar2 != '\0') {
      return;
    }
    iVar1 = iVar1 + 1;
  }
  return;
}
