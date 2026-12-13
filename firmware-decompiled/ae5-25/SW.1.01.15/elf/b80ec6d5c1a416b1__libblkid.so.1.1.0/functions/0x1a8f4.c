// 功能：功能未能确认；函数体调用了 FUN_00029500。
// 名称：blkid_probe_get_sectorsize
// 地址：0x1a8f4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_probe_get_sectorsize(undefined4 *param_1)

{
  int iVar1;

  iVar1 = param_1[10];
  if (iVar1 == 0) {
    if (((param_1[0xb] & 0xf000) == 0x6000) &&
       (iVar1 = FUN_00029500(*param_1,param_1 + 10), iVar1 == 0)) {
      return param_1[10];
    }
    iVar1 = 0x200;
    param_1[10] = 0x200;
  }
  return iVar1;
}
