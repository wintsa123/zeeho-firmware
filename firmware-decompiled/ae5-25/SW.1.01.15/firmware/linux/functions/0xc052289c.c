// 功能：从 sbitmap 获取一个 mq 标签：按 hctx 的 CPU/ctx 偏移计算起始位置，调用 __sbitmap_queue_get，成功返回 tag 号，失败返回 -1。
// 名称：__bt_get
// 地址：0xc052289c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __bt_get(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if ((((param_1 != 0) && (*(int *)(param_1 + 0x28) << 0x1e < 0)) &&
      (*(int *)(param_1 + 8) << 0x1e < 0)) && (*param_2 != 1)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x54) + 8);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(param_1 + 0x84);
      uVar1 = __udivsi3(*param_2 + -1 + iVar3);
      if (uVar1 < 4) {
        uVar1 = 4;
      }
      if (uVar1 <= uVar4) {
        return 0xffffffff;
      }
    }
  }
  uVar2 = __sbitmap_queue_get(param_2);
  return uVar2;
}
