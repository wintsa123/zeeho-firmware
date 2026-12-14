// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ff50、FUN_0002ff8c、FUN_0003001c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000300cc
// 地址：0x300cc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000300cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_74 [96];

  FUN_0002ff50(auStack_74);
  if (param_3 != 0) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + 1;
      FUN_0002ff8c(auStack_74,iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_3 + param_2);
  }
  FUN_0003001c(param_1,auStack_74);
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}
