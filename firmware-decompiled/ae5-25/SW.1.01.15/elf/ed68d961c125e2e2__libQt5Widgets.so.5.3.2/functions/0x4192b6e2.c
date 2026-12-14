// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、FUN_4192f740、FUN_4192f714，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192b6e2
// 地址：0x4192b6e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192b6e2(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;

  uVar1 = __aeabi_idiv(param_4,(param_3 - param_2) + 1);
  if (*(int *)(*(int *)(param_1 + 0x338) + 4) <= param_3) {
    FUN_4192f740(param_1 + 0x338,param_3 + 1);
    *(undefined1 *)(param_1 + 0x330) = 1;
  }
  iVar2 = FUN_4192f714(param_1 + 0x338);
  for (; param_2 <= param_3; param_2 = param_2 + 1) {
    uVar4 = *(uint *)(iVar2 + param_2 * 8) & 0xfffff;
    *(uint *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + (uVar1 - uVar4);
    bVar3 = *(byte *)(param_1 + 0x330);
    if (uVar4 != uVar1) {
      bVar3 = bVar3 | 1;
    }
    *(byte *)(param_1 + 0x330) = bVar3;
    *(uint *)(iVar2 + param_2 * 8) =
         *(uint *)(iVar2 + param_2 * 8) & 0xfc100000 | (param_5 & 0x1f) << 0x15 | uVar1 & 0xfffff;
  }
  return;
}
