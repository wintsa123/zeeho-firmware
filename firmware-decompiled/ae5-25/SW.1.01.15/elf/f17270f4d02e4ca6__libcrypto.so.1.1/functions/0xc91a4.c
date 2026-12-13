// 功能：功能未能确认；检查 *puVar1 与掩码 4 按位与的结果是否为零。
// 名称：EC_KEY_can_sign
// 地址：0xc91a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_KEY_can_sign(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
     (puVar1 = (uint *)**(int **)(param_1 + 0xc), uVar2 = 0, puVar1 != (uint *)0x0)) {
    if ((*puVar1 & 4) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
