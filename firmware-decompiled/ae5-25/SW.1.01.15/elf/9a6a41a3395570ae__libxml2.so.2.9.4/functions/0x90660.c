// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b290、FUN_000905c8、FUN_0008ab34、xmlSchemaGetBuiltInType，使用字符串 "type"，并访问全局量 LAB_000906d4，根据条件分支处理。
// 名称：FUN_00090660
// 地址：0x90660
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00090660(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if ((int)(*(uint *)(param_1 + 0x30) << 0x17) < 0) {
    return;
  }
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x100;
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
      if (iVar2 == 0) goto LAB_000906d4;
      goto LAB_00090686;
    }
    iVar2 = FUN_0008b290(*(undefined4 *)(param_2 + 0x24),*(int *)(param_1 + 0x38),
                         *(undefined4 *)(param_1 + 0x3c));
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x1c) = iVar2;
      goto LAB_00090682;
    }
    FUN_000905c8(param_2,param_1,*(undefined4 *)(param_1 + 0x24),"type",
                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),1,"type definition"
                );
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 != 0) goto LAB_00090686;
LAB_000906c2:
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  else {
LAB_00090682:
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 == 0) {
      return;
    }
LAB_00090686:
    iVar2 = FUN_0008ab34(*(undefined4 *)(param_2 + 0x24),iVar2,*(undefined4 *)(param_1 + 0x44));
    if (iVar2 == 0) {
      FUN_000905c8(param_2,param_1,0,"substitutionGroup",*(undefined4 *)(param_1 + 0x40),
                   *(undefined4 *)(param_1 + 0x44),0xe,0);
      goto LAB_000906c2;
    }
    FUN_00090660(iVar2,param_2);
    *(int *)(param_1 + 0x50) = iVar2;
    if (*(int *)(param_1 + 0x1c) != 0) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x1c);
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  if (iVar2 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    return;
  }
LAB_000906d4:
  uVar1 = xmlSchemaGetBuiltInType(0x2d);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}
