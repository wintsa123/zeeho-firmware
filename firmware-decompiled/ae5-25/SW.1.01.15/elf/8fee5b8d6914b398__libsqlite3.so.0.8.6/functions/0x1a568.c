// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a568
// 地址：0x1a568
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001a568(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = 0;
  if (param_1 != 0) {
    if (param_2 != -1) {
      do {
        iVar1 = FUN_0001a568(*(undefined4 *)(param_1 + 0xc),param_2 + -1);
        if (iVar1 != 0) {
          return iVar1;
        }
        param_1 = *(int *)(param_1 + 0x10);
        if (param_1 == 0) {
          return 0;
        }
        bVar2 = param_2 != 0;
        param_2 = param_2 + -1;
      } while (bVar2);
    }
    iVar1 = 0x12;
  }
  return iVar1;
}
