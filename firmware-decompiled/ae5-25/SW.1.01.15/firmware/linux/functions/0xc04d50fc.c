// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：squashfs_decompress
// 地址：0xc04d50fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_decompress(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)param_1[0xe];
  puVar3 = puVar2 + 1;
  mutex_lock(puVar3);
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,*puVar2,param_2,param_3,param_4,param_5,param_6);
  mutex_unlock(puVar3);
  if (iVar1 < 0) {
    printk(&DAT_c0758c30,*(undefined4 *)(*param_1 + 0x14));
  }
  return iVar1;
}
