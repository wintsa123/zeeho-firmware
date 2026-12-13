// 功能：功能未能确认；可见对 __xfrm_find_acq_byseq、__local_bh_enable_ip 的调用。
// 名称：xfrm_find_acq_byseq
// 地址：0xc068e2f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_find_acq_byseq(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = __xfrm_find_acq_byseq();
  __local_bh_enable_ip(xfrm_find_acq_byseq,0x200);
  return uVar1;
}
