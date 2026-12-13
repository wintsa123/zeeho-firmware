// 功能：功能未能确认；检查 param_2 与掩码 0xffffeff0 按位与的结果是否为零。
// 名称：FUN_0008c110
// 地址：0x8c110
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c110(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_2 & 0xffffeff0) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffeff0 | param_2;
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
