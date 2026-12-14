// 功能：空目录 readdir：仅按 ctx->pos 输出 "."（ino=当前 inode）与 ".."（ino=父 inode）两项，调用 dir_emit 写入；pos 0 输出点项后置 1，pos 1 输出点点项后置 2，其余位置直接返回。
// 名称：empty_dir_readdir
// 地址：0xc04aa994
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 empty_dir_readdir(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2[2];
  iVar2 = param_2[3];
  if (iVar1 == 0 && iVar2 == 0) {
    iVar1 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,iVar1,iVar2,
                                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24),0,4
                               );
    if (iVar1 != 0) {
      return 0;
    }
    param_2[2] = 1;
    param_2[3] = 0;
  }
  else if (iVar2 != 0 || iVar1 != 1) {
    return 0;
  }
  iVar1 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,(code *)*param_2,1,0,
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24),0,
                              4);
  if (iVar1 == 0) {
    param_2[2] = 2;
    param_2[3] = 0;
  }
  return 0;
}
