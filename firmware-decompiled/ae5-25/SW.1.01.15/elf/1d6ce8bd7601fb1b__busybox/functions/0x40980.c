// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c508，操作全局量 DAT_000d9abc、DAT_000ad026，根据条件分支处理，返回处理结果。
// 名称：FUN_00040980
// 地址：0x40980
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00040980(int param_1)

{
  if ((DAT_000d9abc == 0) && (param_1 != 0)) {
    FUN_0001c508(&DAT_000ad026,1,&LAB_00094956_1,0,0,0);
  }
  return DAT_000d9abc;
}
