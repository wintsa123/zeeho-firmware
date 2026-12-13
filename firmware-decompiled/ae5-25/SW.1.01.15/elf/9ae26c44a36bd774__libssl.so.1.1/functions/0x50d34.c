// 功能：功能未能确认；函数体调用了 FUN_00050204、FUN_0002f0a8。
// 名称：FUN_00050d34
// 地址：0x50d34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00050d34(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  short *local_2c [2];

  iVar1 = FUN_00050204(param_2,1,local_2c);
  if (iVar1 == 0) {
    uVar5 = 0xb;
  }
  else {
    uVar5 = 0xb;
    iVar6 = 0;
    do {
      puVar4 = &DAT_000708cc;
      do {
        if (*(short *)(puVar4 + 1) == *local_2c[0]) {
          iVar2 = FUN_0002f0a8(puVar4[5]);
          if ((((iVar2 != 0) && ((uVar5 & *(uint *)(iVar2 + 4)) != 0)) &&
              (iVar3 = FUN_000500c4(puVar4,0), iVar3 != 0)) &&
             (iVar3 = FUN_00050710(param_2,param_3,puVar4), iVar3 != 0)) {
            uVar5 = uVar5 & ~*(uint *)(iVar2 + 4);
          }
          break;
        }
        puVar4 = puVar4 + 8;
      } while (puVar4 != (undefined4 *)&DAT_00070c0c);
      iVar6 = iVar6 + 1;
      local_2c[0] = local_2c[0] + 1;
    } while (iVar1 != iVar6);
  }
  *param_1 = *param_1 | uVar5;
  return;
}
