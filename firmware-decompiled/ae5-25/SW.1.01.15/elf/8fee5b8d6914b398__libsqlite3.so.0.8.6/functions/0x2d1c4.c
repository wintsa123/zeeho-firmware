// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_000274a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d1c4
// 地址：0x2d1c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d1c4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = FUN_0002cf84(param_1,0x88,param_2,0,0);
  FUN_000274a4(param_1,uVar1,param_3,0xffffffff);
  uVar5 = *(uint *)(*param_1 + 0x14);
  if (0 < (int)uVar5) {
    uVar3 = param_1[0x25];
    uVar4 = 0;
    do {
      uVar2 = 1 << (uVar4 & 0xff);
      uVar3 = uVar3 | uVar2;
      param_1[0x25] = uVar3;
      if ((uVar4 != 1) &&
         (*(char *)(*(int *)(*(int *)(*param_1 + 0x10) + uVar4 * 0x10 + 4) + 9) != '\0')) {
        param_1[0x26] = uVar2 | param_1[0x26];
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar5);
  }
  return;
}
