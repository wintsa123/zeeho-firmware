// 功能：功能未能确认；可见对 sws_alloc_context、sws_init_context 的调用。
// 名称：sws_getContext
// 地址：0x40d3c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int sws_getContext(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 *param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = sws_alloc_context();
  iVar4 = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined4 *)(iVar1 + 0x38) = param_3;
    *(undefined4 *)(iVar1 + 0x914) = param_7;
    *(undefined4 *)(iVar1 + 0x10) = param_5;
    *(undefined4 *)(iVar1 + 0x34) = param_6;
    *(undefined4 *)(iVar1 + 0x5cb8) = param_4;
    if (param_10 != (undefined4 *)0x0) {
      uVar3 = param_10[1];
      *(undefined4 *)(iVar1 + 0x68) = *param_10;
      *(undefined4 *)(iVar1 + 0x6c) = uVar3;
      uVar3 = param_10[3];
      *(undefined4 *)(iVar1 + 0x70) = param_10[2];
      *(undefined4 *)(iVar1 + 0x74) = uVar3;
    }
    iVar2 = sws_init_context(iVar1,param_8,param_9);
    if (iVar2 < 0) {
      iVar4 = 0;
      sws_freeContext(iVar1);
    }
  }
  return iVar4;
}
