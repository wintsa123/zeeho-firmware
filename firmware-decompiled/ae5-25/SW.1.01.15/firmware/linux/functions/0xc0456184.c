// 功能：根据 cgroup 文件的 kernfs 节点定位所属 cgroup 及其 css，若文件绑定特定子系统则按子系统索引返回对应 css。
// 名称：of_css
// 地址：0xc0456184
// 组件：Linux
// 反编译器：Ghidra 12.2

int of_css(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*param_1 + 0x40) + 0x50);
  iVar1 = *(int *)(*(int *)(*param_1 + 8) + 0x40);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar1 + (*(int *)(iVar2 + 0x44) + 0x23) * 4);
  }
  return iVar1;
}
