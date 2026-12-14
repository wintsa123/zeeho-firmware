// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_41783040、DAT_41783048，包含循环遍历，返回处理结果。
// 名称：FUN_4159f658
// 地址：0x4159f658
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159f658(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  puVar3 = &DAT_41783040;
  while (((char *)*puVar3 != (char *)0x0 &&
         ((puVar3[1] != param_2 || (iVar1 = strcmp(param_1,(char *)*puVar3), iVar1 != 0))))) {
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 3;
  }
  return (&DAT_41783048)[iVar2 * 3];
}
