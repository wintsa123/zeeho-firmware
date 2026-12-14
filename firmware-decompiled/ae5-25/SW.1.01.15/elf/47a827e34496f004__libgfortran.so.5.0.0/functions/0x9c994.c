// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002298c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c994
// 地址：0x9c994
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009c994(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0) {
    param_2 = 0x200;
  }
  puVar1 = (undefined4 *)FUN_0002298c(0x10);
  *(undefined4 **)(param_1 + 0x1b4) = puVar1;
  uVar2 = FUN_0002298c(param_2);
  iVar3 = *(int *)(param_1 + 0x1b4);
  *puVar1 = uVar2;
  *(int *)(iVar3 + 4) = param_2;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return;
}
