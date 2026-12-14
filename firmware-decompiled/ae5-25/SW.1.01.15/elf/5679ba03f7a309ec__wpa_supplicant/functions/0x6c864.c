// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0006c808、FUN_000252ba、FUN_0006c740，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006c864
// 地址：0x6c864
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c864(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar5;
  int *piVar4;
  int *piVar6;
  int *piVar7;
  void *__s2;
  size_t __n;
  int *piVar8;
  undefined4 *puVar9;

  if ((param_3 != 0) && (__s2 = *(void **)(param_3 + 0x34), __s2 != (void *)0x0)) {
    __n = *(size_t *)(param_3 + 0x38);
    puVar3 = (undefined4 *)(uint)*(ushort *)(param_3 + 0x4c);
    piVar7 = (int *)*param_1;
    piVar6 = (int *)0x0;
    piVar8 = param_1;
    puVar9 = param_2;
    iVar2 = param_3;
    while (piVar4 = piVar7, piVar4 != (int *)0x0) {
      piVar7 = (int *)*piVar4;
      if ((((undefined4 *)(uint)*(ushort *)(piVar4 + 0x13) == puVar3) && (__n == piVar4[0xe])) &&
         (iVar1 = memcmp((void *)piVar4[0xd],__s2,__n), puVar9 = puVar3, iVar1 == 0)) {
        if (piVar6 == (int *)0x0) {
          *param_1 = (int)piVar7;
        }
        else {
          *piVar6 = (int)piVar7;
        }
        if (piVar4 == (int *)*param_2) {
          *param_2 = 0;
        }
        FUN_0006c808(piVar4);
        puVar9 = puVar3;
        break;
      }
      piVar6 = piVar4;
    }
    piVar7 = (int *)FUN_000252ba(0x50);
    if (piVar7 != (int *)0x0) {
      *(undefined2 *)(piVar7 + 0x13) = *(undefined2 *)(param_3 + 0x4c);
      piVar4 = (int *)(param_3 + 4);
      piVar6 = piVar7;
      do {
        piVar6 = piVar6 + 1;
        piVar5 = piVar4 + 1;
        *piVar6 = *piVar4;
        piVar4 = piVar5;
      } while (piVar5 != (int *)(param_3 + 0x24));
      iVar1 = FUN_0006c740(piVar7 + 9,piVar7 + 10,*(undefined4 *)(param_3 + 0x24),
                           *(undefined4 *)(param_3 + 0x28),piVar8,puVar9,iVar2);
      if (((-1 < iVar1) &&
          (iVar2 = FUN_0006c740(piVar7 + 0xb,piVar7 + 0xc,*(undefined4 *)(param_3 + 0x2c),
                                *(undefined4 *)(param_3 + 0x30),piVar8,puVar9,iVar2), -1 < iVar2))
         && ((iVar2 = FUN_0006c740(piVar7 + 0xd,piVar7 + 0xe,*(undefined4 *)(param_3 + 0x34),
                                   *(undefined4 *)(param_3 + 0x38)), -1 < iVar2 &&
             ((iVar2 = FUN_0006c740(piVar7 + 0xf,piVar7 + 0x10,*(undefined4 *)(param_3 + 0x3c),
                                    *(undefined4 *)(param_3 + 0x40)), -1 < iVar2 &&
              (iVar2 = FUN_0006c740(piVar7 + 0x11,piVar7 + 0x12,*(undefined4 *)(param_3 + 0x44),
                                    *(undefined4 *)(param_3 + 0x48)), -1 < iVar2)))))) {
        *piVar7 = *param_1;
        *param_1 = (int)piVar7;
        return 0;
      }
      FUN_0006c808(piVar7);
    }
  }
  return 0xffffffff;
}
