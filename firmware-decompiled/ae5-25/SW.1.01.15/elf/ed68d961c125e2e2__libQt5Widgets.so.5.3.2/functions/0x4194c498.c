// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194c46c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194c498
// 地址：0x4194c498
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194c498(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4194c46c();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)
             (*(int *)(param_1 + 0xc) +
              (*param_2 * *(int *)(*(int *)(param_1 + 0x14) + 4) + param_2[1]) * 4 +
             *(int *)(*(int *)(param_1 + 0xc) + 0xc));
  }
  return uVar2;
}
