// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021144
// 地址：0x21144
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00021144(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0x18);
  iVar2 = 0;
  do {
    if (iVar6 == iVar2) {
      return 0;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4);
    iVar7 = *(int *)(iVar5 + 0x24);
    for (iVar3 = 0; iVar7 != iVar3; iVar3 = iVar3 + 1) {
      iVar4 = *(int *)(*(int *)(iVar5 + 0x28) + iVar3 * 4);
      iVar1 = strcmp(param_2,*(char **)(iVar4 + 8));
      if (iVar1 == 0) {
        return iVar4;
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
