// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017500、FUN_000986b4，操作全局量 DAT_000c6d46，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008cd48
// 地址：0x8cd48
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008cd48(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_00017500(*param_1,*param_1 >> 0x1f,param_2);
  if (iVar1 < 0) {
    param_2 = 0;
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x4b;
  }
  else {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 **)(param_2 + 0x28) = &DAT_000c6d46;
  }
  return param_2;
}
