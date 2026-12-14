// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move_backward<int*,int*>、FUN_41586fe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158880e
// 地址：0x4158880e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158880e(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_1 != param_2) {
    piVar1 = param_1 + 1;
    while (param_2 != piVar1) {
      iVar2 = *piVar1;
      if (iVar2 < *param_1) {
        std::move_backward<int*,int*>(param_1,piVar1,piVar1 + 1);
        *param_1 = iVar2;
      }
      else {
        FUN_41586fe0();
      }
      piVar1 = piVar1 + 1;
    }
  }
  return;
}
