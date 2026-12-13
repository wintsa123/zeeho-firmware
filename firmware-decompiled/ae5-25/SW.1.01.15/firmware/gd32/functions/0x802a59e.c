// 功能：功能未能确认；检查 param_5 == (undefined1 *)0x0；调用 0x802a9f0；调用方含 0x802a734。
// 名称：FUN_0802a59e
// 地址：0x802a59e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0802a59e(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;

  if (param_5 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else if ((param_3 == 0) || (param_4 != 0)) {
    *param_5 = 0xfe;
    param_5[1] = 0x5a;
    param_5[2] = 0xaa;
    param_5[3] = 0xa5;
    switch(param_2) {
    case 0:
      param_5[4] = 0x11;
      break;
    case 1:
      param_5[4] = 0x10;
      break;
    case 2:
      param_5[4] = 0x21;
      break;
    case 3:
      param_5[4] = 0x41;
      break;
    default:
      return 0;
    }
    uVar2 = param_1 >> 0x18 & 0xc0;
    if (uVar2 == 0x40) {
      param_5[5] = 8;
    }
    else if (uVar2 == 0xc0) {
      param_5[5] = 0xc;
    }
    else {
      if (uVar2 != 0) {
        return 0;
      }
      param_5[5] = 4;
    }
    uVar2 = param_3;
    if (0x1ff < param_3) {
      uVar2 = 0x200;
    }
    param_5[6] = (char)(param_1 >> 0x18);
    param_5[7] = (char)(param_1 >> 0x10);
    param_5[8] = (char)(param_1 >> 8);
    param_5[9] = (char)param_1;
    param_5[10] = (char)uVar2;
    puVar4 = (undefined1 *)(uVar2 >> 8);
    param_5[0xb] = (char)(uVar2 >> 8);
    uVar5 = param_4;
    uVar6 = param_3;
    if (param_3 != 0) {
      puVar3 = (undefined1 *)(param_4 - 1);
      puVar4 = param_5 + 0xb;
      uVar5 = 0;
      do {
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar3;
        uVar5 = uVar5 + 1 & 0xffff;
      } while (uVar5 < uVar2);
      uVar6 = uVar2;
      if (param_3 == 0) {
        uVar6 = 1;
      }
    }
    uVar1 = FUN_0802a9f0(param_5 + 4,uVar2 + 8 & 0xffff,puVar4,uVar5,param_4);
    param_5[uVar6 + 0xc & 0xffff] = uVar1;
    param_5[uVar6 + 0xd & 0xffff] = 0xa5;
    param_5[uVar6 + 0xe & 0xffff] = 0x55;
    param_5[uVar6 + 0xf & 0xffff] = 0x5a;
    uVar2 = uVar6 + 0x10 & 0xffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
