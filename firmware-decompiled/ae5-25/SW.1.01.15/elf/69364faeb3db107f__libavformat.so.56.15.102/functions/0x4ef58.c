// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，操作全局量 LAB_0004efbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ef58
// 地址：0x4ef58
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0004ef58(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*param_1 == 0) {
    return;
  }
  do {
    uVar1 = param_1[1];
    piVar2 = (int *)(param_2 + param_1[3]);
    if (uVar1 == 5) {
LAB_0004efbc:
      av_freep(piVar2 + 1);
    }
    else if (uVar1 < 6) {
      if (uVar1 - 3 < 2) {
        av_freep(piVar2);
      }
    }
    else if (uVar1 == 6) {
      if (param_1[2] != 0) {
        if (0 < *(int *)(param_2 + param_1[3])) {
          iVar4 = piVar2[1];
          iVar3 = 0;
          do {
            FUN_0004ef58(param_1[4],iVar4);
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + param_1[2];
          } while (iVar3 < *piVar2);
        }
        goto LAB_0004efbc;
      }
      FUN_0004ef58(param_1[4],piVar2);
    }
    param_1 = param_1 + 6;
    if (*param_1 == 0) {
      return;
    }
  } while( true );
}
