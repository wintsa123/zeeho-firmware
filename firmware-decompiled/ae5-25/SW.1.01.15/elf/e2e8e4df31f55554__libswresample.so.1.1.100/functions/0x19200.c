// 功能：实现 swr_set_compensation：设置、写入或发送数据；调用 swr_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：swr_set_compensation
// 地址：0x19200
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int swr_set_compensation(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = param_3 >> 0x1f;
  if (param_1 == 0) {
    uVar2 = 1;
  }
  if ((uVar2 != 0) || (param_3 == 0 && param_2 != 0)) {
    return -0x16;
  }
  if (*(int *)(param_1 + 0x1b40) == 0) {
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
    iVar1 = swr_init();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x1b44) + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return -0x16;
  }
                    /* WARNING: Could not recover jumptable at 0x00019238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)(*(int *)(param_1 + 0x1b40),param_2,param_3);
  return iVar1;
}
