// 功能：恢复 ahash 保存的原始请求：把结果拷贝回调用者缓冲、还原请求指针与 flags，并 kzfree 释放保存结构。
// 名称：ahash_restore_req
// 地址：0xc050890c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ahash_restore_req(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = *(undefined4 **)(param_1 + 0x24);
  if (param_2 == 0) {
    mmiocpy((void *)puVar3[2],*(void **)(param_1 + 0x20),
            *(size_t *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + -0x40));
  }
  *(undefined4 *)(param_1 + 0x20) = puVar3[2];
  uVar4 = puVar3[3];
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  kzfree(puVar3);
  return;
}
