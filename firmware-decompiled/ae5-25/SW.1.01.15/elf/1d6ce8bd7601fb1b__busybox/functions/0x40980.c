// 功能：功能未能确认；函数体调用了 FUN_0001c508。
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
