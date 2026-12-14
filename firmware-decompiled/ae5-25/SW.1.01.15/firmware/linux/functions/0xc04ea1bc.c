// 功能：初始化 overlay inode 基本字段与操作表：赋 mode、新 inode 号及默认属性，按目录/符号链接/普通文件/特殊文件设置各自的 inode 操作表，非法类型打印告警。
// 名称：ovl_fill_inode
// 地址：0xc04ea1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_fill_inode(ushort *param_1,ushort param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort uVar2;

  uVar1 = get_next_ino();
  uVar2 = param_2 & 0xf000;
  *param_1 = param_2;
  param_1[10] = 0xfffd;
  param_1[0xb] = 0xffff;
  *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 0x80;
  param_1[8] = 0xfffd;
  param_1[9] = 0xffff;
  *(undefined4 *)(param_1 + 0x12) = uVar1;
  if (uVar2 != 0x6000) {
    if (uVar2 < 0x6001) {
      if (uVar2 == 0x4000) {
        *(undefined **)(param_1 + 0xc) = &DAT_c06db740;
        *(undefined **)(param_1 + 0x5e) = &DAT_c06db7c0;
        return;
      }
      if ((uVar2 < 0x4001) && ((uVar2 - 0x1000 & 0xe000) == 0)) goto LAB_c04ea21e;
    }
    else {
      if (uVar2 == 0xa000) {
        *(undefined **)(param_1 + 0xc) = &DAT_c06db640;
        return;
      }
      if ((param_2 & 0xb000) == 0x8000) goto LAB_c04ea21e;
    }
    warn_slowpath_fmt("fs/overlayfs/inode.c",0x185,"illegal file type: %i\n",uVar2,param_4);
  }
LAB_c04ea21e:
  *(undefined **)(param_1 + 0xc) = &DAT_c06db6c0;
  return;
}
