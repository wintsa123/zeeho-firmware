// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dbde，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aad68
// 地址：0xaad68
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000aad68(int param_1,undefined4 *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;

  if ((int)param_2[0xd] < 1) {
    iVar1 = 1;
  }
  else {
    while (iVar1 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),param_2[0xc] + param_2[0xe],
                                param_2[0xd]), 0 < iVar1) {
      param_2[0xd] = param_2[0xd] - iVar1;
      if ((int)param_2[0xd] < 1) {
        if (param_3 != (code *)0x0) {
          (*param_3)(param_1,param_2 + 0xc,param_2 + 0xd,param_2 + 0xf);
        }
        *param_2 = param_4;
        param_2[0xe] = 0;
        break;
      }
      param_2[0xe] = param_2[0xe] + iVar1;
    }
  }
  return iVar1;
}
