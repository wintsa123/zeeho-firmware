// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005952a
// 地址：0x5952a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005952a(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  while( true ) {
    if (param_2[1] != -1) {
      if ((((*param_2 == 0xb) && (param_2[3] == 4)) && (param_2[4] == 5)) && (param_2[5] == 0)) {
        iVar2 = param_2[1] * 0x2c;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = iVar1 + iVar2;
        if ((((*(int *)(iVar1 + iVar2) == 0xb) && (iVar2 = *(int *)(iVar3 + 4), iVar2 != -1)) &&
            ((*(int *)(iVar3 + 0xc) == 6 &&
             ((*(int *)(iVar3 + 8) == -1 && (*(int *)(iVar3 + 0x10) == 1)))))) &&
           (*(int *)(iVar3 + 0x14) == 0)) {
          if (*(int *)(iVar1 + iVar2 * 0x2c) == 8) {
            param_2[1] = iVar2;
            param_2[10] = 1;
          }
        }
      }
      iVar1 = param_2[1];
      if (iVar1 + 1 != 0) {
        FUN_0005952a(param_1,iVar1 * 0x2c + *(int *)(param_1 + 8),iVar1 + 1,iVar1,param_4);
      }
    }
    if (param_2[2] == -1) break;
    param_2 = (int *)(param_2[2] * 0x2c + *(int *)(param_1 + 8));
  }
  return;
}
