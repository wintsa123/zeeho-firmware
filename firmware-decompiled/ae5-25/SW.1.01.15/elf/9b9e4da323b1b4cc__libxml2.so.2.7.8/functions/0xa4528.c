// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlIndentTreeOutput、xmlOutputBufferWrite、FUN_000a3dc8，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4528
// 地址：0xa4528
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a4528(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    do {
      if (((*(int *)(param_1 + 0x28) == 1) &&
          (piVar1 = (int *)__xmlIndentTreeOutput(), *piVar1 != 0)) &&
         ((*(int *)(param_2 + 4) == 1 || (*(int *)(param_2 + 4) - 7U < 2)))) {
        iVar2 = *(int *)(param_1 + 0x24);
        if (*(int *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x24)) {
          iVar2 = *(int *)(param_1 + 0x6c);
        }
        xmlOutputBufferWrite(uVar3,*(int *)(param_1 + 0x70) * iVar2,param_1 + 0x2c);
      }
      FUN_000a3dc8(param_1,param_2);
      if (*(int *)(param_1 + 0x28) == 1) {
        xmlOutputBufferWrite(uVar3,1,"\n");
      }
      param_2 = *(int *)(param_2 + 0x18);
    } while (param_2 != 0);
  }
  return;
}
