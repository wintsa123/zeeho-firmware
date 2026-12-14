// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006277c、fwrite、FUN_00063460，使用字符串 "node is NULL "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063354
// 地址：0x63354
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00063354(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    if (param_1[0x1f] == 0) {
      FUN_0006277c();
      fwrite("node is NULL\n",1,0xd,(FILE *)*param_1);
      return;
    }
  }
  else {
    FUN_00063460();
    if ((*(int *)(param_2 + 4) != 0x12) &&
       (iVar1 = *(int *)(param_2 + 0xc), iVar1 != 0 && *(int *)(param_2 + 4) != 5)) {
      param_1[0x1b] = param_1[0x1b] + 1;
      do {
        FUN_00063354(param_1,iVar1);
        iVar1 = *(int *)(iVar1 + 0x18);
      } while (iVar1 != 0);
      param_1[0x1b] = param_1[0x1b] + -1;
      return;
    }
  }
  return;
}
