// 功能：功能未能确认；函数体调用了 FUN_000911d4、FUN_00080e70。
// 名称：FUN_0002da68
// 地址：0x2da68
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002da68(undefined4 param_1,int param_2)

{
  FUN_000911d4(param_2,&DAT_000a943f);
  FUN_00080e70(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  return 0;
}
