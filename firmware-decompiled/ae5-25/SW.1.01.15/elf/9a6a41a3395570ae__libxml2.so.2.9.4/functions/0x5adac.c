// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe。
// 名称：FUN_0005adac
// 地址：0x5adac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005adac(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if ((param_1[0x2f] != 0) && (iVar4 = param_1[0x2f] + -1, -1 < iVar4)) {
    do {
      if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x3c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(param_1[1],param_1[0x2e]);
      }
      iVar2 = param_1[0x2f];
      iVar3 = iVar2 + -1;
      if (0 < iVar2) {
        param_1[0x2f] = iVar3;
        if (iVar3 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1[0x31] + (iVar2 + 0x3ffffffe) * 4);
        }
        param_1[0x2e] = iVar2;
        *(undefined4 *)(param_1[0x31] + iVar3 * 4) = 0;
      }
      bVar5 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar5);
  }
  return;
}
