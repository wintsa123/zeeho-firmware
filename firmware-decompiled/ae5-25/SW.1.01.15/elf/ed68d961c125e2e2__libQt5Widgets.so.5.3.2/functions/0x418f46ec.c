// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418f6090、FUN_418f609a、FUN_418f4248，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418f46ec
// 地址：0x418f46ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f46ec(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_418f6090(param_1 + 300);
  if (param_2 < iVar1) {
    puVar2 = (undefined4 *)FUN_418f609a(param_1 + 300,param_2);
    uVar3 = FUN_418f4248(param_1,*puVar2);
    return uVar3;
  }
  return 1;
}
