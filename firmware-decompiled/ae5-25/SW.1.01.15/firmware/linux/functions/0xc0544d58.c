// 功能：初始化 sbitmap：校验 depth 合法性、计算字数并用 __kmalloc 分配位图、按 round_robin 标志设轮转粒度，失败返回 -EINVAL/-ENOMEM。
// 名称：sbitmap_init_node
// 地址：0xc0544d58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sbitmap_init_node(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if ((int)param_3 < 0) {
    if (param_2 - 4 < 0x7c) {
      uVar1 = 5;
      do {
        uVar1 = uVar1 - 1;
      } while (param_2 < (uint)(4 << (uVar1 & 0xff)));
      uVar5 = 1 << (uVar1 & 0xff);
      if (0x20 < uVar5) {
        return 0xffffffea;
      }
      param_1[1] = uVar1;
      *param_1 = param_2;
      uVar1 = (param_2 - 1) + uVar5 >> (uVar1 & 0xff);
      param_1[2] = uVar1;
      goto LAB_c0544d7a;
    }
    uVar5 = 0x20;
    param_3 = 5;
  }
  else {
    uVar5 = 1 << (param_3 & 0xff);
    if (0x20 < uVar5) {
      return 0xffffffea;
    }
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  uVar1 = (param_2 - 1) + uVar5 >> (param_3 & 0xff);
  param_1[2] = uVar1;
  if (param_2 == 0) {
    param_1[3] = 0;
    return 0;
  }
LAB_c0544d7a:
  uVar1 = __kmalloc(uVar1 << 3,param_4 | 0x8000);
  param_1[3] = uVar1;
  if (uVar1 == 0) {
    return 0xfffffff4;
  }
  uVar3 = 0;
  if (param_1[2] != 0) {
    do {
      iVar4 = uVar3 * 8;
      uVar2 = uVar5;
      if (param_2 <= uVar5) {
        uVar2 = param_2;
      }
      uVar3 = uVar3 + 1;
      *(uint *)(uVar1 + iVar4 + 4) = uVar2;
      uVar1 = param_1[3];
      param_2 = param_2 - *(int *)(iVar4 + uVar1 + 4);
    } while (uVar3 < param_1[2]);
  }
  return 0;
}
