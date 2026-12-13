// 功能：功能未能确认；可见对 mmioset、fib_get_table 的调用。
// 名称：inet_addr_type_table
// 地址：0xc067d098
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 inet_addr_type_table(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_54 [2];
  undefined1 uStack_52;
  undefined1 auStack_40 [36];
  uint uStack_1c;

  mmioset(auStack_40,0,0x30);
  if (param_2 == 0xffffffff || (param_2 & 0xff) == 0) {
    uStack_52 = 3;
  }
  else if ((param_2 & 0xf0) == 0xe0) {
    uStack_52 = 5;
  }
  else {
    uStack_1c = param_2;
    iVar1 = fib_get_table(param_1,param_3);
    if (iVar1 == 0) {
      uStack_52 = 3;
    }
    else {
      iVar1 = fib_table_lookup(iVar1,auStack_40,auStack_54,1);
      if (iVar1 != 0) {
        uStack_52 = 1;
      }
    }
  }
  return uStack_52;
}
