// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_000357e8、FUN_0002cf84，操作全局量 LAB_0003585e、LAB_00035892，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035848
// 地址：0x35848
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00035848(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_14 [2];

  piVar4 = *(int **)(param_1 + 8);
  local_14[0] = param_2;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_0002cfcc();
    if (local_14[0] != 0) {
      uVar1 = FUN_000357e8(param_1,local_14[0],local_14[0],local_14);
      if (piVar4 == (int *)0x0) {
        return;
      }
      goto LAB_0003585e;
    }
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  else if (param_2 != 0) {
    uVar1 = FUN_000357e8(param_1,param_2,param_2,local_14);
LAB_0003585e:
    if ((int)uVar1 < 2 && uVar1 != 0) {
      return;
    }
    FUN_0002cf84(piVar4,10,uVar1,0,0);
    uVar2 = 1 << (uVar1 & 0xff);
    piVar4[0x25] = piVar4[0x25] | uVar2;
    if (uVar1 == 1) {
      return;
    }
    iVar3 = uVar1 << 4;
    goto LAB_00035892;
  }
  iVar3 = 0;
  FUN_0002cf84(piVar4,10,0,0,0);
  uVar2 = 1;
  piVar4[0x25] = piVar4[0x25] | 1;
LAB_00035892:
  if (*(char *)(*(int *)(iVar3 + *(int *)(*piVar4 + 0x10) + 4) + 9) != '\0') {
    piVar4[0x26] = uVar2 | piVar4[0x26];
  }
  return;
}
