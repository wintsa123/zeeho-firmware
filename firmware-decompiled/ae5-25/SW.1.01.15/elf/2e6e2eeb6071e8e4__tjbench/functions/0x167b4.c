// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000167b4
// 地址：0x167b4
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_000167b4(int param_1,int param_2)

{
  int *piVar1;
  undefined8 *__s;
  undefined8 *puVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;

  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x1c))
                            (param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x2c)
                             ,1,1);
  uVar7 = *(uint *)(param_1 + 0x70);
  puVar2 = (undefined8 *)**(undefined4 **)(param_2 + 0x10);
  __s = (undefined8 *)*piVar1;
  *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 1;
  if (uVar7 != 0) {
    puVar5 = (undefined1 *)((int)puVar2 + (0xf - (int)__s));
    bVar10 = (undefined1 *)0x1d < puVar5;
    bVar9 = puVar5 == (undefined1 *)0x1e;
    if ((undefined1 *)0x1e < puVar5) {
      bVar10 = 0xd < uVar7 - 1;
      bVar9 = uVar7 - 1 == 0xe;
    }
    if (!bVar10 || bVar9) {
      puVar5 = (undefined1 *)((int)__s + -1);
      puVar4 = puVar2;
      do {
        puVar3 = (undefined8 *)((int)puVar4 + 1);
        puVar5 = puVar5 + 1;
        *puVar5 = *(undefined1 *)puVar4;
        puVar4 = puVar3;
      } while (puVar3 != (undefined8 *)((int)puVar2 + uVar7));
    }
    else {
      puVar4 = puVar2;
      puVar3 = __s;
      do {
        uVar11 = *puVar4;
        uVar12 = puVar4[1];
        puVar4 = puVar4 + 2;
        *puVar3 = uVar11;
        puVar3[1] = uVar12;
        puVar3 = puVar3 + 2;
      } while (puVar4 != (undefined8 *)((uVar7 & 0xfffffff0) + (int)puVar2));
      uVar8 = uVar7 & 0xfffffff0;
      iVar6 = uVar7 - uVar8;
      if (((((uVar7 != uVar8) &&
            (*(undefined1 *)((int)__s + uVar8) = *(undefined1 *)((int)puVar2 + uVar8), iVar6 != 1))
           && (*(undefined1 *)((int)__s + uVar8 + 1) = *(undefined1 *)((int)puVar2 + uVar8 + 1),
              iVar6 != 2)) &&
          (((*(undefined1 *)((int)__s + uVar8 + 2) = *(undefined1 *)((int)puVar2 + uVar8 + 2),
            iVar6 != 3 &&
            (*(undefined1 *)((int)__s + uVar8 + 3) = *(undefined1 *)((int)puVar2 + uVar8 + 3),
            iVar6 != 4)) &&
           ((*(undefined1 *)((int)__s + uVar8 + 4) = *(undefined1 *)((int)puVar2 + uVar8 + 4),
            iVar6 != 5 &&
            ((*(undefined1 *)((int)__s + uVar8 + 5) = *(undefined1 *)((int)puVar2 + uVar8 + 5),
             iVar6 != 6 &&
             (*(undefined1 *)((int)__s + uVar8 + 6) = *(undefined1 *)((int)puVar2 + uVar8 + 6),
             iVar6 != 7)))))))) &&
         ((*(undefined1 *)((int)__s + uVar8 + 7) = *(undefined1 *)((int)puVar2 + uVar8 + 7),
          iVar6 != 8 &&
          (((((*(undefined1 *)((int)__s + uVar8 + 8) = *(undefined1 *)((int)puVar2 + uVar8 + 8),
              iVar6 != 9 &&
              (*(undefined1 *)((int)__s + uVar8 + 9) = *(undefined1 *)((int)puVar2 + uVar8 + 9),
              iVar6 != 10)) &&
             (*(undefined1 *)((int)__s + uVar8 + 10) = *(undefined1 *)((int)puVar2 + uVar8 + 10),
             iVar6 != 0xb)) &&
            ((*(undefined1 *)((int)__s + uVar8 + 0xb) = *(undefined1 *)((int)puVar2 + uVar8 + 0xb),
             iVar6 != 0xc &&
             (*(undefined1 *)((int)__s + uVar8 + 0xc) = *(undefined1 *)((int)puVar2 + uVar8 + 0xc),
             iVar6 != 0xd)))) &&
           (*(undefined1 *)((int)__s + uVar8 + 0xd) = *(undefined1 *)((int)puVar2 + uVar8 + 0xd),
           iVar6 != 0xe)))))) {
        *(undefined1 *)((int)__s + uVar8 + 0xe) = *(undefined1 *)((int)puVar2 + uVar8 + 0xe);
      }
    }
    __s = (undefined8 *)((int)__s + uVar7);
  }
  if ((int)*(size_t *)(param_2 + 0x28) < 1) {
    return;
  }
  memset(__s,0,*(size_t *)(param_2 + 0x28));
  return;
}
