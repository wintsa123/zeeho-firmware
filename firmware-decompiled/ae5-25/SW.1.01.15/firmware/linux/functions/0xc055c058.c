// 功能：从用户态拷贝 32 字节选择映射表到全局 selection LUT，供控制台选区编码转换使用。
// 名称：sel_loadlut
// 地址：0xc055c058
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sel_loadlut(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puVar2 = &uStack_30;
  uVar3 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
  if (param_1 + 4U < 0xffffffe0 && param_1 + 0x24U <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(&uStack_30,param_1 + 4U,0x20);
    puVar2 = (undefined4 *)((int)register0x00000054 + (-0x10 - iVar1));
    if (iVar1 == 0) {
      DAT_c081dbb8 = uStack_30;
      DAT_c081dbbc = uStack_2c;
      DAT_c081dbc0 = uStack_28;
      DAT_c081dbc4 = uStack_24;
      DAT_c081dbc8 = uStack_20;
      DAT_c081dbcc = uStack_1c;
      DAT_c081dbd0 = uStack_18;
      DAT_c081dbd4 = uStack_14;
      return 0;
    }
  }
  else {
    iVar1 = 0x20;
  }
  __memzero(puVar2,iVar1);
  return 0xfffffff2;
}
