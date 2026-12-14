// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x570a、0x10000、0x3fffffff。
// 名称：FUN_000270f0
// 地址：0x270f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000270f0(int *param_1,int param_2,int param_3,uint *param_4)

{
  int *piVar2;
  int *piVar1;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *param_4;
  if (0 < param_3) {
    puVar3 = (uint *)(param_2 + -4);
    piVar1 = param_1;
    do {
      piVar2 = piVar1 + 1;
      uVar4 = (uint)((uint6)((int6)(int)uVar5 * 0x570a + (int6)(*piVar1 >> 1) * 0x10000) >> 0x10);
      uVar5 = uVar4 << 1;
      if (0x3fffffff < (int)(uVar4 ^ (int)uVar4 >> 0x1f)) {
        uVar5 = (int)uVar4 >> 0x1f ^ 0x7fffffff;
      }
      puVar3 = puVar3 + 1;
      *puVar3 = uVar5;
      piVar1 = piVar2;
    } while (piVar2 != param_1 + param_3);
  }
  *param_4 = uVar5;
  return;
}
