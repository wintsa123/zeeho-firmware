// 功能：把六个字写入 0x200055a0 开始的静态偏移备份区，登记第 4 组存储变动，供 IMU 校准保存。
// 名称：FUN_08025cec
// 地址：0x8025cec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08025cec(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 + -4);
  puVar1 = (undefined4 *)&DAT_2000559c;
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 0x14));
  FUN_0802597c();
  FUN_080240ac(4,3,1);
  return 1;
}
