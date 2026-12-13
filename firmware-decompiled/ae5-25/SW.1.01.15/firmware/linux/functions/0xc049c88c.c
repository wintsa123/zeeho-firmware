// 功能：功能未能确认；可见对 getname_flags、filename_create 的调用。
// 名称：sys_symlinkat
// 地址：0xc049c88c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * sys_symlinkat(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_20 [4];
  int iStack_1c;

  puVar1 = (undefined4 *)getname_flags(param_1,0);
  if (puVar1 < (undefined4 *)0xfffff001) {
    iVar5 = 0;
    do {
      uVar2 = getname_flags(param_3,0);
      puVar3 = (undefined4 *)filename_create(param_2,uVar2,auStack_20,iVar5);
      puVar4 = puVar3;
      if ((undefined4 *)0xfffff000 < puVar3) break;
      puVar4 = (undefined4 *)vfs_symlink(*(undefined4 *)(iStack_1c + 0x28),puVar3,*puVar1);
      done_path_create(auStack_20,puVar3);
      bVar6 = iVar5 == 0;
      iVar5 = 0x20;
    } while (bVar6 && puVar4 == (undefined4 *)0xffffff8c);
    putname(puVar1);
    puVar1 = puVar4;
  }
  return puVar1;
}
