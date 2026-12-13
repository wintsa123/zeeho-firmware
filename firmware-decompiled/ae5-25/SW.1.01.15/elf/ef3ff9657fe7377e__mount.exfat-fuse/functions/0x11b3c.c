// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_00011b3c
// 地址：0x11b3c
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00011b3c(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_c;

  local_c = param_4;
  if (param_3 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("bad cluster 0x%x");
  }
  if ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f) < 0) {
    local_c = param_3 + 1;
  }
  else {
    uVar1 = *(uint *)(param_1[1] + 0x50);
    uVar3 = (uint)*(byte *)(param_1[1] + 0x6c);
    iVar2 = (0 << uVar3 | uVar1 << (uVar3 - 0x20 & 0xff) | uVar1 >> (0x20 - uVar3 & 0xff)) +
            (uint)CARRY4(uVar1 << uVar3,param_3 * 4);
    iVar2 = FUN_00012354(*param_1,&local_c,4,iVar2,(uVar1 << uVar3) + param_3 * 4,iVar2,param_3);
    if (iVar2 < 0) {
      local_c = -9;
    }
  }
  return local_c;
}
