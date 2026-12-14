// 功能：按自定义 test/hash 获取 inode：先 find_inode 查找现有 inode，命中则等待 I_NEW 完成；否则 alloc_inode 新建并 insert_inode_locked4，返回 inode（inode->i_state 含 I_NEW 表示需调用者初始化）。
// 名称：iget5_locked
// 地址：0xc04a3494
// 组件：Linux
// 反编译器：Ghidra 12.2

int iget5_locked(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = DAT_c08009c4;
  do {
    iVar2 = find_inode(param_1,piVar1,param_3,param_5);
    if (iVar2 == 0) {
      iVar3 = alloc_inode(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      iVar2 = find_inode(param_1,piVar1,param_3,param_5);
      if (iVar2 == 0) {
        iVar2 = (*param_4)(iVar3,param_5);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar3 + 0x60) = 8;
          iVar2 = *piVar1;
          *(int *)(iVar3 + 0x78) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = iVar3 + 0x78;
          }
          *piVar1 = iVar3 + 0x78;
          *(int **)(iVar3 + 0x7c) = piVar1;
          iVar4 = *(int *)(iVar3 + 0x1c);
          iVar2 = *(int *)(iVar4 + 0x2e8);
          *(int *)(iVar2 + 4) = iVar3 + 0x90;
          *(int *)(iVar3 + 0x90) = iVar2;
          *(int *)(iVar3 + 0x94) = iVar4 + 0x2e8;
          *(int *)(iVar4 + 0x2e8) = iVar3 + 0x90;
        }
        else {
          destroy_inode(iVar3);
          iVar3 = 0;
        }
        return iVar3;
      }
      destroy_inode(iVar3);
    }
    if (*(int *)(iVar2 + 0x60) << 0x1c < 0) {
      out_of_line_wait_on_bit(iVar2 + 0x60,3,0xc06cd4e1,2);
    }
    if (*(int *)(iVar2 + 0x7c) != 0) {
      return iVar2;
    }
    iput(iVar2);
  } while( true );
}
