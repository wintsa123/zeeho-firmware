// 功能：功能未能确认；函数体调用了 FUN_00029434。
// 名称：FUN_000294d8
// 地址：0x294d8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000294d8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_10;
  uint uStack_c;

  iVar1 = FUN_00029434(param_1,&local_10);
  if (iVar1 == 0) {
    *param_2 = local_10 >> 9 | uStack_c << 0x17;
    param_2[1] = uStack_c >> 9;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
