// 功能：初始化 percpu_ref 引用计数器：用 __alloc_percpu_gfp 分配每 CPU 计数区，设置释放回调与标志、初始引用计数为 1，失败返回 -ENOMEM。
// 名称：percpu_ref_init
// 地址：0xc053c0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 percpu_ref_init(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  uVar1 = __alloc_percpu_gfp(4,4,param_4);
  param_1[1] = uVar1;
  if (uVar1 == 0) {
    return 0xfffffff4;
  }
  bVar3 = (param_3 & 3) != 0;
  if (bVar3) {
    param_1[1] = uVar1 | 1;
  }
  iVar2 = 0;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe | (byte)param_3 & 1;
  if (!bVar3) {
    iVar2 = -0x80000000;
  }
  bVar3 = -1 < (int)(param_3 << 0x1e);
  param_1[2] = param_2;
  if (bVar3) {
    iVar2 = iVar2 + 1;
  }
  *param_1 = iVar2;
  if (!bVar3) {
    param_1[1] = param_1[1] | 2;
  }
  param_1[3] = 0;
  return 0;
}
