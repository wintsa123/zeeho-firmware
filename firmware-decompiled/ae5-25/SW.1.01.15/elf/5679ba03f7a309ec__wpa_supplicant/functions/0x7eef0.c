// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e7e4、FUN_0007e7ea、FUN_0007e83e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007eef0
// 地址：0x7eef0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007eef0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x138);
  if (*(char *)(param_1 + 0xdf) != '\0') {
    if ((*(char *)(iVar6 + 0x1c) != '\0') && (uVar3 = *(uint *)(iVar6 + 0x18), uVar3 != 0)) {
      cVar5 = '\0';
      for (puVar4 = *(undefined4 **)(param_1 + 0x58); puVar4 != (undefined4 *)(param_1 + 0x58);
          puVar4 = (undefined4 *)*puVar4) {
        cVar1 = *(char *)((int)puVar4 + -0xe);
        if (((cVar1 != '\0') && (uVar7 = puVar4[-3], uVar7 != 0)) && (cVar5 = cVar1, uVar7 <= uVar3)
           ) {
          uVar3 = uVar7;
        }
      }
      uVar2 = *(undefined4 *)(iVar6 + 0x9c);
      if (cVar5 == '\0') {
        *(undefined1 *)(param_1 + 299) = 0;
        *(undefined4 *)(param_1 + 300) = 0;
        *(undefined1 *)(param_1 + 0x129) = 0;
        *(undefined2 *)(iVar6 + 2) = 1;
        *(undefined1 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0;
        *(undefined1 *)(iVar6 + 0x34) = 0;
        *(undefined4 *)(iVar6 + 0x38) = 0;
        *(undefined1 *)(iVar6 + 0x3c) = 0;
        *(undefined4 *)(iVar6 + 0x40) = 0;
        *(undefined1 *)(iVar6 + 0x44) = 0;
        *(undefined4 *)(iVar6 + 0x48) = 0;
        *(undefined1 *)(iVar6 + 0x4c) = 0;
        FUN_0007e7e4(uVar2);
      }
      else {
        *(undefined1 *)(param_1 + 299) = 1;
        *(uint *)(param_1 + 300) = uVar3;
        *(undefined1 *)(iVar6 + 4) = 0;
        *(undefined2 *)(iVar6 + 2) = 0x100;
        FUN_0007e7ea();
      }
      FUN_0007e83e(*(undefined4 *)(iVar6 + 0x9c));
      return 0;
    }
    *(undefined1 *)(param_1 + 299) = 0;
  }
  return 0xffffffff;
}
