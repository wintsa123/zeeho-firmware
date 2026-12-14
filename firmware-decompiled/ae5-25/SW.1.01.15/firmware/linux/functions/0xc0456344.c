// 功能：清理 cftype 数组中的已初始化项：释放按需复制的 cftype，清除 slab 标记、release/notify 指针和 flags 位。
// 名称：cgroup_exit_cftypes
// 地址：0xc0456344
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_exit_cftypes(char *param_1)

{
  if (*param_1 != '\0') {
    do {
      if ((*(uint *)(param_1 + 0x44) & 0xffffefff) != 0) {
        kfree(*(undefined4 *)(param_1 + 0x5c));
      }
      param_1[0x5c] = '\0';
      param_1[0x5d] = '\0';
      param_1[0x5e] = '\0';
      param_1[0x5f] = '\0';
      param_1[0x50] = '\0';
      param_1[0x51] = '\0';
      param_1[0x52] = '\0';
      param_1[0x53] = '\0';
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfffcffff;
      param_1 = param_1 + 0x84;
    } while (*param_1 != '\0');
  }
  return;
}
