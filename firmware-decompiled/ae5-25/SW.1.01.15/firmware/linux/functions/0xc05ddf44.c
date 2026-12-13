// 功能：功能未能确认；可见对 strlcpy 的调用。
// 名称：iManufacturer_store
// 地址：0xc05ddf44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
iManufacturer_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_4 < 0x100) {
    uVar1 = strlcpy("unknown",param_3,0x100);
    return uVar1;
  }
  return 0xffffffea;
}
