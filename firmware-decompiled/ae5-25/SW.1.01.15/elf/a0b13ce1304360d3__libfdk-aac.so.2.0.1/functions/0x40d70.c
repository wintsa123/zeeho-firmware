// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_000b965c、UNK_000b9764，根据条件分支处理，包含循环遍历，使用常量 0xffffffff。
// 名称：FUN_00040d70
// 地址：0x40d70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00040d70(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0x27;
  uVar1 = 0xffffffff;
  piVar2 = (int *)&UNK_000b965c;
  while( true ) {
    if ((((iVar3 == param_1) && (piVar2[1] == param_2)) && (piVar2[2] == param_4)) &&
       (piVar2[3] == param_3)) {
      uVar1 = piVar2[4];
      if ((uint)piVar2[4] < param_5) {
        uVar1 = param_5;
      }
      if ((uint)piVar2[5] <= uVar1) {
        uVar1 = piVar2[5];
      }
    }
    if (piVar2 == (int *)&UNK_000b9764) break;
    piVar2 = piVar2 + 6;
    iVar3 = *piVar2;
  }
  return uVar1;
}
