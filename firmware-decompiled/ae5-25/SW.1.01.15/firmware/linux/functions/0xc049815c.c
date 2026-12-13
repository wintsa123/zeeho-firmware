// 功能：创建 pipe_files。
// 名称：create_pipe_files
// 地址：0xc049815c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint create_pipe_files(uint *param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  uVar5 = 0xffffffe9;
  puVar1 = (undefined2 *)new_inode_pseudo(*(undefined4 *)(DAT_c0800990 + 4));
  if (puVar1 != (undefined2 *)0x0) {
    uVar2 = get_next_ino();
    *(undefined4 *)(puVar1 + 0x12) = uVar2;
    iVar3 = alloc_pipe_info();
    if (iVar3 == 0) {
      uVar5 = 0xffffffe9;
      iput(puVar1);
    }
    else {
      *(int *)(puVar1 + 0x88) = iVar3;
      *(undefined4 *)(iVar3 + 0x24) = 1;
      *(undefined4 *)(iVar3 + 0x20) = 1;
      *(undefined4 *)(iVar3 + 0x28) = 2;
      *(undefined4 *)(puVar1 + 0x30) = 7;
      *(undefined **)(puVar1 + 0x5e) = &DAT_c06d2afc;
      *puVar1 = 0x1180;
      *(undefined4 *)(puVar1 + 2) =
           *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x308) + 0x1c)
      ;
      *(undefined4 *)(puVar1 + 4) =
           *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x308) + 0x20)
      ;
      current_time(&uStack_38,puVar1);
      *(undefined4 *)(puVar1 + 0x24) = uStack_38;
      *(undefined4 *)(puVar1 + 0x26) = uStack_34;
      iVar3 = DAT_c0800990;
      *(undefined4 *)(puVar1 + 0x20) = uStack_38;
      *(undefined4 *)(puVar1 + 0x22) = uStack_34;
      *(undefined4 *)(puVar1 + 0x1c) = uStack_38;
      *(undefined4 *)(puVar1 + 0x1e) = uStack_34;
      iStack_2c = d_alloc_pseudo(*(undefined4 *)(iVar3 + 4),&DAT_c0819888);
      if (iStack_2c != 0) {
        uStack_30 = mntget(DAT_c0800990);
        d_instantiate(iStack_2c,puVar1);
        uVar5 = alloc_file(&uStack_30,2,&DAT_c06d2afc);
        if (uVar5 < 0xfffff001) {
          *(uint *)(uVar5 + 0x1c) = param_2 & 0x10800 | 1;
          *(undefined4 *)(uVar5 + 0x78) = *(undefined4 *)(puVar1 + 0x88);
          uVar4 = alloc_file(&uStack_30,1,&DAT_c06d2afc);
          *param_1 = uVar4;
          if (uVar4 < 0xfffff001) {
            path_get(&uStack_30);
            *(undefined4 *)(*param_1 + 0x78) = *(undefined4 *)(puVar1 + 0x88);
            *(uint *)(*param_1 + 0x1c) = param_2 & 0x800;
            param_1[1] = uVar5;
            return 0;
          }
          put_filp(uVar5);
          uVar5 = uVar4;
        }
        free_pipe_info(*(undefined4 *)(puVar1 + 0x88));
        path_put(&uStack_30);
        return uVar5;
      }
      uVar5 = 0xfffffff4;
      free_pipe_info(*(undefined4 *)(puVar1 + 0x88));
      iput(puVar1);
    }
  }
  return uVar5;
}
