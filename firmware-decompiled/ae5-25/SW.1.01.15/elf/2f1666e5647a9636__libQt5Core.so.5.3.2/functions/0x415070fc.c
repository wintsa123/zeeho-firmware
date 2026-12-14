// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150aba0、FUN_4150abd0、FUN_41506a34、FUN_4150a2ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415070fc
// 地址：0x415070fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415070fc(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_3;
  if (param_3 < param_2) {
    uVar2 = param_2;
  }
  if (param_3 < param_2) {
    param_2 = param_3;
  }
  iVar3 = *(int *)(*param_1 + 4);
  FUN_4150aba0(param_1,iVar3 + 1);
  FUN_4150abd0(param_1);
  *(short *)(*param_1 + iVar3 * 4 + *(int *)(*param_1 + 0xc)) = (short)param_2;
  FUN_4150abd0(param_1);
  *(short *)(*param_1 + iVar3 * 4 + *(int *)(*param_1 + 0xc) + 2) =
       ((short)uVar2 + 1) - (short)param_2;
  if (0x3f < (int)(uVar2 - param_2)) {
    FUN_41506a34(param_1 + 1,0);
    return;
  }
  param_2 = param_2 & 0x3f;
  uVar2 = uVar2 & 0x3f;
  if (uVar2 < param_2) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)FUN_4150a2ba(param_1 + 1,iVar3);
      iVar3 = iVar3 + 1;
      *puVar1 = 0;
    } while (iVar3 <= (int)uVar2);
    do {
      puVar1 = (undefined4 *)FUN_4150a2ba(param_1 + 1,param_2);
      param_2 = param_2 + 1;
      *puVar1 = 0;
    } while (param_2 != 0x40);
  }
  else {
    for (; (int)param_2 <= (int)uVar2; param_2 = param_2 + 1) {
      puVar1 = (undefined4 *)FUN_4150a2ba(param_1 + 1,param_2);
      *puVar1 = 0;
    }
  }
  return;
}
