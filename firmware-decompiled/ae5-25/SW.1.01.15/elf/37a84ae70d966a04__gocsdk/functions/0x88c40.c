// 功能：实现 __libc_csu_init：初始化、分配或创建对象并建立所需关联；调用 _init，包含循环遍历。
// 名称：__libc_csu_init
// 地址：0x88c40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void __libc_csu_init(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuVar1;
  int iVar2;

  _init(param_1);
  iVar2 = 0;
  do {
    ppuVar1 = &__DT_INIT_ARRAY + iVar2;
    iVar2 = iVar2 + 1;
    (*(code *)*ppuVar1)(param_1,param_2,param_3,*ppuVar1,param_4);
  } while (iVar2 != 3);
  return;
}
