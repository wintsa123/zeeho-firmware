// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094acc、FUN_00045720，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094ae2
// 地址：0x94ae2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094ae2(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_00094acc();
  iVar2 = FUN_00045720(uVar1,param_2);
  if (iVar2 == -1) {
    *param_1 = 0;
  }
  return;
}
