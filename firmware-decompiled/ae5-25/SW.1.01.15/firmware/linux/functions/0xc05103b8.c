// 功能：ESN 辅助变换：在 0x40 对齐的栈区组装携带 cryptlen、src/dst scatterlist 和底层 tfm 上下文（+0x4c 指向对象 +0x40）的 skcipher 请求结构，并调用其操作回调完成序列号区域的拷贝/加密转换。
// 名称：crypto_authenc_esn_copy
// 地址：0xc05103b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_esn_copy(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uStack00000027;

  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c);
  puVar1 = (undefined4 *)
           ((uint)(&uStack00000027 + -(*(int *)(iVar3 + 0x10) + 0x7fU & 0xfffffff8)) & 0xffffffc0);
  *puVar1 = param_2;
  puVar1[8] = iVar3 + 0x40;
  puVar1[9] = uVar2;
  puVar1[2] = uVar5;
  puVar1[3] = uVar4;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[1] = 0;
  (**(code **)(iVar3 + 4))();
  return;
}
