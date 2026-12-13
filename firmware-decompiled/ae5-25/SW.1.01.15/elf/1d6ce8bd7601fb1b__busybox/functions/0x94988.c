// 功能：功能未能确认。
// 名称：FUN_00094988
// 地址：0x94988
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094988(int param_1,uint param_2)

{
  *(byte *)(param_1 + (param_2 >> 3)) =
       (byte)(1 << (param_2 & 7)) | *(byte *)(param_1 + (param_2 >> 3));
  return;
}
