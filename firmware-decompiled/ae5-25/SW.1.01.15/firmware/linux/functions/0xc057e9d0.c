// 功能：GPU 硬件接口登记图形中断管理器的回调与上下文。
// 名称：gckHARDWARE_SetIsrManager
// 地址：0xc057e9d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_SetIsrManager(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 == 0 || (param_3 == 0 || param_4 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0xac) = param_2;
    *(int *)(param_1 + 0xb0) = param_3;
    *(int *)(param_1 + 0xb4) = param_4;
    uVar1 = 0;
  }
  return uVar1;
}
