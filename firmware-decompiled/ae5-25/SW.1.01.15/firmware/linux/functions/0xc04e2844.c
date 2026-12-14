// 功能：处理 INVAL_ENTRY 通知：按父 inode 与名字查找目录，定位并失效对应 dentry，必要时 shrink dcache；若目录变空则清 nlink，未找到返回 -ENOENT，非目录返回 -ENOTDIR。
// 名称：fuse_reverse_inval_entry
// 地址：0xc04e2844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fuse_reverse_inval_entry
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
          int param_6,undefined4 *param_7)

{
  ushort *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_28 = param_3;
  uStack_24 = param_4;
  puVar1 = (ushort *)ilookup5(param_1,param_3,0xc04e6d49,&uStack_28);
  if (puVar1 == (ushort *)0x0) {
    return 0xfffffffe;
  }
  down_write(puVar1 + 0x32);
  if ((*puVar1 & 0xf000) != 0x4000) {
    uVar6 = 0xffffffec;
    goto LAB_c04e2880;
  }
  iVar2 = d_find_alias(puVar1);
  if (iVar2 != 0) {
    uVar6 = full_name_hash(iVar2,param_7[2],param_7[1]);
    *param_7 = uVar6;
    puVar3 = (uint *)d_lookup(iVar2);
    dput(iVar2);
    if (puVar3 != (uint *)0x0) {
      puVar1[0xa0] = 0;
      puVar1[0xa1] = 0;
      puVar1[0xa2] = 0;
      puVar1[0xa3] = 0;
      d_invalidate(puVar3);
      puVar5 = (undefined4 *)puVar3[0x19];
      *puVar5 = 0;
      puVar5[1] = 0;
      if (param_6 == 0 && param_5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        if (puVar3[10] != 0) {
          down_write(puVar3[10] + 100);
          uVar4 = puVar3[10];
          if (param_6 == *(int *)(uVar4 + 300) && param_5 == *(int *)(uVar4 + 0x128)) {
            if ((int)(*puVar3 << 0xf) < 0) {
              uVar6 = 0xfffffff0;
              up_write(uVar4 + 100);
            }
            else {
              if ((*puVar3 & 0x600000) == 0x200000) {
                shrink_dcache_parent(puVar3);
                iVar2 = simple_empty(puVar3);
                if (iVar2 == 0) {
                  uVar6 = 0xffffffd9;
                  up_write(puVar3[10] + 100);
                  goto LAB_c04e290a;
                }
                *(uint *)(puVar3[10] + 0xc) = *(uint *)(puVar3[10] + 0xc) | 0x10;
              }
              *puVar3 = *puVar3 | 0x100;
              uVar6 = 0;
              clear_nlink(puVar3[10]);
              up_write(puVar3[10] + 100);
              d_delete(puVar3);
            }
          }
          else {
            uVar6 = 0xfffffffe;
            up_write(uVar4 + 100);
          }
        }
      }
LAB_c04e290a:
      dput(puVar3);
      goto LAB_c04e2880;
    }
  }
  uVar6 = 0xfffffffe;
LAB_c04e2880:
  up_write(puVar1 + 0x32);
  iput(puVar1);
  return uVar6;
}
