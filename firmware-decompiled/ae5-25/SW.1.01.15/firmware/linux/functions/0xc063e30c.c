// 功能：遍历 mq 分类器类：从上下文起始下标开始逐类调用 walker 回调（类号=下标+1），遇到负返回值时标记结束并停止。
// 名称：mq_walk
// 地址：0xc063e30c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mq_walk(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*param_2 == 0) {
    uVar2 = param_2[1];
    iVar3 = **(int **)(param_1 + 0x2c);
    param_2[2] = uVar2;
    if (uVar2 < *(uint *)(iVar3 + 0x22c)) {
      do {
        uVar2 = uVar2 + 1;
        iVar1 = (*(code *)param_2[3])(param_1,uVar2,param_2,(code *)param_2[3],param_4);
        if (iVar1 < 0) {
          *param_2 = 1;
          return;
        }
        param_2[2] = param_2[2] + 1;
      } while (uVar2 < *(uint *)(iVar3 + 0x22c));
    }
  }
  return;
}
