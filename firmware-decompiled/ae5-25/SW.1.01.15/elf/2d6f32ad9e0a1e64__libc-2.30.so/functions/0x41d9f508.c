// 功能：功能未能确认；函数体调用了 FUN_41d9ae84。
// 名称：__strtof_nan
// 地址：0x41d9f508
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __strtof_nan(byte *param_1,undefined4 *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  byte *local_1c;

  pbVar1 = param_1;
  do {
    pbVar4 = pbVar1;
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3 - 0x30;
    uVar2 = (uVar3 & 0xffffffdf) - 0x41;
    bVar7 = 8 < uVar5;
    bVar6 = uVar5 == 9;
    if (9 < uVar5) {
      bVar7 = 0x18 < uVar2;
      bVar6 = uVar2 == 0x19;
    }
    pbVar1 = pbVar4 + 1;
  } while ((!bVar7 || bVar6) || (uVar3 == 0x5f));
  if ((uVar3 == param_3) &&
     (uVar2 = FUN_41d9ae84(param_1,&local_1c,0,0,&DAT_41e612d4), local_1c == pbVar4)) {
    uVar2 = uVar2 & 0x3fffff | 0x7fc00000;
  }
  else {
    uVar2 = 0x7fc00000;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar4;
  }
  return uVar2;
}
