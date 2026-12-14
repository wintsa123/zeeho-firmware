// 功能：sysfs 属性 blank 的 store 回调：加 console_lock 并置位 fb_info 标志 0x10000（用户事件），用 simple_strtoul 解析消隐级别并调用 fb_blank 切换屏幕消隐状态，清除标志后 console_unlock；失败返回 fb_blank 的错误码，成功返回写入字节数 count。
// 名称：store_blank
// 地址：0xc054bda4
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_blank(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_1c [2];

  iVar3 = *(int *)(param_1 + 0x4c);
  auStack_1c[0] = 0;
  console_lock();
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x10000;
  uVar1 = simple_strtoul(param_3,auStack_1c,0);
  iVar2 = fb_blank(iVar3,uVar1);
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffeffff;
  console_unlock();
  if (iVar2 < 0) {
    param_4 = iVar2;
  }
  return param_4;
}
