// 功能：把 fb_videomode 数组转换为模式链表：将链表头初始化为自环，然后按 56 字节步长遍历 count 个模式并逐个调用 fb_add_videomode 加入表头，遇到分配失败提前返回。
// 名称：fb_videomode_to_modelist
// 地址：0xc054c83c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_videomode_to_modelist(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  *(int *)param_3 = param_3;
  *(int *)(param_3 + 4) = param_3;
  if (0 < param_2) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar1 = fb_add_videomode(param_1,param_3);
      if (iVar1 != 0) {
        return;
      }
      param_1 = param_1 + 0x38;
    } while (param_2 != iVar2);
  }
  return;
}
