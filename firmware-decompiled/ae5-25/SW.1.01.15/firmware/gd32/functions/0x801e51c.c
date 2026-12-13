// 功能：功能未能确认；引用 0x0804ff78、0x0804ff80；检查 param_2 == 3。
// 名称：FUN_0801e51c
// 地址：0x801e51c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801e51c(uint3 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar1 = (undefined1)*param_1;
  local_24 = (uint)*param_1;
  if (param_2 == 3) {
    iVar2 = 0;
    uVar4 = 0;
    do {
      if ((&DAT_0804ff78)[iVar2] ==
          (uint)CONCAT11(*(undefined1 *)((int)param_1 + 1),*(undefined1 *)((int)param_1 + 2))) {
        if ((*(code **)(&UNK_0804ff88 + uVar4 * 0x18) == (code *)0x0) ||
           (iVar2 = (**(code **)(&UNK_0804ff88 + uVar4 * 0x18))
                              (&local_44,(&DAT_0804ff80)[uVar4 * 0xc]), iVar2 == 0)) {
          uVar4 = *(uint *)(&DAT_0804ff80 + (uVar4 & 0xff) * 0xc);
          if (uVar4 != 0) {
            uVar3 = 0;
            do {
              *(undefined1 *)((int)&local_24 + uVar3 + 3) = *(undefined1 *)((int)&local_44 + uVar3);
              uVar3 = uVar3 + 1 & 0xff;
            } while (uVar3 < uVar4);
          }
          FUN_0801e420(uVar1,&local_24,uVar4 + 3 & 0xffff);
          return 0;
        }
        break;
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 6;
    } while (uVar4 != 9);
    FUN_0801e3f4(uVar1,0x7f);
  }
  else {
    FUN_0801e3f4(uVar1,0x13);
  }
  return 0;
}
