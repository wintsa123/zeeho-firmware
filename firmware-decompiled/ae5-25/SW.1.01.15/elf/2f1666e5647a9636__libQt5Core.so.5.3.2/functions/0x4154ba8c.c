// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4153f612、realloc、FUN_4153f64c、FUN_41543ff8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154ba8c
// 地址：0x4154ba8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154ba8c(int *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1[7];
  *(int *)(iVar5 + 0x44) = param_1[0xb];
  FUN_4153f612(*(undefined4 *)(iVar5 + 0x2c));
  pvVar1 = realloc(*(void **)(iVar5 + 0x3c),*(int *)(iVar5 + 0x44) << 1);
  if (pvVar1 != (void *)0x0) {
    *(void **)(iVar5 + 0x3c) = pvVar1;
    pvVar1 = realloc(*(void **)(iVar5 + 0x40),*(int *)(iVar5 + 0x44) << 2);
    if (pvVar1 != (void *)0x0) {
      *(void **)(iVar5 + 0x40) = pvVar1;
      for (iVar6 = 0; iVar6 < *(int *)(iVar5 + 0x44); iVar6 = iVar6 + 1) {
        if (param_2 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(param_2 + iVar6 * 4);
        }
        FUN_4153f64c(*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(param_1[0xc] + iVar6 * 4),uVar2,
                     iVar6);
        *(undefined2 *)(*(int *)(iVar5 + 0x3c) + iVar6 * 2) =
             *(undefined2 *)(param_1[0xd] + iVar6 * 2);
        *(uint *)(*(int *)(iVar5 + 0x40) + iVar6 * 4) = (uint)*(ushort *)(param_1[0x10] + iVar6 * 2)
        ;
      }
      *(undefined1 *)(iVar5 + 0x39) = 0;
      if (*(int *)(iVar5 + 8) != 0) {
        uVar4 = param_1[2];
        uVar3 = param_1[3] + uVar4;
        for (; uVar4 < uVar3; uVar4 = uVar4 + 1) {
          if ((*(ushort *)(*param_1 + uVar4 * 2) & 0xf800) == 0xd800) {
            return 1;
          }
        }
        iVar6 = FUN_41543ff8(*(int *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0x2c));
        if ((iVar6 != 0) && (iVar6 != 0xffff)) {
          return 0;
        }
        *(bool *)(iVar5 + 0x39) = iVar6 != 0xffff;
      }
      return 1;
    }
  }
  return 0;
}
