// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec，操作全局量 DAT_000d9228，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031d58
// 地址：0x31d58
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00031d58(byte *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*DAT_000d9228 != 0) {
    iVar1 = FUN_0008b8ec(*DAT_000d9228,param_1);
    if (iVar1 == 0) {
      iVar1 = (uint)*param_1 + (uint)param_1[1];
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
