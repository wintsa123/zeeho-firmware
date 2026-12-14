// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41e208ac
// 地址：0x41e208ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e208ac(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (0 < param_2) {
    uVar2 = param_1[0xc];
    do {
      iVar1 = param_1[0xb];
      iVar3 = uVar2 - iVar1;
      while (iVar3 == 0) {
        iVar3 = param_1[10] + (uVar2 & 3);
        iVar1 = (*(code *)param_1[8])
                          (*param_1,iVar3,param_1[9] - (uVar2 & 3),(code *)param_1[8],param_4);
        uVar2 = iVar1 + iVar3;
        if (iVar1 == -1) {
          return 0;
        }
        param_1[0xb] = iVar3;
        iVar1 = param_1[0xb];
        param_1[0xc] = uVar2;
        iVar3 = uVar2 - iVar1;
      }
      if (param_2 <= iVar3) {
        iVar3 = param_2;
      }
      param_2 = param_2 - iVar3;
      param_1[0xb] = iVar1 + iVar3;
    } while (0 < param_2);
  }
  return 1;
}
