// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005665c、FUN_0008b864、FUN_000568a4、FUN_0009c2f6、FUN_00055454，操作全局量 DAT_000d9a5c、DAT_000d9ac0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052920
// 地址：0x52920
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00052920(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint local_70;

  FUN_0005665c(DAT_000d9a5c + 0x3c);
  piVar7 = DAT_000d9ac0;
  iVar6 = *DAT_000d9ac0;
  if (iVar6 == 0) {
    uVar3 = 2;
  }
  else {
    local_84 = DAT_000d9ac8[0x34] + 5;
    iVar2 = FUN_0008b864(iVar6,0x2f);
    if (iVar2 == 0) {
      while (iVar2 = FUN_000568a4(&local_84,iVar6), iVar2 != 0) {
        iVar5 = FUN_0009c2f6(iVar2,&local_80);
        if ((iVar5 == 0) && ((local_70 & 0xf000) == 0x8000)) {
          iVar6 = iVar2;
          break;
        }
        if (iVar6 != iVar2) {
          FUN_00055454(iVar2);
        }
      }
    }
    piVar1 = DAT_000d9ac8;
    iVar2 = piVar7[1];
    if (iVar2 != 0) {
      piVar7 = piVar7 + 1;
      local_80 = *DAT_000d9ac8;
      iStack_7c = DAT_000d9ac8[1];
      iStack_78 = DAT_000d9ac8[2];
      iStack_74 = DAT_000d9ac8[3];
      local_70 = DAT_000d9ac8[4];
      *(undefined1 *)(DAT_000d9ac8 + 3) = 0;
      iVar5 = 1;
      piVar4 = piVar7;
      while (piVar4 = piVar4 + 1, *piVar4 != 0) {
        iVar5 = iVar5 + 1;
      }
      *piVar1 = iVar5;
      piVar1[4] = (int)piVar7;
    }
    FUN_0004e4fc(iVar6,1);
    DAT_000d9b2c = iVar6;
    uVar3 = FUN_000525ec(0);
    FUN_00051764();
    piVar7 = DAT_000d9ac8;
    if (iVar2 != 0) {
      FUN_0009553c(DAT_000d9ac8);
      *piVar7 = local_80;
      piVar7[1] = iStack_7c;
      piVar7[2] = iStack_78;
      piVar7[3] = iStack_74;
      piVar7[4] = local_70;
    }
  }
  return uVar3;
}
