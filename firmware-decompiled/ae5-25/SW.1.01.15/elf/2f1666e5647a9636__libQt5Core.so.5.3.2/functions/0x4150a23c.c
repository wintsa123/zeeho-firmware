// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a12c，操作全局量 LAB_4150a258，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150a23c
// 地址：0x4150a23c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150a23c(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;

  puVar6 = (uint *)*param_1;
  uVar5 = *param_2;
  uVar2 = puVar6[2] & 0x7fffffff;
  uVar1 = puVar6[1] + 1;
  if (*puVar6 < 2) {
    if (uVar1 <= uVar2) goto LAB_4150a258;
    uVar4 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_4150a12c(param_1,puVar6[1],uVar2,uVar4);
LAB_4150a258:
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + *(int *)(iVar3 + 4) * 4 + *(int *)(iVar3 + 0xc)) = uVar5;
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  return;
}
