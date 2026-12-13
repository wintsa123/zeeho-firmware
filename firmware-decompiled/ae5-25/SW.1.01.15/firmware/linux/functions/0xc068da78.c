// 功能：功能未能确认；可见对 module_put、__local_bh_enable_ip 的调用。
// 名称：xfrm_unregister_mode
// 地址：0xc068da78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_unregister_mode(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_88 [128];

  if (4 < *(uint *)(param_1 + 0x18)) {
    return 0xffffffea;
  }
  if (param_2 < 0x2b) {
    iVar2 = *(int *)(param_2 * 4 + -0x3f7b1e98);
    if (iVar2 == 0) {
      uVar3 = 0xffffff9f;
    }
    else {
      iVar2 = iVar2 + 0x410;
      *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
      iVar1 = *(int *)(iVar2 + *(int *)(param_1 + 0x18) * 4);
      if (iVar1 == param_1) {
        uVar3 = 0;
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x18) * 4) = 0;
        module_put(*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc));
      }
      else {
        uVar3 = 0xfffffffe;
      }
      __local_bh_enable_ip(0xc068dac0,0x200);
    }
  }
  else {
    uVar3 = 0xffffff9f;
  }
  return uVar3;
}
