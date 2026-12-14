// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415a46b8、FUN_415a4998、FUN_414d7bbc，操作全局量 LAB_415a4b76，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415a4b50
// 地址：0x415a4b50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4b50(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined1 auStack_3c [36];
  undefined1 auStack_18 [8];

  FUN_415a46b8(auStack_3c);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_415a4b76;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_415a4998(param_1,puVar5[1],uVar3,uVar4);
LAB_415a4b76:
  iVar2 = *param_1;
  FUN_415a46b8(iVar2 + *(int *)(iVar2 + 4) * 0x2c + *(int *)(iVar2 + 0xc),auStack_3c);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_414d7bbc(auStack_18);
  return;
}
