// 功能：解绑单个 component：校验绑定标志后调用 component ops 的 unbind，清除状态并释放 devres 组。
// 名称：component_unbind
// 地址：0xc0582594
// 组件：Linux
// 反编译器：Ghidra 12.2

void component_unbind(int param_1,int param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    warn_slowpath_null("drivers/base/component.c",0x167);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x10),param_3);
  *(undefined1 *)(param_1 + 0xc) = 0;
  devres_release_group(*(undefined4 *)(param_1 + 0x14),param_1);
  return;
}
