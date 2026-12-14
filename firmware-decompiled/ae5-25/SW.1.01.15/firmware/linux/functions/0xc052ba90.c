// 功能：向用户空间地址清零指定字节数：按 4 字节/1 字节块清零，返回未能清零的剩余字节数。
// 名称：arm_clear_user
// 地址：0xc052ba90
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong arm_clear_user(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_2;
  if (3 < (int)param_2) {
    uVar3 = (uint)param_1 & 3;
    if (uVar3 != 0) {
      *(undefined1 *)param_1 = 0;
      puVar1 = (undefined4 *)((int)param_1 + 1);
      if (uVar3 < 3) {
        *(undefined1 *)((int)param_1 + 1) = 0;
        puVar1 = (undefined4 *)((int)param_1 + 2);
      }
      param_1 = puVar1;
      if (uVar3 < 2) {
        *(undefined1 *)param_1 = 0;
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      uVar2 = param_2 - (4 - uVar3);
    }
    while (-1 < (int)(uVar2 - 8)) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1 = param_1 + 2;
      uVar2 = uVar2 - 8;
    }
    uVar2 = uVar2 - 4;
    if (-1 < (int)uVar2) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
  }
  if ((uVar2 & 2) != 0) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)((int)param_1 + 1) = 0;
    param_1 = (undefined4 *)((int)param_1 + 2);
  }
  if ((uVar2 & 1) != 0) {
    *(undefined1 *)param_1 = 0;
  }
  return (ulonglong)param_2 << 0x20;
}
