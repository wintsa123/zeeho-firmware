// 功能：功能未能确认；可见对 mmiocpy、csum_partial_copy_nocheck 的调用。
// 名称：raw6_getfrag
// 地址：0xc06aeabc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
raw6_getfrag(undefined4 *param_1,void *param_2,int param_3,size_t param_4,uint param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  size_t __n;

  iVar3 = param_1[1];
  if (param_3 < iVar3) {
    __n = iVar3 - param_3;
    if ((int)param_4 <= iVar3 - param_3) {
      __n = param_4;
    }
    if ((*(byte *)(param_6 + 0x65) & 3) == 3) {
      mmiocpy(param_2,(void *)((int)param_1 + param_3 + 8),__n);
    }
    else {
      uVar4 = *(uint *)(param_6 + 0x6c);
      uVar1 = csum_partial_copy_nocheck((int)param_1 + param_3 + 8,param_2,__n,0);
      if ((param_5 & 1) != 0) {
        uVar1 = uVar1 >> 8 | uVar1 << 0x18;
      }
      *(uint *)(param_6 + 0x6c) = uVar4 + uVar1 + (uint)CARRY4(uVar4,uVar1);
    }
    param_4 = param_4 - __n;
    if (param_4 == 0) {
      return 0;
    }
    iVar3 = param_1[1];
    param_3 = param_3 + __n;
    param_2 = (void *)((int)param_2 + __n);
  }
  uVar2 = ip_generic_getfrag(*param_1,param_2,param_3 - iVar3,param_4);
  return uVar2;
}
