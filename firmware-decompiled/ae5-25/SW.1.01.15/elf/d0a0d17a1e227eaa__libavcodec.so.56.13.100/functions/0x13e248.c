// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_00030710，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013e248
// 地址：0x13e248
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013e248(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  piVar1 = (int *)(param_1 + 0x89014);
  do {
    piVar1 = piVar1 + 1;
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      iVar4 = *(int *)(param_1 + 0x89098);
      *(undefined4 *)(iVar2 + 0x85c) = 0;
      if (iVar4 != 0) {
        piVar6 = (int *)(param_1 + 0x89098);
        do {
          if (iVar2 == iVar4) {
            *(undefined4 *)(iVar2 + 0x85c) = 4;
            break;
          }
          piVar6 = piVar6 + 1;
          iVar4 = *piVar6;
        } while (iVar4 != 0);
      }
      iVar4 = *(int *)(param_1 + 0x8944c);
      *(undefined4 *)(iVar2 + 0x63c) = 0;
      *piVar1 = 0;
      *(int *)(param_1 + 0x8944c) = iVar4 + -1;
    }
  } while (piVar1 != (int *)(param_1 + 0x89054));
  if (0 < *(int *)(param_1 + 0x89450)) {
    iVar2 = *(int *)(param_1 + 0x89098);
    piVar1 = (int *)(param_1 + 0x88f94);
    piVar6 = piVar1 + *(int *)(param_1 + 0x89450);
    do {
      piVar1 = piVar1 + 1;
      iVar4 = *piVar1;
      *(undefined4 *)(iVar4 + 0x85c) = 0;
      if (iVar2 != 0) {
        piVar3 = (int *)(param_1 + 0x89098);
        iVar5 = iVar2;
        do {
          if (iVar4 == iVar5) {
            *(undefined4 *)(iVar4 + 0x85c) = 4;
            break;
          }
          piVar3 = piVar3 + 1;
          iVar5 = *piVar3;
        } while (iVar5 != 0);
      }
      *piVar1 = 0;
    } while (piVar1 != piVar6);
  }
  *(undefined4 *)(param_1 + 0x89450) = 0;
  memset((void *)(param_1 + 0x67198),0,0x21e00);
  memset(&DAT_00030710 + param_1,0,0x32d00);
  return;
}
