// 功能：读取从 0x20005588 起的五项配置之一，每项四字节，越界返回零。
// 名称：FUN_08021f14
// 地址：0x8021f14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08021f14(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 5) {
    uVar1 = *(undefined4 *)(&DAT_20005588 + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
