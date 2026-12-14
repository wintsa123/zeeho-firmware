// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4156f6de
// 地址：0x4156f6de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156f6de(int param_1,QString *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = operator<((QString *)(param_1 + 0xc),param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = param_1;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
    }
    param_1 = iVar1;
  } while (iVar1 != 0);
  return iVar2;
}
