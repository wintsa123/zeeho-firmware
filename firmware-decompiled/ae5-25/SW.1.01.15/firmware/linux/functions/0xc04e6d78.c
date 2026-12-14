// 功能：编码 FUSE 文件句柄：以 type 0x81 输出本 inode 的 nodeid、generation 及 attr_version；传入父目录且空间足够时以 type 0x82 追加父目录的三元组，空间不足返回 0xff。
// 名称：fuse_encode_fh
// 地址：0xc04e6d78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_encode_fh(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_4 == 0) {
    if (2 < *param_3) {
      uVar3 = *(undefined4 *)(param_1 + 300);
      uVar2 = *(undefined4 *)(param_1 + 0x114);
      param_2[1] = *(undefined4 *)(param_1 + 0x128);
      *param_2 = uVar3;
      param_2[2] = uVar2;
      *param_3 = 3;
      return 0x81;
    }
    iVar1 = 3;
  }
  else {
    if (5 < *param_3) {
      uVar3 = *(undefined4 *)(param_1 + 300);
      uVar2 = *(undefined4 *)(param_1 + 0x114);
      param_2[1] = *(undefined4 *)(param_1 + 0x128);
      *param_2 = uVar3;
      param_2[2] = uVar2;
      uVar3 = *(undefined4 *)(param_4 + 0x128);
      uVar2 = *(undefined4 *)(param_4 + 0x114);
      param_2[3] = *(undefined4 *)(param_4 + 300);
      param_2[4] = uVar3;
      param_2[5] = uVar2;
      *param_3 = 6;
      return 0x82;
    }
    iVar1 = 6;
  }
  *param_3 = iVar1;
  return 0xff;
}
