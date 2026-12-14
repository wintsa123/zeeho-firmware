// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlIndentTreeOutput、xmlOutputBufferWrite、FUN_000c0ea0，使用字符串 " "，并访问全局量 LAB_000c1766，根据条件分支处理。
// 名称：FUN_000c16f8
// 地址：0xc16f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000c16f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == 0) {
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  do {
    while ((*(int *)(param_1 + 0x28) == 1 && (piVar1 = (int *)__xmlIndentTreeOutput(), *piVar1 != 0)
           )) {
      iVar3 = *(int *)(param_2 + 4);
      iVar2 = iVar3;
      if (iVar3 != 1) {
        iVar2 = iVar3 + -7;
      }
      if (iVar2 != 0 && (iVar3 != 1 && iVar3 != 8)) break;
      iVar2 = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x24)) {
        iVar2 = *(int *)(param_1 + 0x6c);
      }
      xmlOutputBufferWrite
                (uVar4,*(int *)(param_1 + 0x70) * iVar2,param_1 + 0x2c,*(int *)(param_1 + 0x70),
                 param_4);
      FUN_000c0ea0(param_1,param_2);
      if (*(int *)(param_1 + 0x28) == 1) goto LAB_000c1766;
LAB_000c1720:
      param_2 = *(int *)(param_2 + 0x18);
      if (param_2 == 0) {
        return;
      }
    }
    FUN_000c0ea0(param_1,param_2);
    if (*(int *)(param_1 + 0x28) != 1) goto LAB_000c1720;
LAB_000c1766:
    xmlOutputBufferWrite(uVar4,1,"\n");
    param_2 = *(int *)(param_2 + 0x18);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}
