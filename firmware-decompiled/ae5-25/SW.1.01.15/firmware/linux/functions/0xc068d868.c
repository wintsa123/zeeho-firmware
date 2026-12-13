// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：xfrm_sad_getinfo
// 地址：0xc068d868
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_sad_getinfo(int param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  param_2[2] = *(int *)(param_1 + 0x6e0);
  iVar1 = *(int *)(param_1 + 0x6dc);
  param_2[1] = 0x100000;
  *param_2 = iVar1 + 1;
  __local_bh_enable_ip(xfrm_sad_getinfo,0x200);
  return;
}
