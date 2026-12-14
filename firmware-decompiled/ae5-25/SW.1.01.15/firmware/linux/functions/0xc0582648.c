// 功能：绑定 master 下的全部 component：逐个打开 devres 组、调用 bind 回调，失败时逆序回滚已绑定项。
// 名称：component_bind_all
// 地址：0xc0582648
// 组件：Linux
// 反编译器：Ghidra 12.2

int component_bind_all(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;

  warn_slowpath_null("drivers/base/component.c",0x1c0);
  puVar5 = DAT_c08214ac;
  while( true ) {
    if ((undefined4 **)puVar5 == &DAT_c08214ac) {
      return -0x16;
    }
    if (param_1 == puVar5[4]) break;
    puVar5 = (undefined4 *)*puVar5;
  }
  if (puVar5 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar1 = puVar5[5];
  if (*(int *)(iVar1 + 4) == 0) {
    return 0;
  }
  uVar4 = 0;
  while( true ) {
    while( true ) {
      iVar6 = uVar4 * 0x14;
      iVar3 = *(int *)(iVar1 + 8) + iVar6;
      if (*(char *)(iVar3 + 0x10) == '\0') break;
      uVar4 = uVar4 + 1;
      if (*(uint *)(iVar1 + 4) <= uVar4) {
        return 0;
      }
    }
    iVar3 = *(int *)(iVar3 + 0xc);
    iVar1 = devres_open_group(puVar5[4],0,0x24000c0);
    if (iVar1 == 0) {
      iVar1 = -0xc;
      goto joined_r0xc0582766;
    }
    iVar1 = devres_open_group(*(undefined4 *)(iVar3 + 0x14),iVar3,0x24000c0);
    if (iVar1 == 0) {
      devres_release_group(puVar5[4],0,param_2);
      iVar1 = -0xc;
      goto joined_r0xc0582766;
    }
    iVar1 = (*(code *)**(undefined4 **)(iVar3 + 0x10))(*(undefined4 *)(iVar3 + 0x14),puVar5[4]);
    if (iVar1 != 0) break;
    *(undefined1 *)(iVar3 + 0xc) = 1;
    devres_close_group(*(undefined4 *)(iVar3 + 0x14),0);
    devres_remove_group(puVar5[4],0);
    iVar1 = *(int *)(*(int *)(iVar3 + 0x14) + 0x2c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(iVar3 + 0x14) + 8);
    }
    uVar4 = uVar4 + 1;
    _dev_info(puVar5[4],"bound %s (ops %ps)\n",iVar1,*(undefined4 *)(iVar3 + 0x10));
    iVar1 = puVar5[5];
    if (*(uint *)(iVar1 + 4) <= uVar4) {
      return 0;
    }
  }
  devres_release_group(*(undefined4 *)(iVar3 + 0x14),0);
  devres_release_group(puVar5[4],0);
  iVar2 = *(int *)(*(int *)(iVar3 + 0x14) + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(iVar3 + 0x14) + 8);
  }
  dev_err(puVar5[4],"failed to bind %s (ops %ps): %d\n",iVar2,*(undefined4 *)(iVar3 + 0x10),iVar1);
joined_r0xc0582766:
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    iVar6 = iVar6 + -0x14;
    iVar3 = *(int *)(puVar5[5] + 8) + iVar6;
    if (*(char *)(iVar3 + 0x10) == '\0') {
      component_unbind(*(undefined4 *)(iVar3 + 0xc),puVar5,param_2);
    }
  }
  return iVar1;
}
