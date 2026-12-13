// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000136c4
// 地址：0x136c4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_000136c4(undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)((int)param_2 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("unable to cleanup a node with %d references",*(int *)((int)param_2 + 0x10),param_3
                 ,param_4,param_1);
  }
  uVar1 = 0;
  if ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1c) < 0) {
    uVar1 = FUN_00011d64(param_1,param_2,0,0,1,param_2,param_3);
    free(param_2);
  }
  return uVar1;
}
