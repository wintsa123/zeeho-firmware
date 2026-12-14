// 功能：将条目登记到 Sppsu 全局表：槽位为空且组号合法时写入，重复注册或非法表项时打印错误并返回 1。
// 名称：Register_Sppsu_fops
// 地址：0xc041a9d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
Register_Sppsu_fops(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  uVar1 = (uint)*param_1;
  puVar3 = &DAT_c0836410;
  if (*(byte **)(&DAT_c0836410 + uVar1 * 4) == (byte *)0xffffffff) {
    if (uVar1 < 0x46) {
      *(byte **)(&DAT_c0836410 + uVar1 * 4) = param_1;
      puVar3 = (undefined1 *)(uint)*param_1;
      if (puVar3 != (undefined1 *)0x46) {
        return 0;
      }
    }
  }
  else {
    puVar3 = (undefined1 *)(uint)(uVar1 == 0x46);
    puVar2 = puVar3;
    if (**(byte **)(&DAT_c0836410 + uVar1 * 4) != uVar1) {
      puVar2 = (undefined1 *)0x1;
    }
    if (puVar2 == (undefined1 *)0x0) {
      return 0;
    }
  }
  printk(&DAT_c074c2bc,"Register_Sppsu_fops",0x49,puVar3,param_4);
  return 1;
}
