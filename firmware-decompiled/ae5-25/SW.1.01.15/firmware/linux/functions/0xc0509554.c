// 功能：为 shash 模板初始化异步 ahash 操作：获取算法模块并创建内部 shash tfm，安装 update/final/digest 适配回调。
// 名称：crypto_init_shash_ops_async
// 地址：0xc0509554
// 组件：Linux
// 反编译器：Ghidra 12.2

int * crypto_init_shash_ops_async(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = param_1[8];
  iVar1 = crypto_mod_get(uVar3);
  if (iVar1 == 0) {
    return (int *)0xfffffff5;
  }
  piVar2 = (int *)crypto_create_tfm(uVar3,&DAT_c06dd7b8);
  if ((int *)0xfffff000 < piVar2) {
    crypto_mod_put(uVar3);
    return piVar2;
  }
  param_1[0x10] = (uint)piVar2;
  param_1[7] = 0xc0509249;
  param_1[-0x10] = 0xc0508e59;
  param_1[-0xf] = 0xc0509241;
  param_1[-0xe] = 0xc0509209;
  param_1[-0xd] = 0xc0509455;
  param_1[-0xc] = 0xc050953d;
  if (*(int *)(uVar3 - 100) != -0x3faf71af) {
    param_1[-9] = 0xc0509039;
  }
  *param_1 = *param_1 | piVar2[0x10] & 1U;
  if (*(int *)(uVar3 - 0x6c) != 0) {
    param_1[-0xb] = 0xc0508e7d;
  }
  if (*(int *)(uVar3 - 0x68) != 0) {
    param_1[-10] = 0xc0508e8d;
  }
  param_1[-8] = *piVar2 + 0x40;
  return (int *)0x0;
}
