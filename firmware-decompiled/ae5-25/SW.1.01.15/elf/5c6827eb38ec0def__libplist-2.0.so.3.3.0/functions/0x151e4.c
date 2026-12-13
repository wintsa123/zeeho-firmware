// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000151e4
// 地址：0x151e4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000151e4(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  double *__ptr;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  __ptr = (double *)FUN_00016e54();
  uVar2 = 1 << (param_2 & 0xff) & 0xff;
  if (uVar2 == 4) {
    uVar2 = *(uint *)*param_1;
    *__ptr = (double)(float)(uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                             (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18);
  }
  else {
    if (uVar2 != 8) {
      free(__ptr);
      return 0;
    }
    uVar2 = (uint)((ulonglong)*(undefined8 *)*param_1 >> 0x20);
    uVar3 = (uint)*(undefined8 *)*param_1;
    *(uint *)__ptr =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
    *(uint *)((int)__ptr + 4) =
         uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  }
  *(uint *)(__ptr + 2) = 2;
  *(uint *)(__ptr + 1) = 8;
  *(uint *)((int)__ptr + 0xc) = 0;
  uVar1 = FUN_00018254(0,__ptr,8,param_4);
  return uVar1;
}
