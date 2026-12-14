// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80000000，返回处理结果。
// 名称：FUN_41e20a80
// 地址：0x41e20a80
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e20a80(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;

  iVar3 = param_1[3];
  puVar1 = param_1;
  if (param_2 == 1) {
    puVar1 = (undefined4 *)0x80000000;
  }
  if (param_2 != 1) {
    puVar1 = (undefined4 *)0x0;
  }
  iVar5 = param_1[4] - iVar3;
  uVar4 = (param_1[4] - (int)param_1[6]) - 4U | (uint)puVar1;
  pcVar6 = (code *)param_1[2];
  uVar2 = *param_1;
  *(uint *)param_1[6] =
       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  iVar3 = (*pcVar6)(uVar2,iVar3,iVar5);
  if (iVar5 == iVar3) {
    param_1[4] = param_1[3] + 4;
    param_1[6] = param_1[3];
  }
  return iVar5 == iVar3;
}
