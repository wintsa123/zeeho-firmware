// 功能：MSDOS 查找：msdos_format_name 格式化名称，fat_scan 扫描目录返回匹配位置。
// 名称：msdos_find
// 地址：0xc04de0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int msdos_find(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_23 [15];

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  iVar1 = msdos_format_name(param_2,param_3,auStack_23,iVar3 + 0x58);
  if (iVar1 == 0) {
    iVar1 = fat_scan(param_1,auStack_23,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x78) << 0x1c)) {
      return 0;
    }
    uVar2 = (uint)*(byte *)(*(int *)(param_4 + 0x14) + 0xb);
    if (*param_2 == '.') {
      if ((int)(uVar2 << 0x1e) < 0) {
        return 0;
      }
    }
    else if (-1 < (int)(uVar2 << 0x1e)) {
      return 0;
    }
    if (*(int *)(param_4 + 0x18) != 0) {
      __brelse();
    }
  }
  return -2;
}
