// 功能：受保护地查找挂载点：循环读取 mount_lock 序号，调用 __lookup_mnt 查找，命中则换算为 vfsmount 指针并经 legitimize_mnt 取得引用，冲突重试直至得到稳定结果
// 名称：lookup_mnt
// 地址：0xc04a61e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lookup_mnt(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;

  do {
    do {
      iVar2 = _DAT_c08448ac;
    } while (_DAT_c08448ac << 0x1f < 0);
    iVar1 = __lookup_mnt(*param_1,param_1[1],param_3,_DAT_c08448ac << 0x1f,param_4);
    if (iVar1 != 0) {
      iVar1 = iVar1 + 0x10;
    }
    iVar2 = legitimize_mnt(iVar1,iVar2);
    param_3 = extraout_r2;
  } while (iVar2 == 0);
  return iVar1;
}
