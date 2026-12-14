// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_00081cf8、FUN_00081d26、strlen、FUN_00081c6c，操作全局量 LAB_00081d76，根据条件分支处理，包含循环遍历。
// 名称：FUN_00081d5a
// 地址：0x81d5a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081d5a(undefined4 param_1,int param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0x3d4);
  iVar4 = 0;
  puVar3 = (undefined2 *)0x0;
  while (iVar6 != iVar4) {
    if (puVar3 != (undefined2 *)0x0) goto LAB_00081d76;
    puVar5 = (undefined2 *)(iVar4 * 0x308 + *(int *)(param_2 + 0x3d0));
    iVar4 = iVar4 + 1;
    iVar2 = strcmp(param_3,(char *)((int)puVar5 + 0x107));
    if (iVar2 == 0) {
      puVar3 = puVar5;
    }
  }
  if (puVar3 == (undefined2 *)0x0) {
    return;
  }
LAB_00081d76:
  FUN_00081cf8(param_1,*puVar3);
  FUN_00081cf8(param_1,puVar3[1]);
  FUN_00081d26(param_1,puVar3 + 2,3);
  sVar1 = strlen((char *)((int)puVar3 + 7));
  FUN_00081c6c(param_1,sVar1 & 0xff);
  FUN_00081d42(param_1,(char *)((int)puVar3 + 7));
  sVar1 = strlen((char *)((int)puVar3 + 0x107));
  FUN_00081c6c(param_1,sVar1 & 0xff);
  FUN_00081d42(param_1,(char *)((int)puVar3 + 0x107));
  return;
}
