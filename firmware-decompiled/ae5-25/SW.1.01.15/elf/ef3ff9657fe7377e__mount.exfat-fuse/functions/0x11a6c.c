// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_00011a6c
// 地址：0x11a6c
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined8 FUN_00011a6c(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("invalid cluster number %u");
  }
  param_2 = param_2 - 2;
  uVar1 = (uint)*(byte *)(*param_1 + 0x6d);
  uVar2 = *(uint *)(*param_1 + 0x58);
  return CONCAT44((0 << uVar1 | param_2 << (uVar1 - 0x20 & 0xff) | param_2 >> (0x20 - uVar1 & 0xff))
                  + (uint)CARRY4(param_2 << uVar1,uVar2),(param_2 << uVar1) + uVar2);
}
