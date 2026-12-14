// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Skip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037978
// 地址：0x37978
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00037978(int param_1,int *param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;

  if (param_3 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (*param_2 == param_4) {
        uVar2 = *(uint *)(param_1 + 8);
        if (((uint)param_2[3] < uVar2) ||
           (iVar1 = FT_Stream_Skip(param_1,param_2[3] - uVar2,param_3,uVar2,param_4), iVar1 != 0)) {
          *param_6 = 0;
          return 0x53;
        }
        *param_6 = param_2[2];
        *param_5 = param_2[1];
        return 0;
      }
      param_2 = param_2 + 4;
    } while (param_3 != iVar1);
  }
  *param_6 = 0;
  return 3;
}
