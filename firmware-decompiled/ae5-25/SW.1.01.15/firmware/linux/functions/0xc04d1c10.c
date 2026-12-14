// 功能：初始化 devpts 超级块：分配 devpts_sb_info、ida_init 索引分配器、解析挂载选项，创建根目录与 ptmx 字符设备 inode/dentry 并按需创建 pts 目录。
// 名称：devpts_fill_super
// 地址：0xc04d1c10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int devpts_fill_super(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  *(undefined **)(param_1 + 0x24) = &DAT_c06d72d0;
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xfffffffb;
  *(undefined4 *)(param_1 + 0x10) = 0x400;
  *(undefined4 *)(param_1 + 0x3c) = 0x1cd1;
  *(undefined1 *)(param_1 + 0xc) = 10;
  uVar6 = _DAT_c08424ac;
  *(undefined **)(param_1 + 0x27c) = &DAT_c06d31c0;
  *(undefined4 *)(param_1 + 0x264) = 1;
  iVar1 = kmem_cache_alloc(uVar6,0x24080c0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
    *(undefined4 *)(param_1 + 600) = 0;
  }
  else {
    ida_init();
    *(int *)(iVar1 + 0x38) = param_1;
    *(int *)(param_1 + 600) = iVar1;
    *(undefined4 *)(iVar1 + 0x2c) = 0x180;
    iVar1 = parse_mount_options(param_2,0,iVar1 + 0x1c);
    if (iVar1 == 0) {
      puVar2 = (undefined2 *)new_inode(param_1);
      if (puVar2 == (undefined2 *)0x0) {
        iVar1 = -0xc;
      }
      else {
        *(undefined4 *)(puVar2 + 0x12) = 1;
        current_time(&uStack_30,puVar2);
        *(undefined4 *)(puVar2 + 0x24) = uStack_30;
        *(undefined4 *)(puVar2 + 0x26) = uStack_2c;
        *(undefined4 *)(puVar2 + 0x1c) = uStack_30;
        *(undefined4 *)(puVar2 + 0x1e) = uStack_2c;
        *(undefined4 *)(puVar2 + 0x20) = uStack_30;
        *(undefined4 *)(puVar2 + 0x22) = uStack_2c;
        *(undefined **)(puVar2 + 0xc) = &DAT_c06d3040;
        *(undefined **)(puVar2 + 0x5e) = &DAT_c06d30c0;
        *puVar2 = 0x41ed;
        set_nlink(puVar2,2);
        iVar1 = d_make_root(puVar2);
        *(int *)(param_1 + 0x40) = iVar1;
        if (iVar1 == 0) {
          printk(&DAT_c0758320);
          iVar1 = -0xc;
        }
        else {
          iVar5 = *(int *)(param_1 + 600);
          iVar4 = *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x308);
          uVar6 = *(undefined4 *)(iVar4 + 0x1c);
          uStack_34 = *(undefined4 *)(iVar4 + 0x20);
          down_write(*(int *)(iVar1 + 0x28) + 100);
          if (*(int *)(iVar5 + 0x3c) != 0) {
            up_write(*(int *)(iVar1 + 0x28) + 100);
            return 0;
          }
          iVar4 = d_alloc_name(iVar1,&DAT_c0757858);
          if (iVar4 == 0) {
            printk(&DAT_c0758344);
            up_write(*(int *)(iVar1 + 0x28) + 100);
          }
          else {
            iVar3 = new_inode(param_1);
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 0x24) = 2;
              current_time(&uStack_30,iVar3);
              *(undefined4 *)(iVar3 + 0x48) = uStack_30;
              *(undefined4 *)(iVar3 + 0x4c) = uStack_2c;
              *(undefined4 *)(iVar3 + 0x38) = uStack_30;
              *(undefined4 *)(iVar3 + 0x3c) = uStack_2c;
              *(undefined4 *)(iVar3 + 0x40) = uStack_30;
              *(undefined4 *)(iVar3 + 0x44) = uStack_2c;
              init_special_inode(iVar3,*(ushort *)(iVar5 + 0x2e) | 0x2000,0x500002);
              *(undefined4 *)(iVar3 + 4) = uVar6;
              *(undefined4 *)(iVar3 + 8) = uStack_34;
              d_add(iVar4,iVar3);
              *(int *)(iVar5 + 0x3c) = iVar4;
              up_write(*(int *)(iVar1 + 0x28) + 100);
              return 0;
            }
            printk(&DAT_c0758374);
            dput(iVar4);
            up_write(*(int *)(iVar1 + 0x28) + 100);
          }
          iVar1 = -0xc;
          dput(*(undefined4 *)(param_1 + 0x40));
          *(undefined4 *)(param_1 + 0x40) = 0;
        }
      }
    }
  }
  return iVar1;
}
