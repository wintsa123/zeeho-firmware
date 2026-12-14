// 功能：把用户态密钥结构复制到内核工作区：有附加数据时先写入 8 字节头和附加数据，再复制主密钥，任何用户拷贝不完整都会清零残留并返回 -EFAULT。
// 名称：cryptodev_get_cipher_key
// 地址：0xc0514568
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cryptodev_get_cipher_key(undefined2 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined1 auStack_90 [128];

  if ((param_3 != 0) && (*(int *)(param_2 + 0x10) != 0)) {
    param_1[1] = 1;
    *param_1 = 8;
    puVar5 = param_1 + 4;
    uVar2 = *(uint *)(param_2 + 8);
    *(uint *)(param_1 + 2) =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
    uVar3 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
    uVar4 = *(uint *)(param_2 + 0x10);
    uVar2 = *(uint *)(param_2 + 0x14);
    if (!CARRY4(uVar2,uVar4) && uVar2 + uVar4 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar2 = arm_copy_from_user(puVar5,uVar2,uVar4);
    }
    else {
      uVar2 = uVar4;
    }
    if (uVar2 != 0) {
      __memzero((int)puVar5 + (uVar4 - uVar2),uVar2);
      return 0xfffffff2;
    }
    param_1 = (undefined2 *)(*(int *)(param_2 + 0x10) + (int)puVar5);
  }
  uVar2 = *(uint *)(param_2 + 0xc);
  uVar4 = *(uint *)(param_2 + 8);
  uVar3 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(uVar2,uVar4) && uVar2 + uVar4 <= uVar3) {
    uVar3 = 0;
  }
  uVar1 = uVar4;
  if (uVar3 == 0) {
    uVar1 = arm_copy_from_user(param_1,uVar2,uVar4);
  }
  if (uVar1 == 0) {
    return 0;
  }
  __memzero((int)param_1 + (uVar4 - uVar1),uVar1);
  return 0xfffffff2;
}
