// 功能：默认 ahash finup 第一段完成回调：处理 -EINPROGRESS 等返回值，清除重试标志并进入收尾阶段。
// 名称：ahash_def_finup_done1
// 地址：0xc05089b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ahash_def_finup_done1(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;

  iVar2 = *(int *)(param_1 + 0xc);
  if (param_2 == -0x73) {
    uStack_14 = (*(undefined4 **)(iVar2 + 0x24))[1];
    (*(code *)**(undefined4 **)(iVar2 + 0x24))(auStack_20);
    return;
  }
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfffffdff;
  uVar1 = ahash_def_finup_finish1(iVar2);
  if (*(int *)(iVar2 + 0x24) == 0) {
    (**(code **)(iVar2 + 8))(iVar2,uVar1);
    return;
  }
  return;
}
