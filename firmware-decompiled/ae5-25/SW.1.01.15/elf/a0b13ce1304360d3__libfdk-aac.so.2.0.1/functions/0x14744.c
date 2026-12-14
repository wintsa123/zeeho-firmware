// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c，操作全局量 LAB_00014762，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014744
// 地址：0x14744
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00014744(undefined4 param_1,undefined4 param_2,int param_3,char *param_4,int param_5,
            int *param_6,undefined4 param_7,char *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  char *pcVar4;
  char *pcVar3;
  int iVar5;

  pcVar4 = param_4;
  if (param_3 != 0) {
    do {
      pcVar3 = pcVar4 + 1;
      iVar5 = (int)*pcVar4;
      if (iVar5 == 0) {
        iVar2 = *param_6;
LAB_00014762:
        *(int *)(param_5 + iVar2 * 4) = iVar5;
        iVar2 = iVar2 + 1;
        *param_6 = iVar2;
      }
      else {
        iVar1 = FUN_0001584c(param_1,param_2,param_7,param_7,0);
        *param_8 = *param_8 + -1;
        iVar2 = *param_9;
        *param_9 = iVar2 + 1;
        if (0x1ff < iVar2 + 1 || *param_8 < '\0') {
          return 0xffffffff;
        }
        iVar2 = *param_6;
        if (iVar1 == 0) goto LAB_00014762;
        *(int *)(param_5 + iVar2 * 4) = -iVar5;
        iVar2 = iVar2 + 1;
        *param_6 = iVar2;
      }
      if (0x3ff < iVar2) {
        return 0xffffffff;
      }
      pcVar4 = pcVar3;
    } while (param_4 + param_3 != pcVar3);
  }
  return 0;
}
