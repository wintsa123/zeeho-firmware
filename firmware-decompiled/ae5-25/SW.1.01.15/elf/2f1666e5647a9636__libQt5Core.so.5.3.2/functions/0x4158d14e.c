// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158d14e
// 地址：0x4158d14e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158d14e(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  while ((param_1 != param_2 && (param_3 != param_4))) {
    iVar2 = *param_3;
    iVar3 = *param_1;
    if (iVar2 < iVar3) {
      param_3 = param_3 + 1;
      iVar3 = iVar2;
    }
    else {
      param_1 = param_1 + 1;
    }
    *param_5 = iVar3;
    param_5 = param_5 + 1;
  }
  piVar1 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                     (param_1,param_2,param_5);
  std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>(param_3,param_4,piVar1)
  ;
  return;
}
