// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_001a0ff0、strtoul、FUN_0019c09c，操作全局量 DAT_003624dc、LAB_00195528，根据条件分支处理，包含循环遍历。
// 名称：FUN_001954e4
// 地址：0x1954e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001954e4(undefined4 param_1,byte *param_2,size_t param_3,undefined4 *param_4,undefined4 *param_5
            ,byte param_6)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte local_30;
  byte local_2f;
  undefined1 local_2e;
  char *apcStack_2c [2];

  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
  }
  uVar8 = param_3 + 1;
  puVar1 = (undefined1 *)(*DAT_003624dc)(uVar8);
  uVar2 = 0x1b;
  if (puVar1 != (undefined1 *)0x0) {
    if (param_3 == 0) {
      puVar6 = (undefined1 *)0x0;
      puVar7 = puVar1;
    }
    else {
      puVar7 = puVar1 + -1;
      do {
        uVar3 = (uint)*param_2;
        if (param_3 < 3 || uVar3 != 0x25) {
LAB_00195528:
          if (uVar3 < 0x20) {
            bVar5 = param_6 & 1;
          }
          else {
            bVar5 = 0;
          }
          uVar8 = param_3;
          if (bVar5 != 0) {
            (*DAT_003624e0)(puVar1);
            return 3;
          }
        }
        else {
          iVar4 = FUN_001a0ff0(param_2[1]);
          if ((iVar4 != 0) && (iVar4 = FUN_001a0ff0(param_2[2]), iVar4 != 0)) {
            local_30 = param_2[1];
            param_2 = param_2 + 2;
            local_2f = *param_2;
            param_3 = uVar8 - 3;
            local_2e = 0;
            strtoul((char *)&local_30,apcStack_2c,0x10);
            uVar3 = FUN_0019c09c();
            goto LAB_00195528;
          }
          uVar3 = 0x25;
          uVar8 = param_3;
        }
        param_3 = uVar8 - 1;
        puVar6 = puVar7 + (2 - (int)puVar1);
        param_2 = param_2 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = (char)uVar3;
      } while (param_3 != 0);
      puVar7 = puVar1 + (int)puVar6;
    }
    *puVar7 = 0;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = puVar6;
    }
    uVar2 = 0;
    *param_4 = puVar1;
  }
  return uVar2;
}
