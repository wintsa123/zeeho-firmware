// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、FUN_4194afda、FUN_4194afe4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41948e9a
// 地址：0x41948e9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41948e9a(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 != 0) {
    iVar4 = *param_2;
    iVar2 = FUN_4194afda(param_1 + 8);
    if (iVar4 < iVar2) {
      puVar3 = (undefined4 *)FUN_4194afe4(param_1 + 8,iVar4);
      (**(code **)(*(int *)*puVar3 + 0x14))((int *)*puVar3,param_4,param_3);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
