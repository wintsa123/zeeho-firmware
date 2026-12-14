// 功能：挂载路径解析（不转义）：对空路径报错，用 kern_path 解析并确认目标是目录且不带 0x60003 禁止标志，错误时打印告警并 path_put，返回 -EINVAL。
// 名称：ovl_mount_dir_noesc
// 地址：0xc04e8f38
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_mount_dir_noesc(char *param_1,int param_2)

{
  int iVar1;

  if (*param_1 == '\0') {
    printk(&DAT_c0759ed8);
    iVar1 = -0x16;
  }
  else {
    iVar1 = kern_path(param_1,1,param_2);
    if (iVar1 == 0) {
      if ((**(uint **)(param_2 + 4) & 0x60003) == 0) {
        if ((*(ushort *)(*(uint **)(param_2 + 4))[10] & 0xf000) == 0x4000) {
          return 0;
        }
        printk(&DAT_c0759f54,param_1);
      }
      else {
        printk(&DAT_c0759f24,param_1);
      }
      iVar1 = -0x16;
      path_put(param_2);
    }
    else {
      printk(&DAT_c0759ef8,param_1,iVar1);
    }
  }
  return iVar1;
}
