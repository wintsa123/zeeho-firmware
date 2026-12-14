// 功能：填充简单文件系统 super_block：设置 s_magic(0x3c)=param_2、块大小 0x1000、块指数 0xc、默认 inode_operations 与 s_xattr，创建根 inode(S_IFDIR|0755、nlink=2) 并 d_make_root；从 param_3 起遍历以 NULL 结尾的 {name, mode, fops} 表，为每项 d_alloc_name/new_inode/d_add 建立根下固定节点；出错时 d_genocide/shrink_dcache_parent/dput 并返回 -ENOMEM。
// 名称：simple_fill_super
// 地址：0xc04aa2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_fill_super(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined1 *)(param_1 + 0xc) = 0xc;
  *(undefined4 *)(param_1 + 0x10) = 0x1000;
  *(undefined4 *)(param_1 + 0x264) = 1;
  *(undefined **)(param_1 + 0x24) = &DAT_c06d2fc0;
  puVar1 = (undefined2 *)new_inode();
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 0x12) = 1;
    *puVar1 = 0x41ed;
    current_time(&uStack_30,puVar1);
    *(undefined4 *)(puVar1 + 0x24) = uStack_30;
    *(undefined4 *)(puVar1 + 0x26) = uStack_2c;
    *(undefined4 *)(puVar1 + 0x20) = uStack_30;
    *(undefined4 *)(puVar1 + 0x22) = uStack_2c;
    *(undefined4 *)(puVar1 + 0x1c) = uStack_30;
    *(undefined4 *)(puVar1 + 0x1e) = uStack_2c;
    *(undefined **)(puVar1 + 0xc) = &DAT_c06d3040;
    *(undefined **)(puVar1 + 0x5e) = &DAT_c06d30c0;
    set_nlink(puVar1,2);
    iVar2 = d_make_root(puVar1);
    if (iVar2 != 0) {
      iVar7 = 0;
      do {
        pcVar5 = (char *)*param_3;
        if (pcVar5 != (char *)0x0) {
          if (*pcVar5 == '\0') {
            *(int *)(param_1 + 0x40) = iVar2;
            return 0;
          }
          if (iVar7 == 1) {
            printk(&DAT_c0755e38,"simple_fill_super",**(undefined4 **)(param_1 + 0x20));
            pcVar5 = (char *)*param_3;
          }
          iVar4 = d_alloc_name(iVar2,pcVar5);
          if (iVar4 == 0) goto LAB_c04aa3da;
          puVar3 = (ushort *)new_inode(param_1);
          if (puVar3 == (ushort *)0x0) {
            dput(iVar4,0);
LAB_c04aa3da:
            d_genocide(iVar2);
            shrink_dcache_parent(iVar2);
            dput(iVar2);
            return 0xfffffff4;
          }
          *puVar3 = (ushort)param_3[2] | 0x8000;
          current_time(&uStack_30);
          *(undefined4 *)(puVar3 + 0x24) = uStack_30;
          *(undefined4 *)(puVar3 + 0x26) = uStack_2c;
          *(undefined4 *)(puVar3 + 0x20) = uStack_30;
          *(undefined4 *)(puVar3 + 0x22) = uStack_2c;
          *(undefined4 *)(puVar3 + 0x1c) = uStack_30;
          *(undefined4 *)(puVar3 + 0x1e) = uStack_2c;
          uVar6 = param_3[1];
          *(int *)(puVar3 + 0x12) = iVar7;
          *(undefined4 *)(puVar3 + 0x5e) = uVar6;
          d_add(iVar4,puVar3);
        }
        iVar7 = iVar7 + 1;
        param_3 = param_3 + 3;
      } while( true );
    }
  }
  return 0xfffffff4;
}
