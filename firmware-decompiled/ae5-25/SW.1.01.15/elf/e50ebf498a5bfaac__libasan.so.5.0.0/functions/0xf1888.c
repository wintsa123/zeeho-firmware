// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f1858，操作全局量 LAB_000f18e6、LAB_000f1930，根据条件分支处理，包含循环遍历。
// 名称：FUN_000f1888
// 地址：0xf1888
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1888(int param_1,uint param_2,code *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_2c;

  if (param_2 < 2) {
    return;
  }
  uVar5 = 1;
  do {
    uVar2 = uVar5;
    do {
      iVar4 = uVar2 * 0x14 + param_1;
      uVar2 = uVar2 - 1 >> 1;
      iVar7 = uVar2 * 0x14 + param_1;
      iVar1 = (*param_3)(iVar7,iVar4);
      if (iVar1 == 0) break;
      FUN_000f1858(iVar4,iVar7);
    } while (uVar2 != 0);
    if (param_2 == uVar5 + 1) break;
    uVar5 = uVar5 + 1;
  } while( true );
  local_2c = param_2 * 0x14 + param_1;
LAB_000f18e6:
  local_2c = local_2c + -0x14;
  FUN_000f1858(param_1,local_2c);
  uVar2 = 0;
  do {
    uVar6 = uVar2 * 2 + 1;
    uVar3 = uVar2 * 2 + 2;
    if (uVar6 < uVar5) {
      iVar4 = uVar2 * 0x14 + param_1;
      iVar7 = uVar6 * 0x14 + param_1;
      iVar1 = (*param_3)(iVar4,iVar7);
      if (iVar1 == 0) goto LAB_000f1930;
      if (uVar3 < uVar5) {
        iVar1 = (*param_3)(iVar7,(uVar2 + 1) * 0x28 + param_1);
        if (iVar1 == 0) {
          uVar3 = uVar6;
        }
        goto LAB_000f1944;
      }
      if (uVar6 == uVar2) break;
      FUN_000f1858(iVar4,iVar7);
      uVar3 = uVar6;
    }
    else {
LAB_000f1930:
      if ((uVar5 <= uVar3) ||
         (iVar1 = (*param_3)(uVar2 * 0x14 + param_1,(uVar2 + 1) * 0x28 + param_1), iVar1 == 0))
      break;
LAB_000f1944:
      if ((uVar3 == uVar2) ||
         (FUN_000f1858(uVar2 * 0x14 + param_1,uVar3 * 0x14 + param_1), uVar5 <= uVar3)) break;
    }
    uVar2 = uVar3;
  } while( true );
  uVar5 = uVar5 - 1;
  if (uVar5 == 0) {
    return;
  }
  goto LAB_000f18e6;
}
