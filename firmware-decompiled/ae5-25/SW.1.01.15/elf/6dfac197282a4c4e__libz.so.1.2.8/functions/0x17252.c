// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：gztell64
// 地址：0x17252
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined8 gztell64(int param_1)

{
  undefined8 uVar1;

  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 0x10) != 0x1c4f && (*(int *)(param_1 + 0x10) != 0x79b1)))) {
    return 0xffffffffffffffff;
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x50);
  }
  return CONCAT44((int)((ulonglong)uVar1 >> 0x20) + *(int *)(param_1 + 0xc) +
                  (uint)CARRY4((uint)uVar1,*(uint *)(param_1 + 8)),
                  (uint)uVar1 + *(uint *)(param_1 + 8));
}
