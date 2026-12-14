// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005be28、FUN_0005adac，操作全局量 LAB_0005bf0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005bec4
// 地址：0x5bec4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005bec4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  while (param_2 != 0) {
    while( true ) {
      if ((param_1[0x2e] == 0) || (iVar1 = FUN_0005be28(param_2), iVar1 == 0)) {
        return;
      }
      if ((*param_1 != 0) && (pcVar4 = *(code **)(*param_1 + 0x3c), pcVar4 != (code *)0x0)) {
        (*pcVar4)(param_1[1],param_1[0x2e]);
      }
      iVar1 = param_1[0x2f];
      if (iVar1 < 1) break;
      iVar3 = iVar1 + -1;
      param_1[0x2f] = iVar3;
      if (iVar3 == 0) {
        iVar2 = param_1[0x31];
        iVar1 = 0;
      }
      else {
        iVar2 = param_1[0x31];
        iVar1 = *(int *)(iVar2 + (iVar1 + 0x3ffffffe) * 4);
      }
      param_1[0x2e] = iVar1;
      *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
      if (param_2 == 0) goto LAB_0005bf0e;
    }
  }
LAB_0005bf0e:
  FUN_0005adac(param_1);
  return;
}
