// 功能：功能未能确认；可见对 try_module_get、strlen 的调用。
// 名称：anon_inode_getfile
// 地址：0xc04bb4a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint anon_inode_getfile(char *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  size_t sStack_2c;
  char *pcStack_28;

  if (0xfffff000 < _DAT_c0844988) {
    return 0xffffffed;
  }
  if ((*param_2 != 0) && (iVar1 = try_module_get(), iVar1 == 0)) {
    return 0xfffffffe;
  }
  pcStack_28 = param_1;
  sStack_2c = strlen(param_1);
  uStack_30 = 0;
  iStack_34 = d_alloc_pseudo(*(undefined4 *)(DAT_c0800a20 + 4),&uStack_30);
  if (iStack_34 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uStack_38 = mntget(DAT_c0800a20);
    ihold(_DAT_c0844988);
    d_instantiate(iStack_34,_DAT_c0844988);
    uVar2 = alloc_file(&uStack_38,param_4 & 0x4000000 | param_4 + 1 & 3,param_2);
    if (uVar2 < 0xfffff001) {
      uVar3 = *(undefined4 *)(_DAT_c0844988 + 0x20);
      *(undefined4 *)(uVar2 + 0x78) = param_3;
      *(uint *)(uVar2 + 0x1c) = param_4 & 0x803;
      *(undefined4 *)(uVar2 + 0x8c) = uVar3;
      return uVar2;
    }
    path_put(&uStack_38);
  }
  module_put(*param_2);
  return uVar2;
}
