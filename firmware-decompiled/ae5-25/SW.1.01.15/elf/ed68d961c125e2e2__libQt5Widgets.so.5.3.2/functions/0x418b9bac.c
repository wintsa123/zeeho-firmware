// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b9a00、FUN_418b9a74、FUN_418b992e，操作全局量 LAB_418b9bd0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b9bac
// 地址：0x418b9bac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b9bac(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined1 auStack_24 [20];

  FUN_418b9a00(auStack_24);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_418b9bd0;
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
  FUN_418b9a74(param_1,puVar5[1],uVar3,uVar4);
LAB_418b9bd0:
  iVar2 = *param_1;
  FUN_418b9a00(iVar2 + *(int *)(iVar2 + 4) * 0x14 + *(int *)(iVar2 + 0xc),auStack_24);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_418b992e(auStack_24);
  return;
}
