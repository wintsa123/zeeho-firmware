// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091d6e、FUN_00091e16，操作全局量 LAB_00091e36、LAB_00091e72，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091e22
// 地址：0x91e22
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091e22(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_1 != 0) {
    puVar5 = (undefined4 *)(param_1 + -4);
    FUN_00091d6e();
    iVar1 = FUN_00091e16();
    iVar4 = 0;
LAB_00091e36:
    while( true ) {
      puVar5 = puVar5 + 1;
      puVar3 = (undefined4 *)*puVar5;
      if (puVar3 == (undefined4 *)0x0) break;
      if ((puVar3[6] & 0xf000) != 0x4000) goto LAB_00091e72;
      if ((param_2 != 0) &&
         (((param_2 == 1 || (pcVar2 = (char *)*puVar3, *pcVar2 != '.')) ||
          ((pcVar2[1] != '\0' && ((pcVar2[1] != '.' || (pcVar2[2] != '\0')))))))) goto LAB_00091e6a;
    }
  }
  return;
LAB_00091e72:
  if (param_2 == 0) {
LAB_00091e6a:
    *(undefined4 **)(iVar1 + iVar4 * 4) = puVar3;
    iVar4 = iVar4 + 1;
  }
  goto LAB_00091e36;
}
