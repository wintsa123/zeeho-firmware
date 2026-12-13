// 功能：查看环形缓存中的指定字节，检查可读长度并复制，保持原读下标不变。
// 名称：FUN_0802050a
// 地址：0x802050a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802050a(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return 2;
  }
  if (param_2 == 0) {
    uVar3 = 2;
  }
  else if (*(char *)((int)param_1 + 10) == '\0') {
    uVar3 = 2;
  }
  else {
    uVar1 = FUN_0802044a();
    if (uVar1 < param_3) {
      uVar3 = 2;
    }
    else if (param_3 == 0) {
      uVar3 = 2;
    }
    else {
      uVar1 = (uint)*(ushort *)(param_1 + 1);
      puVar2 = (undefined1 *)(param_2 + -1);
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(*param_1 + uVar1);
        uVar1 = uVar1 + 1 & 0xffff;
        if (*(ushort *)(param_1 + 2) <= uVar1) {
          uVar1 = 0;
        }
      } while (puVar2 != (undefined1 *)(param_2 + (param_3 - 1 & 0xffff)));
      uVar3 = 0;
    }
  }
  return uVar3;
}
