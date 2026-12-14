// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097d5a、FUN_00082798，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097ca8
// 地址：0x97ca8
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00097ca8(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_00097d5a();
  if ((((iVar1 == 0) || (iVar1 = FUN_00097d5a(param_1,param_2 + 4), iVar1 == 0)) ||
      (iVar1 = FUN_00082798(param_1,param_2 + 8,9000), iVar1 == 0)) ||
     (iVar1 = FUN_00082798(param_1,param_2 + 0xc,9000), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_00082798(param_1,param_2 + 0x10,9000);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
