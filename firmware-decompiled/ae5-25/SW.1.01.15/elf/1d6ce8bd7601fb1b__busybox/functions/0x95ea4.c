// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b7cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095ea4
// 地址：0x95ea4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00095ea4(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  bVar2 = false;
  bVar1 = false;
  do {
    if (param_3 < 1) {
      return 0;
    }
    iVar4 = 0;
    while (*(char *)(param_2 + iVar4) != '\0') {
      iVar4 = iVar4 + 1;
      if (param_3 == iVar4) {
        return 0;
      }
    }
    if (bVar1) {
      if (bVar2) {
        return param_2;
      }
    }
    else {
      iVar3 = FUN_0008b7cc(param_2,param_1);
      if (iVar3 == 0) {
        bVar2 = true;
      }
    }
    bVar1 = (bool)(bVar1 ^ 1);
    param_2 = param_2 + iVar4 + 1;
    param_3 = param_3 - (iVar4 + 1);
  } while( true );
}
