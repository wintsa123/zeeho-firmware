// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dc7c、FUN_00021c7a、FUN_00021c8a、FUN_00021d28、FUN_000222d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000203e4
// 地址：0x203e4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000203e4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 local_14;

  iVar3 = param_1;
  local_14 = param_2;
  iVar1 = FUN_0001dc7c();
  if (iVar1 != 0) {
    iVar2 = FUN_00021c7a();
    if (iVar2 == 0) {
      iVar2 = FUN_00021c8a(iVar1);
      if (iVar2 == 0) {
        return iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38);
    }
    local_14 = *(undefined4 *)(iVar1 + 0x1c);
    FUN_00021d28();
    FUN_000222d4(iVar2 + 4,&local_14,extraout_r2,extraout_r3,iVar3);
    FUN_00021dbe(&local_14);
  }
  return iVar1;
}
