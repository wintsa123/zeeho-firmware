// 功能：功能未能确认；函数体调用了 FUN_4158afa0。
// 名称：FUN_4158cfa4
// 地址：0x4158cfa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158cfa4(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
                 undefined1 param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar2 = param_4;
  piVar4 = param_4;
  while ((param_1 != param_2 && (param_3 != param_4))) {
    iVar1 = FUN_4158afa0(&param_6,*param_3,*param_1,piVar2,piVar4);
    if (iVar1 == 0) {
      piVar3 = param_1 + 1;
      piVar2 = (int *)*param_1;
    }
    else {
      piVar2 = (int *)*param_3;
      param_3 = param_3 + 1;
      piVar3 = param_1;
    }
    *param_5 = (int)piVar2;
    param_1 = piVar3;
    param_5 = param_5 + 1;
  }
  piVar2 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                     (param_1,param_2,param_5);
  std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>(param_3,param_4,piVar2)
  ;
  return;
}
