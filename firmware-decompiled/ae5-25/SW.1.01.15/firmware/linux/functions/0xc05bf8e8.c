// 功能：功能未能确认；可见对 sscanf、disableIRQinterrupts 的调用。
// 名称：authorized_default_store
// 地址：0xc05bf8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 authorized_default_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint auStack_14 [2];

  iVar2 = *(int *)(param_1 + -0x3c);
  iVar1 = sscanf(param_3,"%u\n",auStack_14);
  if (iVar1 == 1) {
    if (auStack_14[0] == 0) {
      disableIRQinterrupts();
      *(uint *)(iVar2 + 0xa8) = *(uint *)(iVar2 + 0xa8) & 0xfffffeff;
    }
    else {
      disableIRQinterrupts();
      *(uint *)(iVar2 + 0xa8) = *(uint *)(iVar2 + 0xa8) | 0x100;
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
