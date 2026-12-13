// 功能：功能未能确认；检查 param_2 与掩码 0xffffff00 按位与的结果是否为零。
// 名称：FUN_0009f3fe
// 地址：0x9f3fe
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f3fe(uint *param_1,uint param_2)

{
  undefined4 uVar1;

  if ((param_2 & 0xffffff00) == 0) {
    *param_1 = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x16;
  }
  return uVar1;
}
