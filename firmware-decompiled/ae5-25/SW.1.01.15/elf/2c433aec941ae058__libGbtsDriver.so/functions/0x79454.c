// 功能：bcm20704 补丁 0xd1d0c，检查 0x320050 的最低位并等待状态变化，按条件向 0x320028 写 0x205，调用 0x38f04 后停留在 0xd1d88 自循环。
// 名称：FUN_00079454
// 地址：0x79454
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20704 补丁 0xd1d0c。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00079454(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  uVar3 = uRam0032002c;
  puVar1 = _DAT_000d1d8c;
  func_0x00040bcc(0xffffffff,0x7fffffff,param_3,param_4,param_3,param_4);
  func_0x00040bcc(0xffffffff,0xffffffff);
  puVar2 = _DAT_000d1d90;
  *_DAT_000d1d90 = 0x200000;
  puVar2[1] = 0;
  *_DAT_000d1d94 = 0;
  func_0x000290e4();
  if ((uRam00320050 & 1) != 0) {
    while (uRam0032002c != uVar3) {
      uVar3 = uRam0032002c;
    }
    if ((2 < uRam0032002c) || (*_DAT_000d1d98 != '\0')) {
      uRam00320028 = 0x205;
    }
    do {
    } while ((uRam00320050 & 1) != 0);
  }
  func_0x0003b5d2(0xd1d9c,0x44,*puVar1);
  puVar1 = _DAT_000d1da8;
  *_DAT_000d1da8 = _DAT_000d1da4;
  puVar1[1] = _DAT_000d1dac;
  func_0x00038f04();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
