// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 LAB_000850ca、LAB_00085082，根据条件分支处理，包含循环遍历。
// 名称：FUN_00085040
// 地址：0x85040
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00085040(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar6;
  uint *puVar5;
  int iVar7;
  int local_2c;

  iVar2 = *(int *)(param_1 + 0x4b4);
  if (iVar2 < 2) {
    local_2c = iVar2;
    if (iVar2 != 1) {
      local_2c = 1;
      iVar7 = 0;
      goto LAB_000850ca;
    }
  }
  else {
    local_2c = 2;
  }
  iVar1 = 0;
  puVar5 = (uint *)(param_1 + 0x4cc);
  do {
    while( true ) {
      iVar7 = iVar1;
      if (param_2 != (uint *)0x0) break;
LAB_00085082:
      iVar1 = iVar7 + 1;
      puVar5 = puVar5 + 1;
      if (iVar2 <= iVar7 + 1) goto LAB_000850c8;
    }
    uVar3 = param_2[1];
    uVar4 = *puVar5 & 1;
    if (uVar3 + 1 < 0x20) {
      param_2[1] = uVar3 + 1;
      *param_2 = uVar4 | *param_2 << 1;
      iVar2 = *(int *)(param_1 + 0x4b4);
      goto LAB_00085082;
    }
    FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar3 & 0xff) | uVar4 >> (uVar3 - 0x1f & 0xff));
    *param_2 = uVar4;
    param_2[1] = uVar3 - 0x1f;
    iVar2 = *(int *)(param_1 + 0x4b4);
    iVar1 = iVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar7 + 1 < iVar2);
LAB_000850c8:
  iVar7 = iVar7 + 1;
LAB_000850ca:
  puVar5 = (uint *)(param_1 + 0x4e0);
  do {
    puVar6 = puVar5 + 1;
    if (param_2 != (uint *)0x0) {
      uVar4 = param_2[1];
      uVar3 = *puVar5 & 1;
      if (uVar4 + 1 < 0x20) {
        param_2[1] = uVar4 + 1;
        *param_2 = uVar3 | *param_2 << 1;
      }
      else {
        FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar4 & 0xff) | uVar3 >> (uVar4 - 0x1f & 0xff))
        ;
        *param_2 = uVar3;
        param_2[1] = uVar4 - 0x1f;
      }
    }
    puVar5 = puVar6;
  } while (puVar6 != (uint *)(param_1 + 0x4e0) + local_2c);
  return local_2c + iVar7;
}
