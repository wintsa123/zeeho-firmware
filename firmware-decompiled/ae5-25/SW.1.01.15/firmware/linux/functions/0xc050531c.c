// 功能：__crypto_alloc_tfm：按算法大小与对齐要求分配 TFM，调用算法 frontend 的 create 或内置 crypto_init_cipher_ops/compress_ops 初始化，设置 crt_alg，并调用 alg->cra_init 等可选初始化，失败时记录 CRYPTO_ALG_DEAD 标志（当返回 -EAGAIN）、清理并返回错误。
// 名称：__crypto_alloc_tfm
// 地址：0xc050531c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __crypto_alloc_tfm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x1c);
  if (*(undefined4 **)(param_1 + 0xa8) == (undefined4 *)0x0) {
    uVar4 = *(uint *)(param_1 + 0x10) & 0xf;
    if ((uVar4 != 1) && (uVar4 != 2)) goto LAB_c05053d8;
    iVar1 = *(int *)(param_1 + 0x18);
  }
  else {
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0xa8))();
  }
  iVar1 = __kmalloc(iVar1 + (uVar5 & 0xffffffc0) + 0x40,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xa8);
    *(int *)(iVar1 + 0x20) = param_1;
    if (iVar2 == 0) {
      uVar5 = *(uint *)(param_1 + 0x10) & 0xf;
      if (uVar5 == 1) {
        iVar2 = crypto_init_cipher_ops();
      }
      else {
        if (uVar5 != 2) {
LAB_c05053d8:
                    /* WARNING: Does not return */
          pcVar3 = (code *)software_udf(2,0xc05053d8);
          (*pcVar3)();
        }
        iVar2 = crypto_init_compress_ops();
      }
    }
    else {
      pcVar3 = *(code **)(iVar2 + 8);
      iVar2 = (*pcVar3)(iVar1,param_2,param_3,pcVar3,param_4);
    }
    if (iVar2 == 0) {
      if (((*(int *)(iVar1 + 0x1c) != 0) || (*(code **)(param_1 + 0xd0) == (code *)0x0)) ||
         (iVar2 = (**(code **)(param_1 + 0xd0))(iVar1), iVar2 == 0)) {
        return iVar1;
      }
      crypto_exit_ops(iVar1);
    }
    if (iVar2 == -0xb) {
      down_write(&DAT_c081ad88);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x40;
      up_write(&DAT_c081ad88);
    }
    kfree(iVar1);
  }
  return iVar2;
}
