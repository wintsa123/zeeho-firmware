// 功能：获取对象属性到 attrib 结构：填充 mode/uid/gid/ctime/mtime/atime，并按对象等价类型填大小——普通文件取 64 位 size，符号链接取别名 strnlen(0x9f)，其他为 0，置有效掩码 0x7f 返回 1。
// 名称：yaffs_get_attribs
// 地址：0xc04f78c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_get_attribs(int param_1,undefined4 *param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;

  *(short *)(param_2 + 1) = (short)*(undefined4 *)(param_1 + 0x34);
  param_2[2] = *(undefined4 *)(param_1 + 0x48);
  param_2[3] = *(undefined4 *)(param_1 + 0x4c);
  param_2[6] = *(undefined4 *)(param_1 + 0x50);
  param_2[10] = *(undefined4 *)(param_1 + 0x58);
  param_2[8] = *(undefined4 *)(param_1 + 0x54);
  iVar1 = yaffs_get_equivalent_obj();
  if (*(int *)(iVar1 + 100) == 1) {
    sVar2 = *(size_t *)(iVar1 + 0x68);
    sVar3 = *(size_t *)(iVar1 + 0x6c);
  }
  else if (*(int *)(iVar1 + 100) == 2) {
    if (*(char **)(iVar1 + 0x68) == (char *)0x0) {
      sVar3 = 0;
      sVar2 = 0;
    }
    else {
      sVar2 = strnlen(*(char **)(iVar1 + 0x68),0x9f);
      sVar3 = 0;
    }
  }
  else {
    sVar3 = 0;
    sVar2 = sVar3;
  }
  param_2[4] = sVar2;
  param_2[5] = sVar3;
  *param_2 = 0x7f;
  return 1;
}
